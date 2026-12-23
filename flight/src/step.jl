"State of the software at power-on."
function initial_state(cfg::FlightConfig)
    q0 = Quat(0, 0, 0, 1)
    FlightState(q0, zero(Vec3), initial_covariance(1.0, 5e-4), zero(Vec3), q0,
        Vec3(1, 0, 0), 0.0, 0.0, zero(Vec3), DETUMBLE, 0, 0, cfg.target, 0, 0)
end

const TRACKER_PATIENCE = 50   # cycles without a star tracker solution before SAFE
const SAME_TARGET = 1e-6      # rad

"""
Replace measurements that cannot be real. A corrupted number would otherwise spread
through the filter, or stop the software inside `sin`, and never leave.
"""
@inline function screen(st::FlightState, in::FlightInput)
    unit(q) = abs(sum(abs2, q) - 1) < 0.01      # false for NaN
    good = in.tracker_valid != 0 && unit(in.tracker_q)
    gyro = all(x -> abs(x) < 10.0, in.gyro) ? in.gyro : st.last_rate + st.bias
    FlightInput(good ? in.tracker_q : Quat(0, 0, 0, 1), gyro, Int64(good),
        unit(in.command) ? qnormalize(in.command) : st.target)
end

"One control cycle: measurements in, valve commands out. Returns the new state too."
function gnc_step(cfg::FlightConfig, st::FlightState, raw::FlightInput)
    in = screen(st, raw)
    q, bias, cov, rate = navigate(cfg, st, in)
    nav_ready = st.nav_ready != 0 || in.tracker_valid != 0
    tracker_lost = in.tracker_valid != 0 ? 0 : st.tracker_lost + 1

    target = in.command
    retarget = norm3(qdiff(st.target, target)) > SAME_TARGET

    finished = st.slew_time >= slew_duration(st.slew_angle, cfg.slew_rate, cfg.slew_accel)
    speed = norm3(rate)
    look = ModeInput(speed, norm3(qdiff(target, q)), finished, nav_ready,
        tracker_lost > TRACKER_PATIENCE)
    mode, count = speed > RATE_TUMBLING ? (DETUMBLE, 0) : next_mode(st.mode, look, st.count)
    if retarget && (mode == SLEW || mode == SETTLE || mode == HOLD)
        mode, count = DETUMBLE, 0       # come to rest, then slew to the new target
    end

    from, axis, angle, time = st.slew_from, st.slew_axis, st.slew_angle, st.slew_time
    if mode == SLEW && st.mode != SLEW
        from = q
        axis, angle = slew_plan(q, target)
        time = 0.0
    end

    if mode == DETUMBLE || mode == SAFE
        q_ref = q
        torque = damp(cfg, rate)
    elseif mode == SLEW
        a, w, dw = slew_profile(time, angle, cfg.slew_rate, cfg.slew_accel)
        q_ref = qmul(from, qexp(a * axis))
        torque = track(cfg, q, rate, q_ref, w * axis, dw * axis)
        time += cfg.dt
    else
        q_ref = target
        torque = track(cfg, q, rate, q_ref, zero(Vec3), zero(Vec3))
    end

    on_time, carry = pulse(cfg, torque + st.torque_carry)
    FlightState(q, bias, cov, rate, from, axis, angle, time, carry, mode, count,
        tracker_lost, target, nav_ready, st.cycle + 1),
    FlightOutput(on_time, q, rate, bias, q_ref, torque, mode)
end
