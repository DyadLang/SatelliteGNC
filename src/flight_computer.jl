# Connects the flight software in `flight/` to the clock of a Dyad simulation.
"""
One running copy of the flight software. A clock tick calls `tick!`, which replaces
the state; `begin_session!` returns it to power-on, so a model can be solved again.
"""
mutable struct FlightSession
    name::String
    cfg::FlightConfig
    backend::Union{Nothing, Backend}
    state::FlightState
    input::FlightInput
    output::FlightOutput
    command::Quat                 # target from the ground; all zeros for none
    inputs::Vector{FlightInput}   # measurements, one entry per cycle
    log::Vector{FlightOutput}     # telemetry, one entry per cycle
    function FlightSession(name = "julia", cfg = FlightConfig())
        st = GNCFlight.initial_state(cfg)
        in = FlightInput(Quat(0, 0, 0, 1), zero(Vec3), 0)
        new(name, cfg, nothing, st, in, GNCFlight.gnc_step(cfg, st, in)[2], zero(Quat),
            FlightInput[], FlightOutput[])
    end
end

function open_backend(name)
    name == "julia" && return JuliaBackend()
    name == "generated" && return load_generated()
    name == "library" && return load_library()
    name == "process" && return start_process()
    error("unknown flight software backend \"$name\"; use \"model\", \"generated\", \"julia\", \"library\" or \"process\"")
end

function begin_session!(s::FlightSession, t)
    isnothing(s.backend) || close_backend(s.backend)
    s.backend = open_backend(s.name)
    s.state = GNCFlight.initial_state(s.cfg)
    s.command = zero(Quat)
    empty!(s.inputs)
    empty!(s.log)
    1.0
end

function end_session!(s::FlightSession)
    isnothing(s.backend) || close_backend(s.backend)
    s.backend = nothing
end

function tick!(s::FlightSession, q1, q2, q3, q4, valid, g1, g2, g3, ready)
    s.input = FlightInput(Quat(q1, q2, q3, q4), Vec3(g1, g2, g3), Int64(valid > 0.5), s.command)
    s.state, s.output = step!(s.backend, s.cfg, s.state, s.input)
    push!(s.inputs, s.input)
    push!(s.log, s.output)
    1.0
end

# `done` only makes the solver run the tick before it reads the result.
on_time(s::FlightSession, i, done) = s.output.on_time[Int(i)]
estimate(s::FlightSession, i, done) = s.output.q[Int(i)]
gyro_bias(s::FlightSession, i, done) = s.output.bias[Int(i)]
reference(s::FlightSession, i, done) = s.output.q_ref[Int(i)]
flight_mode(s::FlightSession, done) = Float64(s.output.mode)

@register_symbolic begin_session!(s::FlightSession, t)::Real
@register_symbolic tick!(s::FlightSession, q1, q2, q3, q4, valid, g1, g2, g3, ready)::Real
@register_symbolic on_time(s::FlightSession, i, done)::Real
@register_symbolic estimate(s::FlightSession, i, done)::Real
@register_symbolic gyro_bias(s::FlightSession, i, done)::Real
@register_symbolic reference(s::FlightSession, i, done)::Real
@register_symbolic flight_mode(s::FlightSession, done)::Real

function FlightComputer(; name, backend = "julia")
    cfg = FlightConfig()
    k = ShiftIndex(Clock(cfg.dt))
    start = ShiftIndex(SynchToolkit.InitClock())
    @variables tracker(t_nounits)[1:4] [input = true] tracker_valid(t_nounits) [input = true]
    @variables gyro(t_nounits)[1:3] [input = true] on_time(t_nounits)[1:8] [output = true]
    @variables attitude(t_nounits)[1:4] [output = true] bias(t_nounits)[1:3] [output = true]
    @variables reference(t_nounits)[1:4] [output = true] mode(t_nounits) [output = true]
    @variables ready(t_nounits) done(t_nounits)
    @parameters (session::FlightSession) = FlightSession(backend, cfg) [tunable = false]
    M = @__MODULE__
    eqs = [ready(start) ~ begin_session!(session, t_nounits)
        done(k) ~ tick!(session, (tracker[i](k) for i in 1:4)..., tracker_valid(k),
            (gyro[i](k) for i in 1:3)..., SynchToolkit.Latest()(ready, 0.0))
        [on_time[i](k) ~ M.on_time(session, i, done(k)) for i in 1:8]
        [attitude[i](k) ~ M.estimate(session, i, done(k)) for i in 1:4]
        [bias[i](k) ~ M.gyro_bias(session, i, done(k)) for i in 1:3]
        [reference[i](k) ~ M.reference(session, i, done(k)) for i in 1:4]
        mode(k) ~ M.flight_mode(session, done(k))]
    cleanup = SymbolicDiscreteCallback(Float64[];
        finalize = ImperativeAffect((m, o, ctx, integrator) -> (end_session!(o.session); (;));
            observed = (; session)))
    System(eqs, t_nounits; name, discrete_events = [cleanup])
end
