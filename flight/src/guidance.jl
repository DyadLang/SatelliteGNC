"""
Angle, rate and acceleration at time `t` of a rest-to-rest slew: speed up, coast,
slow down. A short slew never reaches the rate limit and skips the coast.
"""
@inline function slew_profile(t::Float64, angle::Float64, rate::Float64, accel::Float64)
    peak = min(rate, sqrt(angle * accel))
    ramp = peak / accel
    coast = peak > 0 ? angle / peak - ramp : 0.0
    total = 2ramp + coast
    if t <= 0
        (0.0, 0.0, 0.0)
    elseif t < ramp
        (accel * t^2 / 2, accel * t, accel)
    elseif t < ramp + coast
        (peak * (t - ramp / 2), peak, 0.0)
    elseif t < total
        (angle - accel * (total - t)^2 / 2, accel * (total - t), -accel)
    else
        (angle, 0.0, 0.0)
    end
end

@inline function slew_duration(angle::Float64, rate::Float64, accel::Float64)
    peak = min(rate, sqrt(angle * accel))
    peak > 0 ? angle / peak + peak / accel : 0.0
end

"Single rotation that takes `from` to `to`: unit axis and angle in [0, pi]."
@inline function slew_plan(from::Quat, to::Quat)
    e = qmul(qconj(from), to)
    e = e[4] < 0 ? -e : e
    v = Vec3(e[1], e[2], e[3])
    n = norm3(v)
    n < 1e-12 ? (Vec3(1, 0, 0), 0.0) : (v / n, 2 * atan(n, e[4]))
end
