# Compiles the flight software to a shared library, and the C program that hosts it.
#
#     julia +release flight/build/build.jl
#
# Use a stock Julia 1.13. The Dyad distribution has many packages built into its system
# image, and the trimming step cannot prove those free of dynamic code.
using Pkg
Pkg.activate(@__DIR__)
Pkg.instantiate()
using JuliaC
using Base.Libc: Libdl

const FLIGHT = dirname(@__DIR__)
const OUT = joinpath(@__DIR__, "gnc")
# Every x86 build uses this instruction set, so all machines round the same way.
const CPU = Sys.ARCH === :x86_64 ? "haswell" : "generic"

# Resolve a copy, so the manifest of the Dyad distribution next door is not reused.
source = mktempdir()
cp(joinpath(FLIGHT, "src"), joinpath(source, "src"))
cp(joinpath(FLIGHT, "Project.toml"), joinpath(source, "Project.toml"))
Pkg.activate(source)
Pkg.instantiate()
Pkg.activate(@__DIR__)

rm(OUT; recursive = true, force = true)
JuliaC.main(["--output-lib", "libgnc.$(Libdl.dlext)", "--bundle", OUT, "--trim=safe", "--experimental",
    "--compile-ccallable", "--privatize", "--cpu-target=$CPU", source])

# The exact versions that went into the library: its software bill of materials.
cp(joinpath(source, "Manifest.toml"), joinpath(OUT, "Manifest.toml"))

lib = joinpath(OUT, "lib")
runtime = joinpath(lib, "julia")
mkpath(joinpath(OUT, "bin"))
flags = ["-Wl,-rpath,$lib", "-Wl,-rpath,$runtime"]
Sys.islinux() && append!(flags, ["-Wl,-rpath-link,$lib", "-Wl,-rpath-link,$runtime"])
run(`$(get(ENV, "CC", "cc")) -O2 -Wall -Wextra -o $(joinpath(OUT, "bin", "gnc_host"))
    $(joinpath(FLIGHT, "host", "gnc_host.c")) -L$lib -lgnc $flags`)
println("Built ", OUT)
