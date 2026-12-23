# A small rigid-body truth model, so the flight software can be tested without Dyad.
using GNCFlight, StaticArrays, Random
const G = GNCFlight
const V = G.Vec3

function fly(cfg; duration = 80.0, rate = V(0.03, -0.04, 0.05), seed = 1,
        bias = V(1e-4, -8e-5, 6e-5), inertia = V(10, 8, 6), outage = (Inf, Inf),
        step = G.gnc_step)
    rng = Xoshiro(seed)
    q = q_old = G.euler321(-0.4, 0.3, 0.9)
    w = rate
    st = G.initial_state(cfg)
    inputs, outputs, truth = G.FlightInput[], G.FlightOutput[], @NamedTuple{q::G.Quat, w::V}[]
    h = cfg.dt / 10
    for k in 0:round(Int, duration / cfg.dt)-1
        t = k * cfg.dt
        ok = !(outage[1] <= t < outage[2]) && G.norm3(w) < deg2rad(4)
        in = G.FlightInput(G.qmul(q_old, G.qexp(cfg.tracker_sigma * randn(rng, V))),
            w + bias + cfg.gyro_sigma * randn(rng, V), Int(ok))
        st, out = step(cfg, st, in)
        push!(inputs, in); push!(outputs, out); push!(truth, (; q, w))
        q_old = q
        torque = G.jet_torque(cfg, out.on_time * (cfg.jet_thrust / cfg.dt))
        accel(w) = (torque - G.cross3(w, inertia .* w)) ./ inertia
        for _ in 1:10
            k1 = accel(w); k2 = accel(w + h / 2 * k1)
            k3 = accel(w + h / 2 * k2); k4 = accel(w + h * k3)
            middle = w + h / 2 * k2
            w += h / 6 * (k1 + 2k2 + 2k3 + k4)
            q = G.qnormalize(G.qmul(q, G.qexp(h * middle)))
        end
    end
    (; inputs, outputs, truth, state = st, bias)
end

angle_deg(a, b) = rad2deg(G.norm3(G.qdiff(a, b)))
