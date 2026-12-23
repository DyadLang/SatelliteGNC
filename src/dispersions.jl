# The true vehicle, which the flight software never sees. Each part knows how uncertain
# it is: `disperse(rng, part)` draws a random version, and `settings(part, model)` says
# which model parameters it sets. A new part needs only those two methods.

Base.@kwdef struct BodyTruth
    mass::Float64 = 60.0
    inertia::Vec3 = Vec3(10, 8, 6)
end
disperse(rng::AbstractRNG, x::BodyTruth) = BodyTruth(
    mass = x.mass * (1 + 0.02 * randn(rng)),
    inertia = x.inertia .* (1 .+ 0.05 * randn(rng, Vec3)))      # 5% each axis
settings(x::BodyTruth, m) = [m.sat.m => x.mass, m.sat.J => Vector(x.inertia)]

Base.@kwdef struct ThrusterTruth
    directions::Matrix{Float64} = jet_directions()
    thrusts::Vector{Float64} = fill(0.5, 8)
    isp::Float64 = 180.0
end
function disperse(rng::AbstractRNG, x::ThrusterTruth)
    directions = x.directions + deg2rad(0.5) * randn(rng, 8, 3)  # 0.5 deg misalignment
    ThrusterTruth(directions = directions ./ sqrt.(sum(abs2, directions; dims = 2)),
        thrusts = x.thrusts .* (1 .+ 0.03 * randn(rng, 8)),
        isp = x.isp * (1 + 0.03 * randn(rng)))
end
settings(x::ThrusterTruth, m) = [m.thrusters.directions => x.directions,
    m.thrusters.thrusts => x.thrusts, m.thrusters.isp => x.isp]

Base.@kwdef struct TrackerTruth
    sigma::Float64 = 5e-5
    seed::Int = 1
end
disperse(rng::AbstractRNG, x::TrackerTruth) =
    TrackerTruth(x.sigma * (0.7 + 0.8 * rand(rng)), rand(rng, 1:10^6))
settings(x::TrackerTruth, m) = [m.tracker.sigma => x.sigma, m.tracker.seed => x.seed]

Base.@kwdef struct GyroTruth
    bias::Vec3 = Vec3(1e-4, -8e-5, 6e-5)
    sigma::Float64 = 2e-5
    seed::Int = 1
end
disperse(rng::AbstractRNG, x::GyroTruth) =
    GyroTruth(1.5e-4 * randn(rng, Vec3), x.sigma * (0.7 + 0.8 * rand(rng)), rand(rng, 1:10^6))
settings(x::GyroTruth, m) = [m.gyro.bias => Vector(x.bias), m.gyro.sigma => x.sigma,
    m.gyro.seed => x.seed]

Base.@kwdef struct SunTruth
    arm::Vec3 = Vec3(0.05, -0.08, 0.1)
    reflectivity::Float64 = 1.4
end
disperse(rng::AbstractRNG, x::SunTruth) =
    SunTruth(x.arm + 0.03 * randn(rng, Vec3), 1 + rand(rng))
settings(x::SunTruth, m) = [m.sun.arm => Vector(x.arm), m.sun.reflectivity => x.reflectivity]

"Attitude and spin when the launch vehicle lets go."
Base.@kwdef struct ReleaseTruth
    attitude::Quat = GNCFlight.euler321(-0.4, 0.3, 0.9)
    rate::Vec3 = Vec3(0.03, -0.04, 0.05)
end
disperse(rng::AbstractRNG, ::ReleaseTruth) =
    ReleaseTruth(normalize(randn(rng, Quat)), deg2rad(1.5) * randn(rng, Vec3))
settings(x::ReleaseTruth, m) = [m.attitude0 => Vector(x.attitude), m.rate0 => Vector(x.rate)]

Base.@kwdef struct MissionTruth
    body::BodyTruth = BodyTruth()
    thrusters::ThrusterTruth = ThrusterTruth()
    tracker::TrackerTruth = TrackerTruth()
    gyro::GyroTruth = GyroTruth()
    sun::SunTruth = SunTruth()
    release::ReleaseTruth = ReleaseTruth()
end

parts(x::MissionTruth) = map(f -> getfield(x, f), fieldnames(MissionTruth))
settings(x::MissionTruth, m) = reduce(vcat, [settings(p, m) for p in parts(x)])

"""
    disperse(seed)

The random vehicle and release for Monte Carlo case `seed`. The same seed always
gives the same case, so any failure can be flown again.
"""
disperse(seed::Integer) = disperse(Xoshiro(seed), MissionTruth())
disperse(rng::AbstractRNG, x::MissionTruth) =
    MissionTruth(map(p -> disperse(rng, p), parts(x))...)
