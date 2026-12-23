# Three ways to run the same flight software. Each provides `step!` and `close_backend`.
using Base.Libc: Libdl
using GNCFlight: FlightConfig, FlightState, FlightInput, FlightOutput

abstract type Backend end
close_backend(::Backend) = nothing

"The Julia source, called directly."
struct JuliaBackend <: Backend end
step!(::JuliaBackend, cfg, st, in) = GNCFlight.gnc_step(cfg, st, in)

const FLIGHT_BUILD = joinpath(pkgdir(GNCFlight), "build", "gnc")
flight_library() = get(ENV, "GNC_LIBRARY", joinpath(FLIGHT_BUILD, "lib", "libgnc.$(Libdl.dlext)"))
flight_host() = get(ENV, "GNC_HOST", joinpath(FLIGHT_BUILD, "bin", "gnc_host"))

function require_build(path)
    isfile(path) || error("""$path does not exist. Build the flight software first:
        julia +release flight/build/build.jl""")
    path
end

const STRUCT_SIZES = Int64[sizeof(FlightConfig), sizeof(FlightState),
    sizeof(FlightInput), sizeof(FlightOutput)]

"The compiled shared library, loaded into this process."
struct LibraryBackend <: Backend
    step::Ptr{Cvoid}
end

function load_library(path = flight_library())
    lib = Libdl.dlopen(require_build(path))
    sizes = zeros(Int64, 4)
    ccall(Libdl.dlsym(lib, :gnc_sizes), Cint, (Ptr{Int64},), sizes)
    sizes == STRUCT_SIZES || error("$path was built from different flight software; rebuild it")
    LibraryBackend(Libdl.dlsym(lib, :gnc_step_c))
end

function step!(b::LibraryBackend, cfg, st, in)
    state, output = Ref(st), Ref{FlightOutput}()
    status = ccall(b.step, Cint,
        (Ref{FlightConfig}, Ref{FlightState}, Ref{FlightInput}, Ref{FlightOutput}),
        cfg, state, in, output)
    status == 0 || error("flight software returned status $status")
    state[], output[]
end

"""
The compiled library in a separate process with no access to the simulation. Each
cycle sends the measurements as bytes and waits for the commands. The process keeps
the flight state, so the state returned here is only a placeholder.
"""
mutable struct ProcessBackend <: Backend
    process::Base.Process
    started::Bool
end

start_process(; log = stderr) = ProcessBackend(
    open(pipeline(`$(require_build(flight_host()))`; stderr = log), "r+"), false)

function step!(b::ProcessBackend, cfg, st, in)
    if !b.started
        write(b.process, STRUCT_SIZES, Ref(cfg))
        b.started = true
    end
    write(b.process, Ref(in))
    flush(b.process)
    output = Ref{FlightOutput}()
    read!(b.process, output)
    st, output[]
end

function close_backend(b::ProcessBackend)
    close(b.process.in)      # end of input tells the process to finish
    wait(b.process)
    nothing
end
