"""
Torque that tracks a reference: proportional and derivative terms on the attitude
and rate errors, plus the torque the reference motion itself needs.
"""
@inline function track(cfg::FlightConfig, q::Quat, rate::Vec3,
        q_ref::Quat, rate_ref::Vec3, accel_ref::Vec3)
    err = qdiff(q_ref, q)
    q_err = qmul(qconj(q_ref), q)
    rate_ref_body = to_body(q_err, rate_ref)
    accel_ref_body = to_body(q_err, accel_ref)
    momentum = cfg.inertia .* rate
    -cfg.kp .* err - cfg.kd .* (rate - rate_ref_body) +
        cfg.inertia .* accel_ref_body + cross3(rate, momentum)
end

@inline damp(cfg::FlightConfig, rate::Vec3) = -cfg.kd .* rate
