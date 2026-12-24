module SatelliteGNC

using ModelingToolkit, Symbolics
using ModelingToolkit: SciMLBase, ODEProblem, remake
using OrdinaryDiffEqDefault: solve
using LinearAlgebra: cross, norm, normalize
using Random: AbstractRNG, Xoshiro
using StaticArrays: SVector
using Base.Libc: Libdl
using Sockets: Sockets, @ip_str, accept, listenany
import DiscreteComponents, DyadInterface, SynchToolkit
using DiscreteComponents: hold, sample
using ModelingToolkit: t_nounits

# Helpers used by the generated code must be defined before it is included.
include("trajectory_helpers.jl")
include("clock_crossings.jl")
include("mission_types.jl")
include("spacecraft_layout.jl")
include("generated_flight.jl")
include("flight_computer.jl")
include("live_view_spec.jl")

include("../generated/module.jl")

include("simulate.jl")
include("dispersions.jl")
include("requirements.jl")
include("live.jl")
include("live_view.jl")

end
