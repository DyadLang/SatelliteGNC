# A mission that runs step by step, so that someone can watch it and disturb it.

"""
    LiveMission(; backend = "generated")
    LiveMission(simulator)

`GeoMission` advanced one control cycle at a time with `advance!`. Between cycles it can
be disturbed: `bump!`, `blind!`, `toggle_jet!`; or given a new target: `point!`. Create and advance it in the same task.
"""
mutable struct LiveMission{I, M}
    integrator::I
    model::M
    rate_state::Vector{Any}         # the solver's names for the body rates
    broken::Vector{Bool}
    cycle::Int
end

LiveMission(; backend = "generated") = LiveMission(Simulator(; backend, duration = 1e7))

function LiveMission(sim::Simulator)
    m = sim.model
    start = [settings(MissionTruth(), m); m.outage_start => 1e9; m.outage_stop => 1e9]
    integrator = SciMLBase.init(remake(sim.problem; p = start); abstol = 1e-9, reltol = 1e-9, save_everystep = false)
    # The solver keeps one of several equal signals as the state; find which.
    states = ModelingToolkit.unknowns(m)
    options = [collect(v) for v in (m.sat.w, m.sat.rate, m.gyro.rate, m.sky.rate)]
    found = findfirst(v -> all(x -> any(isequal(x), states), v), options)
    isnothing(found) && error("cannot find the body rates among the states of the model")
    LiveMission(integrator, m, Vector{Any}(options[found]), fill(false, 8), 0)
end

session(x::LiveMission) = x.integrator.ps[x.model.computer.session]
now(x::LiveMission) = x.integrator.t
Base.close(x::LiveMission) = end_session!(session(x))

function advance!(x::LiveMission)
    # Stop just after the clock tick, so the display never mixes two cycles.
    x.cycle += 1
    SciMLBase.step!(x.integrator, x.cycle * session(x).cfg.dt + 1e-6 - now(x), true)
    SciMLBase.successful_retcode(x.integrator.sol.retcode) ||
        x.integrator.sol.retcode == SciMLBase.ReturnCode.Default ||
        error("simulation stopped: $(x.integrator.sol.retcode)")
    for keep in (session(x).log, session(x).inputs)
        length(keep) > 1000 && deleteat!(keep, 1:length(keep)-1)  # do not grow for ever
    end
    x
end

"Change the turn rate at once, as a collision would. Body axes, rad/s."
function bump!(x::LiveMission, change)
    for (state, dw) in zip(x.rate_state, change)
        x.integrator[state] += dw
    end
    SciMLBase.derivative_discontinuity!(x.integrator, true)
end

"Hide the sky from the star tracker for `seconds`."
function blind!(x::LiveMission, seconds)
    x.integrator.ps[x.model.outage_start] = now(x)
    x.integrator.ps[x.model.outage_stop] = now(x) + seconds
    SciMLBase.derivative_discontinuity!(x.integrator, true)
end

"Break or repair jet `j`. The flight software is not told."
function toggle_jet!(x::LiveMission, j)
    j in 1:8 || throw(ArgumentError("there is no jet $j"))
    x.broken[j] = !x.broken[j]
    x.integrator.ps[x.model.thrusters.thrusts] = [b ? 0.0 : 0.5 for b in x.broken]
    SciMLBase.derivative_discontinuity!(x.integrator, true)
end

const BORESIGHT = Vec3(1, 0, 0)       # the antenna looks along body x

"Send the flight software a new target: antenna along `direction` (inertial), least turn."
function point!(x::LiveMission, direction)
    d = normalize(Vec3(direction))
    q = Quat(x.integrator[collect(x.model.sat.q)])
    b = GNCFlight.to_body(q, d)
    axis = GNCFlight.cross3(BORESIGHT, b)
    if norm(axis) < 1e-9                       # straight ahead, or straight behind
        axis = Vec3(0, 0, 1)
    end
    angle = atan(norm(GNCFlight.cross3(BORESIGHT, b)), sum(BORESIGHT .* b))
    session(x).command = GNCFlight.qnormalize(GNCFlight.qmul(q, GNCFlight.qexp(angle * normalize(axis))))
end

"Everything the display needs, as plain numbers and vectors."
function snapshot(x::LiveMission)
    i, m, s = x.integrator, x.model, session(x)
    out = s.output
    q, w = Quat(i[collect(m.sat.q)]), Vec3(i[collect(m.sat.w)])
    target = iszero(s.command) ? s.cfg.target : s.command
    (; t = now(x), mode = out.mode, q, w, target, estimate = out.q,
        position = i[collect(m.sat.r)], sun = i.ps[m.sun.sunlight],
        jets = out.on_time ./ s.cfg.dt, broken = Int.(x.broken),
        error = angle_between(target, q), rate = rad2deg(norm(w)),
        knowledge = angle_between(out.q, q), propellant = 1000 * i[m.thrusters.propellant],
        tracker = s.input.tracker_valid)
end
