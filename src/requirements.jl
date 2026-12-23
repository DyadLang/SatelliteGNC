# Requirements as code: each is a type holding its limit, with a `measure` method that
# extracts one number from a flight. `verify` compares the two.

abstract type Requirement end

"What `verify` found: the worst value in the flight against the limit."
struct Verdict
    requirement::String
    measured::Float64
    limit::Float64
    unit::String
end
passed(v::Verdict) = v.measured <= v.limit

verify(r::Requirement, flight::FlightRecord) =
    Verdict(title(r), measure(r, flight), r.limit, unit(r))

modes(f::FlightRecord) = [x.mode for x in f.telemetry]
"Cycles spent on station, from the first arrival in HOLD to the end."
function on_station(f::FlightRecord)
    first_hold = findfirst(==(GNCFlight.HOLD), modes(f))
    isnothing(first_hold) ? (1:0) : (first_hold:length(f.time))
end
worst(f, cycles) = isempty(cycles) ? Inf : maximum(f, cycles)

Base.@kwdef struct AcquisitionTime <: Requirement
    limit::Float64 = 150.0
end
title(::AcquisitionTime) = "Time from release to on station"
unit(::AcquisitionTime) = "s"
measure(::AcquisitionTime, f) = isempty(on_station(f)) ? Inf : f.time[first(on_station(f))]

Base.@kwdef struct PointingError <: Requirement
    limit::Float64 = 0.1
end
title(::PointingError) = "Pointing error on station"
unit(::PointingError) = "deg"
measure(::PointingError, f) = worst(k -> angle_between(f.cfg.target, f.attitude[k]), on_station(f))

Base.@kwdef struct RateError <: Requirement
    limit::Float64 = 0.05
end
title(::RateError) = "Residual rate on station"
unit(::RateError) = "deg/s"
measure(::RateError, f) = worst(k -> rad2deg(norm(f.rate[k])), on_station(f))

Base.@kwdef struct SlewTracking <: Requirement
    limit::Float64 = 0.5
end
title(::SlewTracking) = "Distance from the planned path while slewing"
unit(::SlewTracking) = "deg"
measure(::SlewTracking, f) = worst(k -> angle_between(f.telemetry[k].q_ref, f.attitude[k]),
    findall(==(GNCFlight.SLEW), modes(f)))

Base.@kwdef struct KnowledgeError <: Requirement
    limit::Float64 = 0.02
end
title(::KnowledgeError) = "Attitude estimate error on station"
unit(::KnowledgeError) = "deg"
measure(::KnowledgeError, f) = worst(k -> angle_between(f.telemetry[k].q, f.attitude[k]), on_station(f))

Base.@kwdef struct PropellantUse <: Requirement
    limit::Float64 = 20.0
end
title(::PropellantUse) = "Propellant used"
unit(::PropellantUse) = "g"
measure(::PropellantUse, f) = 1000 * f.propellant[end]

"The requirements the mission is checked against."
requirements() = (AcquisitionTime(), PointingError(), RateError(), SlewTracking(),
    KnowledgeError(), PropellantUse())

verify(f::FlightRecord) = [verify(r, f) for r in requirements()]
