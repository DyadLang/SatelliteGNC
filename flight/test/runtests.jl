using Test, LinearAlgebra
include("plant.jl")

cfg = G.FlightConfig()

@testset "Quaternions" begin
    q = G.euler321(0.3, -0.2, 0.5)
    Rx(a) = [1 0 0; 0 cos(a) -sin(a); 0 sin(a) cos(a)]
    Ry(a) = [cos(a) 0 sin(a); 0 1 0; -sin(a) 0 cos(a)]
    Rz(a) = [cos(a) -sin(a) 0; sin(a) cos(a) 0; 0 0 1]
    v = V(1, 2, 3)
    @test G.to_body(q, v) ≈ (Rz(0.5) * Ry(-0.2) * Rx(0.3))' * v
    @test G.qdiff(q, G.qmul(q, G.qexp(V(1e-5, 2e-5, -3e-5)))) ≈ V(1e-5, 2e-5, -3e-5) rtol = 1e-6
    @test G.qdiff(q, -q) ≈ zeros(3) atol = 1e-15
end

@testset "Written-out 3x3 algebra" begin
    rng = Xoshiro(3)
    a, b, v = randn(rng, G.Mat3), randn(rng, G.Mat3), randn(rng, V)
    @test G.mul(a, b) ≈ a * b
    @test G.mul(a, v) ≈ a * v
    @test G.turn(a) == a'
    @test G.invert(a) ≈ inv(a)
end

@testset "Slew profile" begin
    for angle in (0.001, 0.05, 1.0)   # the first two are too short to reach the rate limit
        total = G.slew_duration(angle, 0.035, 0.0087)
        t = range(0, total; length = 20001)
        p = [G.slew_profile(x, angle, 0.035, 0.0087) for x in t]
        @test maximum(x[2] for x in p) <= 0.035 + 1e-12
        @test p[end][1] ≈ angle
        @test sum((p[i][2] + p[i+1][2]) / 2 for i in 1:20000) * step(t) ≈ angle rtol = 1e-6
    end
    axis, angle = G.slew_plan(G.Quat(0, 0, 0, 1), -G.qexp(V(0, 0, 0.4)))
    @test axis ≈ V(0, 0, 1) && angle ≈ 0.4
end

@testset "One-way thruster allocation" begin
    column((r, d)) = [d; cross(r, d)]
    B = reduce(hcat, [column(G.jet_geometry(cfg, j)) for j in 1:8])
    @test rank(B) == 6
    rng = Xoshiro(2)
    for _ in 1:200
        force, torque = randn(rng, V), randn(rng, V)
        u = G.allocate(cfg, force, torque)
        @test B * u ≈ [force; torque]
        @test all(>=(0), u)
        # The only thrusts with no effect are equal firing of jets 1-4 or 5-8, so a
        # zero in each set means neither can be reduced: this is the least thrust.
        @test minimum(u[1:4]) == 0 && minimum(u[5:8]) == 0
        @test norm(B[1:3, :] * G.allocate(cfg, zero(V), torque)) < 1e-12
    end
    @test norm(B * [ones(4); zeros(4)]) < 1e-14 && norm(B * [zeros(4); ones(4)]) < 1e-14
end

@testset "Pulses" begin
    on, _ = G.pulse(cfg, V(50, -20, 10))
    @test maximum(on) ≈ cfg.dt
    got = G.jet_torque(cfg, on)
    @test normalize(got) ≈ normalize(V(50, -20, 10)) atol = 0.02
    # Requests too small for one pulse add up until they can be fired.
    want, carry, total = V(1e-3, -2e-3, 1.5e-3), zero(V), zero(V)
    for _ in 1:1000
        on, carry = G.pulse(cfg, want + carry)
        @test all(t -> t == 0 || cfg.min_on_time <= t <= cfg.dt, on)
        total += G.jet_torque(cfg, on * cfg.jet_thrust / cfg.dt)
    end
    @test total / 1000 ≈ want rtol = 0.03
end

@testset "Mode logic" begin
    calm = G.ModeInput(0.0, 0.0, true, true, false)
    lost = G.ModeInput(0.0, 0.0, false, true, true)
    @test G.next_mode(G.DETUMBLE, calm, 9) == (G.SLEW, 0)
    @test G.next_mode(G.DETUMBLE, calm, 0) == (G.DETUMBLE, 1)
    @test G.next_mode(G.SLEW, calm, 0) == (G.SETTLE, 0)
    @test G.next_mode(G.SETTLE, calm, 19) == (G.HOLD, 0)
    for mode in (G.SLEW, G.SETTLE, G.HOLD)
        @test G.next_mode(mode, lost, 0) == (G.SAFE, 0)
    end
    @test G.next_mode(G.SAFE, calm, 19) == (G.SLEW, 0)
    @test G.next_mode(99, calm, 0) == (G.SAFE, 0)   # a corrupted mode is safe
end

@testset "Closed loop" begin
    run = fly(cfg)
    modes = [o.mode for o in run.outputs]
    @test unique(modes) == [G.DETUMBLE, G.SLEW, G.SETTLE, G.HOLD]
    @test maximum(angle_deg(cfg.target, x.q) for x in run.truth[end-200:end]) < 0.02
    @test norm(run.state.bias - run.bias) < 5e-6
    outage = fly(cfg; outage = (20.0, 40.0), duration = 100.0)
    modes = [o.mode for o in outage.outputs]
    @test G.SAFE in modes && modes[end] == G.HOLD
end

@testset "Corrupted measurements" begin
    glitch(cfg, st, in) = G.gnc_step(cfg, st, st.cycle % 97 == 50 ?
        G.FlightInput(G.Quat(NaN, 0, 0, 1), V(NaN, Inf, 0), 1) : in)
    run = fly(cfg; step = glitch)
    @test all(o -> all(isfinite, o.on_time) && all(isfinite, o.q), run.outputs)
    @test run.outputs[end].mode == G.HOLD
    @test maximum(angle_deg(cfg.target, x.q) for x in run.truth[end-200:end]) < 0.05
end

@testset "New target from the ground" begin
    goal = G.euler321(-1.0, 0.2, 2.5)
    at(k) = (cfg, st, in) -> G.gnc_step(cfg, st,
        st.cycle >= k ? G.FlightInput(in.tracker_q, in.gyro, in.tracker_valid, goal) : in)
    for k in (150, 500)                # while slewing, and on station
        run = fly(cfg; duration = 220.0, step = at(k))
        @test maximum(angle_deg(goal, x.q) for x in run.truth[end-200:end]) < 0.05
        @test run.outputs[end].mode == G.HOLD
    end
    bad = fly(cfg; step = (cfg, st, in) -> G.gnc_step(cfg, st,
        G.FlightInput(in.tracker_q, in.gyro, in.tracker_valid, G.Quat(NaN, 0, 0, 1))))
    @test bad.outputs == fly(cfg).outputs                       # a corrupted command is ignored
end

@testset "Resume from a saved state" begin
    run = fly(cfg)
    st = G.initial_state(cfg)
    for in in run.inputs[1:300]
        st, _ = G.gnc_step(cfg, st, in)
    end
    saved = Ref(st)[]
    replay = map(run.inputs[301:end]) do in
        saved, out = G.gnc_step(cfg, saved, in)
        out
    end
    @test replay == run.outputs[301:end]
end

include("static_checks.jl")
