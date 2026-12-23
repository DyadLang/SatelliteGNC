const EYE3 = Mat3(1, 0, 0, 0, 1, 0, 0, 0, 1)

@inline skew(v::Vec3) = Mat3(0, v[3], -v[2], -v[3], 0, v[1], v[2], -v[1], 0)

@inline function covariance(p11::Mat3, p12::Mat3, p22::Mat3)
    vcat(hcat(p11, p12), hcat(turn(p12), p22))
end

@inline initial_covariance(sigma_angle, sigma_bias) =
    covariance(sigma_angle^2 * EYE3, 0.0 * EYE3, sigma_bias^2 * EYE3)

"""
Multiplicative extended Kalman filter. The gyro carries the attitude forward and
the star tracker corrects both the attitude and the gyro's slowly drifting bias.
Returns attitude, bias, covariance and the bias-corrected rate.
"""
@inline function navigate(cfg::FlightConfig, st::FlightState, in::FlightInput)
    dt = cfg.dt
    rate = in.gyro - st.bias
    mean_rate = st.cycle == 0 ? rate : (rate + st.last_rate) / 2

    # Predict
    q = qnormalize(qmul(st.q, qexp(mean_rate * dt)))
    idx1, idx2 = SVector(1, 2, 3), SVector(4, 5, 6)
    p11, p12, p22 = st.cov[idx1, idx1], st.cov[idx1, idx2], st.cov[idx2, idx2]
    f = EYE3 - dt * skew(mean_rate)
    a12 = mul(f, p12) - dt * p22
    p11 = mul(mul(f, p11) - dt * turn(p12), turn(f)) - dt * a12 + (cfg.gyro_sigma * dt)^2 * EYE3
    p12 = a12
    p22 = p22 + cfg.bias_walk_sigma^2 * dt * EYE3
    bias = st.bias

    # Correct. The solution is old by `tracker_delay`; carry it forward first.
    if in.tracker_valid != 0
        measured = qmul(in.tracker_q, qexp(mean_rate * cfg.tracker_delay))
        if st.nav_ready == 0
            q = qnormalize(measured)
            p11, p12 = cfg.tracker_sigma^2 * EYE3, 0.0 * EYE3
        else
            z = qdiff(q, measured)
            s = invert(p11 + cfg.tracker_sigma^2 * EYE3)
            k1, k2 = mul(p11, s), mul(turn(p12), s)
            q = qnormalize(qmul(q, qexp(mul(k1, z))))
            bias = bias + mul(k2, z)
            p22 = p22 - mul(k2, p12)
            p12 = p12 - mul(k1, p12)
            p11 = p11 - mul(k1, p11)
        end
    end
    p11 = (p11 + turn(p11)) / 2
    p22 = (p22 + turn(p22)) / 2
    q, bias, covariance(p11, p12, p22), in.gyro - bias
end
