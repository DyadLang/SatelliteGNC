# Two checks on the generated C itself, written to `results/flight_code.md`:
# which lines the verification cases run, and MISRA C:2012 findings.
# Needs gcc with gcov, python3, and stock Julia 1.13 (`juliaup add release`) for cppcheck.
#
#     julia +dyad-3.6.0 --project=. scripts/check_flight_code.jl
using SatelliteGNC
const SG = SatelliteGNC
const RESULTS = mkpath(joinpath(pkgdir(SG), "results"))
const CODE = SG.GENERATED_CODE

if ARGS == ["replay"]           # in a process of its own, as gcov writes its data at exit
    simulator = SG.Simulator(backend = "generated", duration = 160.0)
    nominal = SG.fly(simulator)
    SG.fly(simulator; outage = (15.0, 35.0))
    foreach(inputs -> SG.replay(SG.load_generated(), inputs), values(SG.fault_cases(nominal.inputs)))
    exit()
end

function coverage(folder)
    library = joinpath(folder, "libgnc.so")
    cd(folder) do
        for file in ("gnc", "gnc_config")
            run(`gcc -std=c11 -O0 -ffp-contract=off -fPIC --coverage -I$CODE -c $CODE/$file.c -o $file.o`)
        end
        run(`gcc --coverage -shared gnc.o gnc_config.o -o $library -lm`)
    end
    run(addenv(`$(Base.julia_cmd()) --startup-file=no --project=$(Base.active_project()) $(@__FILE__) replay`,
        "GNC_GENERATED_LIBRARY" => library))
    report = read(Cmd(`gcov -f gnc.gcda`; dir = folder), String)
    m = match(r"Function 'gnc_step'\nLines executed:([\d.]+)% of (\d+)", report)
    listing = readlines(joinpath(folder, "gnc.c.gcov"))
    start = findlast(contains("gnc_out gnc_step("), listing)
    stop = findnext(contains("gnc_step_c("), listing, start)
    missed = [strip(split(l, ":"; limit = 3)[3]) for l in listing[start:stop] if startswith(l, r"\s+#####:")]
    m[1], m[2], missed
end

function misra(folder)
    script = """
        using Pkg; Pkg.activate("$folder"; io = devnull); Pkg.add("cppcheck_jll"; io = devnull)
        using cppcheck_jll
        template = "{file}:{line}: {id}"
        run(`\$(cppcheck()) --quiet --inline-suppr --addon=misra --enable=style
            --suppress=missingIncludeSystem --template=\$template -I$CODE $CODE/gnc.c $CODE/gnc_config.c`)
        """
    err = joinpath(folder, "cppcheck.log")
    run(pipeline(addenv(`$(split(get(ENV, "FLIGHT_JULIA", "julia +release"))) --startup-file=no -e $script`,
        "JULIA_PKG_SERVER" => "https://pkg.julialang.org", "JULIA_PROJECT" => nothing); stderr = err))
    [m.captures for m in eachmatch(r"/(\w+\.c):(\d+): misra-c2012-([\d.]+)", read(err, String))]
end

lines = Threads.@spawn coverage(mktempdir())
findings = misra(mktempdir())
percent, total, missed = fetch(lines)
open(joinpath(RESULTS, "flight_code.md"), "w") do io
    println(io, "The verification cases run $percent% of the $total lines of `gnc_step`.\n")
    foreach(l -> println(io, "- not run: `$l`"), missed)
    println(io, "\nMISRA C:2012 findings (cppcheck): $(length(findings)).\n")
    for rule in unique(last.(findings))
        where = ["$f:$l" for (f, l, r) in findings if r == rule]
        println(io, "- rule $rule, $(length(where)) times: ", join(where, ", "))
    end
end
print(read(joinpath(RESULTS, "flight_code.md"), String))
