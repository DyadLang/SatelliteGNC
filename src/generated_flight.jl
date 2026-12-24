# Dyad flight software to C: generate it, compile it, and run it in a simulation.
#
#   dyad/flight_software.dyad  --generate_flight_code-->  flight/generated/gnc.c
#   flight/generated/gnc.c     --compile_flight_code-->   flight/build/generated/libgnc_generated.so
#   that library               --GeneratedCode-->         GeoMission(backend = "generated")

const GENERATED_CODE = joinpath(@__DIR__, "..", "flight", "generated") |> normpath
const GENERATED_BUILD = joinpath(@__DIR__, "..", "flight", "build", "generated") |> normpath
const CONTROL_PERIOD = 0.1

# Arguments of the C step function, in order, with the number of elements in each.
const FLIGHT_INPUTS = (:tracker => 4, :tracker_valid => 1, :gyro => 3, :command => 4)
const FLIGHT_OUTPUTS = (:on_time => 8, :attitude => 4, :rate => 3, :bias => 3,
    :reference => 4, :torque => 3, :mode => 1)

"The step function that Dyad's clock compiler makes from the `FlightSoftware` component."
function flight_node()
    software = ModelingToolkit.toggle_namespacing(FlightSoftware(name = :gnc), false)
    signal(s) = getproperty(software, s)
    clock = Clock(CONTROL_PERIOD)
    # One input names the clock; the compiler infers it for everything connected to it.
    inputs = Any[SynchToolkit.ClockedInput(signal(s); name = s,
                     clock = s === :tracker_valid ? clock : nothing) for (s, _) in FLIGHT_INPUTS]
    push!(inputs, SynchToolkit.InputClock(clock),
        SynchToolkit.ParametersStruct(arg_name = :config, struct_name = :Config))
    outputs = [SynchToolkit.ClockedOutput(signal(s); name = s) for (s, _) in FLIGHT_OUTPUTS]
    SynchToolkit.stkcompile(software; inputs, outputs)
end

in_world(f, node, args...; kw...) = Base.invoke_in_world(node.world, f, args...; kw...)
config_type(node) = last(node.input_types.parameters)
default_config(node) = in_world(config_type(node), node)

c_literal(x::Real) = string(Float64(x))       # shortest text that reads back as the same number
c_literal(x::AbstractArray) = "{ { { " * join(c_literal.(x), ", ") * " } } }"

"""
    generate_flight_code(dir = GENERATED_CODE, node = flight_node())

Write the flight software as C: the step function, its default parameters, and
`trace.csv`, which gives the Dyad component and source line behind each block of C.

Use `scripts/generate_flight_code.jl` for the code that is committed. The order of the
terms in a sum can depend on what the session did before, and a different order may
round differently; a fresh process always writes the same code.
"""
function generate_flight_code(dir = GENERATED_CODE, node = flight_node())
    mkpath(dir)
    in_world(SynchToolkit.SynchJulia.export_c, node, dir, SynchToolkit.node(node),
        node.input_types; name = "gnc")
    for file in ("gnc.c", "gnc.h")      # comments: nothing particular to this session or computer
        path = joinpath(dir, file)
        write(path, replace(read(path, String), r"var\"##SynchRuntime#\d+\"" => "SynchRuntime",
            r" at /\S*/packages/" => " at "))
    end
    config = default_config(node)
    fields = ["    .$(SynchToolkit.SynchJulia.mangle_ident(f)) = $(c_literal(getfield(config, f))),"
              for f in fieldnames(typeof(config))]
    write(joinpath(dir, "gnc_config.c"), """
        /* Default parameters of the Dyad component FlightSoftware. */
        #include "gnc.h"

        extern Config gnc_config;
        Config gnc_config = {
        $(join(fields, "\n"))
        };
        """)
    write_trace(joinpath(dir, "trace.csv"), joinpath(dir, "gnc.c"))
    dir
end

"Line of each component, instance and equation in the Dyad sources of the flight software."
function dyad_index(folder = joinpath(@__DIR__, "..", "dyad"))
    components = Dict{String, NamedTuple}()
    for file in filter(endswith(".dyad"), readdir(folder))
        current = nothing
        for (line, text) in enumerate(eachline(joinpath(folder, file)))
            m = match(r"^\w* ?component (\w+)", text)
            if !isnothing(m)
                current = (; file, line, parts = Dict{String, String}(), equations = Dict{String, Vector{Int}}())
                components[m[1]] = current
            elseif !isnothing(current)
                m = match(r"^  (\w+) = (\w+)\(", text)
                isnothing(m) || (current.parts[m[1]] = m[2])
                m = match(r"^\s*(\w+)(\[[^\]]*\])?(@clk)? = ", text)
                isnothing(m) || occursin(r"Real(In|Out)put@", text) || push!(get!(current.equations, m[1], Int[]), line)
            end
        end
    end
    components
