# The C code generated from Dyad, checked against the Dyad model it came from and
# against the independent Julia version.
using Base.Libc: Libdl
node = SG.flight_node()
fields(o) = [o.on_time; o.q; o.rate; o.bias; o.q_ref; o.torque; o.mode]
largest_difference(a, b) = maximum(maximum(abs, fields(x) - fields(y)) for (x, y) in zip(a, b))
generated = SG.Simulator(backend = "generated", duration = 160.0)
sil = SG.fly(generated)
sil_outage = SG.fly(generated; outage = (15.0, 35.0))

@testset "The committed C is what the Dyad model generates" begin
    fresh = mktempdir()
    script = joinpath(@__DIR__, "..", "scripts", "generate_flight_code.jl")
    run(`$(Base.julia_cmd()) --startup-file=no --project=$(Base.active_project()) $script $fresh`)
    @test sort(readdir(fresh)) == sort(readdir(SG.GENERATED_CODE))
    @testset "$file" for file in readdir(fresh)
        # On failure run `scripts/generate_flight_code.jl` and commit `flight/generated`.
        @test read(joinpath(fresh, file)) == read(joinpath(SG.GENERATED_CODE, file))
    end
end

@testset "Parameters agree with the Julia version" begin
    c, cfg = SG.default_config(node), SG.FlightConfig()
    value(name) = getfield(c, Symbol(replace(name, "." => "₊")))
    for (names, expected) in (("navigation.dt", "guidance.dt", "allocator.dt") => cfg.dt,
        ("control.J",) => cfg.inertia, ("control.Kp",) => cfg.kp, ("control.Kd",) => cfg.kd,
        ("guidance.slew_rate",) => cfg.slew_rate, ("guidance.slew_accel",) => cfg.slew_accel,
        ("screen.target0",) => cfg.target, ("navigation.gyro_sigma",) => cfg.gyro_sigma,
        ("navigation.bias_walk",) => cfg.bias_walk_sigma, ("navigation.tracker_sigma",) => cfg.tracker_sigma,
        ("navigation.tracker_delay",) => cfg.tracker_delay, ("allocator.jet_position",) => cfg.jet_position,
        ("allocator.jet_direction",) => cfg.jet_direction, ("allocator.thrust",) => cfg.jet_thrust,
        ("allocator.min_on_time",) => cfg.min_on_time, ("allocator.on_time_step",) => cfg.on_time_step)
        @test all(n -> collect(value(n)) ≈ collect(expected), names)
    end
    @test SG.CONTROL_PERIOD == cfg.dt
end

exported = let folder = SG.generate_flight_code(mktempdir(), node)
    SG.compile_flight_code(joinpath(folder, "libgnc.$(Libdl.dlext)"); source = folder)
end
cases = merge(Dict("nominal" => sil.inputs, "star tracker outage" => sil_outage.inputs),
    SG.fault_cases(sil.inputs))
@testset "Same measurements, same commands: $name" for (name, inputs) in cases
    # C exported from this very model agrees with it to the last bit.
    @test SG.replay(SG.load_generated(exported), inputs) == SG.replay(SG.load_model(node), inputs)
    # The committed C agrees with the independent version.
    from_c = SG.replay(SG.load_generated(), inputs)
    by_hand = SG.replay(SG.JuliaBackend(), inputs)
    @test all(a.mode == b.mode && a.on_time ≈ b.on_time for (a, b) in zip(from_c, by_hand))
    @test largest_difference(from_c, by_hand) < 1e-10
end

@testset "Generated C in the simulated spacecraft" begin
    for flight in (sil, SG.fly(generated, SG.disperse(3)))
        @test all(SG.passed, SG.verify(flight))
    end
    @test 5 in SG.modes(sil_outage) && last(SG.modes(sil_outage)) == 4
    # The valve commands are the same, so the true motion is the same to the last bit.
    @test sil.attitude == nominal.attitude && sil.rate == nominal.rate
end

@testset "Dyad model in the simulated spacecraft" begin
    model = SG.fly(SG.Simulator(backend = "model", duration = 160.0))
    @test all(SG.passed, SG.verify(model))
    @test model.attitude == sil.attitude && model.rate == sil.rate
    @test largest_difference(model.telemetry, sil.telemetry) < 1e-10
end
