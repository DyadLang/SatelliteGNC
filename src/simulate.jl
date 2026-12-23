"One flight, sampled at every control cycle."
struct FlightRecord
    time::Vector{Float64}
    attitude::Vector{Quat}          # true
    rate::Vector{Vec3}              # true, rad/s
    propellant::Vector{Float64}     # used so far, kg
    inputs::Vector{FlightInput}     # empty when the Dyad model flies
    telemetry::Vector{FlightOutput}
    gyro_bias::Vec3                 # true, rad/s
    cfg::FlightConfig
end

"""
    Simulator(; backend = "julia", duration = 80.0)

`GeoMission`, compiled once so that it can be flown many times with `fly`. Backend
`"model"` flies the Dyad flight software itself; `FlightComputer` lists the others.
"""
struct Simulator{P, M}
    problem::P
    model::M
    backend::String
end

function Simulator(; backend = "julia", duration = 80.0)
    @named mission = GeoMission(; backend)
    model = mtkcompile(mission; additional_passes = [SynchToolkit.compile_lustre])
    Simulator(ODEProblem(model, [], (0.0, duration)), model, backend)
end

"""
    fly(simulator, truth = MissionTruth(); outage = nothing)

Fly the mission with the given true vehicle and return its `FlightRecord`. `outage`
is an optional `(start, stop)` time during which the star tracker sees nothing.
"""
function fly(sim::Simulator, truth = MissionTruth(); outage = nothing)
    m = sim.model
    start, stop = something(outage, (1e9, 1e9))
    values = [settings(truth, m); m.outage_start => start; m.outage_stop => stop]
    problem = remake(sim.problem; p = values)
    sol = solve(problem; abstol = 1e-9, reltol = 1e-9)
    SciMLBase.successful_retcode(sol) || error("simulation stopped early: $(sol.retcode)")
    inputs, telemetry, cfg = recording(sim, problem, sol)
    dt = cfg.dt
    time = [dt * (k - 1) for k in eachindex(telemetry)]
    at(v) = sol(time; idxs = v).u
    FlightRecord(time, Quat.(at(collect(m.sat.q))), Vec3.(at(collect(m.sat.w))),
        at(m.thrusters.propellant), inputs, telemetry, truth.gyro.bias, cfg)
end

"What went into and came out of the flight software, one entry per cycle."
function recording(sim, problem, sol)
    if sim.backend == "model"
        signals = [sol[getproperty(sim.model.software, s)] for (s, _) in FLIGHT_OUTPUTS]
        return FlightInput[], map(flight_output, signals...), FlightConfig()
    end
    session = problem.ps[sim.model.computer.session]
    copy(session.inputs), copy(session.log), session.cfg
end

"Angle between two attitudes, degrees."
angle_between(a::Quat, b::Quat) = rad2deg(norm(GNCFlight.qdiff(a, b)))