end

"""
Write one row per equation in the C file: its line, the Dyad signal it computes, the
component that signal belongs to, and the Dyad lines that define it. A signal with no
equation of its own is set by a connection, and gets the line of its component.
"""
function write_trace(path, source)
    index = dyad_index()
    open(path, "w") do io
        println(io, "c_line,dyad_signal,component,dyad_source")
        for (line, text) in enumerate(eachline(source))
            m = match(r"^\s*/\* equation ([^ (@]+)\(t\)(@\d+)? = ", text)
            isnothing(m) && continue
            names = split(m[1], "₊")
            component = "FlightSoftware"
            for part in names[1:end-1]
                component = index[component].parts[part]
            end
            c = index[component]
            lines = get(c.equations, last(names), [c.line])
            println(io, line, ",", join(names, "."), ",", component, ",", c.file, ":", join(lines, ";"))
        end
    end
    path
end

"The C compiler to run: `CC` if it is set, otherwise the first one found."
function c_compiler()
    names = haskey(ENV, "CC") ? [ENV["CC"]] : Sys.iswindows() ? ["cc", "gcc", "clang"] : ["cc"]
    found = findfirst(name -> !isnothing(Sys.which(first(split(name)))), names)
    isnothing(found) && error("""no C compiler found (looked for $(join(names, ", "))). \
        Install one, set CC, or fly the Dyad blocks instead with `backend = "model"`.""")
    compiler = Cmd(String.(split(names[found])))
    Sys.iswindows() ? with_own_libraries(compiler) : compiler
end

"""
Make a Windows compiler find its own DLLs before Julia's. Julia ships an older
`libwinpthread-1.dll`, and with that one a recent gcc stops with "clock_gettime64 could
not be located".
"""
function with_own_libraries(compiler)
    folders = [dirname(Sys.which(first(compiler)))]
    # The compiler on the path may be a link to one elsewhere, so ask where its parts are:
    # <root>/libexec/gcc/<target>/<version>/cc1.exe, with the DLLs in <root>/bin.
    part = try
        normpath(readchomp(`$compiler -print-prog-name=cc1`))
    catch
        ""
    end
    if isabspath(part)
        root = foldl((path, _) -> dirname(path), 1:5; init = part)
        push!(folders, joinpath(root, "bin"))
    end
    addenv(compiler, "PATH" => join([folders; ENV["PATH"]], ';'))
end

"""
    compile_flight_code(library = generated_library(); source = GENERATED_CODE, flags = ``)

Compile the generated C to a shared library with the system C compiler. It needs no
Julia: only the C library and its math functions.
"""
function compile_flight_code(library = generated_library(); source = GENERATED_CODE, flags = ``)
    mkpath(dirname(library))
    files = joinpath.(source, ["gnc.c", "gnc_config.c"])
    # Several workers may compile at once. Without an extension, gcc on Windows adds `.exe`.
    partial = "$(tempname(dirname(library))).$(Libdl.dlext)"
    platform = Sys.iswindows() ? `-static` : `-fPIC`
    # Without -ffp-contract=off the compiler may round differently from the Dyad model.
    run(`$(c_compiler()) -std=c11 -O2 -ffp-contract=off -fno-fast-math -shared $platform
        -I$source $flags $files -o $partial -lm`)
    mv(partial, library; force = true)
    library
end

generated_library() = get(ENV, "GNC_GENERATED_LIBRARY",
    joinpath(GENERATED_BUILD, "libgnc_generated.$(Libdl.dlext)"))

"The compiled library, after compiling it again if the C has changed."
function current_library()
    library = generated_library()
    haskey(ENV, "GNC_GENERATED_LIBRARY") && return library
    newer(file) = mtime(joinpath(GENERATED_CODE, file)) > mtime(library)
    isfile(library) && !any(newer, ("gnc.c", "gnc.h", "gnc_config.c")) ? library :
        compile_flight_code(library)
end

