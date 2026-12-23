# Generates the C flight software from the Dyad component `FlightSoftware`, and compiles it.
# Run it after `dyad compile .` whenever a flight component changes, and commit the result.
#
#     julia +dyad-3.6.0 --project=. scripts/generate_flight_code.jl
#
# With a folder as its argument it writes the C there and compiles nothing.
using SatelliteGNC
const SG = SatelliteGNC

folder = SG.generate_flight_code(isempty(ARGS) ? SG.GENERATED_CODE : ARGS[1])
println("Wrote ", join(readdir(folder), ", "), " to ", folder)
isempty(ARGS) && println("Compiled ", SG.compile_flight_code())
