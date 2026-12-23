"""
Flight software for the SatelliteGNC demo: one 10 Hz step, `gnc_step`.

The same source runs three ways: as Julia inside the Dyad simulation, as a
trimmed shared library loaded by that simulation, and as that library in a
separate process. It therefore depends on nothing from Dyad, allocates nothing,
and keeps all of its memory in one immutable `FlightState`.
"""
module GNCFlight

using StaticArrays
using ValSplit

const Vec3 = SVector{3, Float64}
const Quat = SVector{4, Float64}     # [vector; scalar], rotates body axes to inertial
const Mat3 = SMatrix{3, 3, Float64, 9}
const Mat6 = SMatrix{6, 6, Float64, 36}

include("linear_algebra.jl")
include("types.jl")
include("quaternion.jl")
include("guidance.jl")
include("navigation.jl")
include("control.jl")
include("allocation.jl")
include("modes.jl")
include("step.jl")
include("c_interface.jl")

end
