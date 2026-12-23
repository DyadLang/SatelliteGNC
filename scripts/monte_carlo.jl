# Flies many randomly dispersed missions and checks each against the requirements.
#
#     julia +dyad-3.6.0 --project=. scripts/monte_carlo.jl [cases] [workers] [backend]
#
# Case numbers are random seeds, so a failed case can be flown again on its own:
#     fly(Simulator(duration = 160.0), disperse(case))
using Distributed, Printf

const CASES = parse(Int, get(ARGS, 1, "300"))
const WORKERS = parse(Int, get(ARGS, 2, string(min(8, max(1, Sys.CPU_THREADS ÷ 2)))))
const BACKEND = get(ARGS, 3, "generated")
const OUT = joinpath(dirname(@__DIR__), "results")

addprocs(WORKERS; exeflags = ["--project=$(Base.active_project())", "--threads=1"])
@everywhere using SatelliteGNC
@everywhere const SG = SatelliteGNC
@everywhere const BACKEND = $BACKEND
# Each worker compiles the model once, then keeps it.
@everywhere const SIMULATOR = SG.Simulator(; backend = BACKEND, duration = 160.0)
@everywhere function run_case(seed)
    try
        SG.verify(SG.fly(SIMULATOR, SG.disperse(seed)))
    catch err
        sprint(showerror, err)       # one broken case must not end the campaign
    end
end

elapsed = @elapsed results = pmap(run_case, 1:CASES)
broken = [(seed, r) for (seed, r) in enumerate(results) if r isa String]
flown = [(seed, r) for (seed, r) in enumerate(results) if !(r isa String)]

mkpath(OUT)
open(joinpath(OUT, "monte_carlo.csv"), "w") do io
    println(io, "case,requirement,measured,limit,unit,passed")
    for (seed, verdicts) in flown, v in verdicts
        println(io, join((seed, v.requirement, v.measured, v.limit, v.unit, SG.passed(v)), ","))
    end
end

good = count(((_, vs),) -> all(SG.passed, vs), flown)
report = IOBuffer()
println(report, "# Monte Carlo verification\n")
@printf(report, "%d of %d cases met every requirement (`%s` backend, %d workers, %.0f s of flying).\n",
    good, CASES, BACKEND, WORKERS, elapsed)
if good == CASES
    @printf(report, "With no failures in %d cases, the chance that a case succeeds is at least %.1f%%, with 95%% confidence.\n",
        CASES, 100 * 0.05^(1 / CASES))
end
println(report, "\n| Requirement | Limit | Median | Worst | Worst case | Failures |\n|---|---:|---:|---:|---:|---:|")
for i in eachindex(isempty(flown) ? [] : flown[1][2])
    column = sort([(vs[i].measured, seed) for (seed, vs) in flown])
    v = flown[1][2][i]
    @printf(report, "| %s | %g %s | %.3g | %.3g | %d | %d |\n", v.requirement, v.limit, v.unit,
        column[(end + 1) ÷ 2][1], column[end]..., count(x -> x[1] > v.limit, column))
end
isempty(broken) || println(report, "\nCases that did not run: ",
    join(("$s ($(first(split(e, '\n'))))" for (s, e) in broken), ", "))
text = String(take!(report))
write(joinpath(OUT, "monte_carlo.md"), text)
print(text)
rmprocs(workers())
exit(good == CASES ? 0 : 1)