"The C generated from Dyad, compiled and loaded into this process. It keeps its own state."
struct GeneratedCode
    step::Ptr{Cvoid}
    config::Ptr{Cvoid}
    memory::Vector{UInt64}
    outputs::Vector{Vector{Float64}}
    present::Vector{Base.RefValue{Bool}}
end

function load_generated(library = current_library())
    lib = Libdl.dlopen(library)
    bytes = unsafe_load(Ptr{Csize_t}(Libdl.dlsym(lib, :gnc_state_size)))
    memory = zeros(UInt64, cld(bytes, 8))
    ccall(Libdl.dlsym(lib, :gnc_reset), Cvoid, (Ptr{UInt64},), memory)
    GeneratedCode(Libdl.dlsym(lib, :gnc_step_c), Libdl.dlsym(lib, :gnc_config), memory,
        [zeros(n) for (_, n) in FLIGHT_OUTPUTS], [Ref(false) for _ in FLIGHT_OUTPUTS])
end

function step!(b::GeneratedCode, in)
    y, p = b.outputs, b.present
    ccall(b.step, Cvoid,
        (Ref{Quat}, Float64, Ref{Vec3}, Ref{Quat}, Bool, Ptr{Cvoid},
            Ptr{Float64}, Ptr{Bool}, Ptr{Float64}, Ptr{Bool}, Ptr{Float64}, Ptr{Bool},
            Ptr{Float64}, Ptr{Bool}, Ptr{Float64}, Ptr{Bool}, Ptr{Float64}, Ptr{Bool},
            Ptr{Float64}, Ptr{Bool}, Ptr{UInt64}),
        in.tracker_q, in.tracker_valid, in.gyro, in.command, true, b.config,
        y[1], p[1], y[2], p[2], y[3], p[3], y[4], p[4], y[5], p[5], y[6], p[6], y[7], p[7], b.memory)
    all(getindex, p) || error("the generated flight software produced no output")
    flight_output(y...)
end

flight_output(on_time, q, rate, bias, q_ref, torque, mode) =
    FlightOutput(on_time, q, rate, bias, q_ref, torque, Int64(only(mode)))

"""
The Dyad blocks of `FlightSoftware`, stepped outside a simulation by Julia code. The
same compiled equations become the C, so the two must agree to the last bit.
"""
struct DyadBlocks{N, E, C}
    node::N
    executable::E
    config::C
end

function load_blocks(node = flight_node())
    executable = in_world(SynchToolkit.SynchJulia.SynchExecutable, node,
        SynchToolkit.node(node), node.input_types; backend = :julia)
    in_world(SynchToolkit.SynchJulia.reset!, node, executable)
    DyadBlocks(node, executable, default_config(node))
end

function step!(b::DyadBlocks, in)
    types = b.node.input_types.parameters
    vector(T, x) = in_world(T, b.node, Tuple(x))
    y = in_world(SynchToolkit.SynchJulia.step!, b.node, b.executable, vector(types[1], in.tracker_q),
        Float64(in.tracker_valid), vector(types[3], in.gyro), vector(types[4], in.command), true, b.config)
    flight_output(values(y)...)
end

"Feed recorded measurements to a fresh copy of the flight software and return its outputs."
replay(software, inputs) = map(in -> step!(software, in), inputs)

"""
    fault_cases(inputs)

Recorded measurements altered to reach the parts of the software that a healthy
flight does not: impossible gyro and star tracker readings, a new target from the
ground, and a spacecraft at rest, already at its target.
"""
function fault_cases(inputs)
    change(edit) = [edit(k, in) for (k, in) in enumerate(inputs)]
    gyro(in, g) = FlightInput(in.tracker_q, g, in.tracker_valid, in.command)
    new_target = euler321(-0.5, 0.2, 1.0)
    bad_gyro = Dict(300 => Vec3(NaN, 0, 0), 301 => Vec3(0, Inf, 0), 302 => Vec3(0, 0, -20))
    still = FlightInput(Quat(0, 0, 0, 1), zero(Vec3), 1, Quat(0, 0, 0, 1))
    Dict("impossible gyro readings" => change((k, in) -> gyro(in, get(bad_gyro, k, in.gyro))),
        "impossible star tracker readings" => change((k, in) -> 400 <= k < 405 ?
            FlightInput(k * in.tracker_q, in.gyro, 1) : in),
        "new target" => change((k, in) -> k == 600 ?
            FlightInput(in.tracker_q, in.gyro, in.tracker_valid, new_target) : in),
        "at rest on target" => fill(still, 200))
end
