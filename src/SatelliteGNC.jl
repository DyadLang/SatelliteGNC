module SatelliteGNC

using ModelingToolkit, Symbolics
using ModelingToolkit: SciMLBase, ODEProblem, remake
using OrdinaryDiffEqDefault: solve
using LinearAlgebra: norm, normalize
using Random: AbstractRNG, Xoshiro
import DiscreteComponents, GNCFlight, SynchToolkit
using GNCFlight: Vec3, Quat
using DiscreteComponents: hold, sample
using ModelingToolkit: t_nounits, ImperativeAffect, SymbolicDiscreteCallback

# Helpers used by the generated code must be defined before it is included.
include("trajectory_helpers.jl")
include("clock_crossings.jl")
include("spacecraft_layout.jl")
include("flight_backends.jl")
include("generated_flight.jl")
include("flight_computer.jl")

include("../generated/module.jl")

include("simulate.jl")
include("dispersions.jl")
include("requirements.jl")
include("live.jl")

end
