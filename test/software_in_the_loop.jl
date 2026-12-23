# The C flight code against the Dyad blocks it was generated from, and against physics.
using Base.Libc: Libdl
using LinearAlgebra: cross
node = SG.flight_node()
outage = SG.fly(simulator; outage = (15.0, 35.0))
cases = merge(Dict("nominal" => nominal.inputs, "star tracker outage" => outage.inputs),
    SG.fault_cases(nominal.inputs))
fields(o) = [o.on_time; o.q; o.rate; o.bias; o.q_ref; o.torque; o.mode]
largest_difference(a, b) = maximum(maximum(abs, fields(x) - fields(y)) for (x, y) in zip(a, b))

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

@testset "Flight software knows its spacecraft" begin
    config = SG.default_config(node)
    value(name) = collect(getfield(config, Symbol(replace(name, "." => "₊"))))
    body, tracker, gyro = SG.BodyTruth(), SG.TrackerTruth(), SG.GyroTruth()
    @test all(n -> only(value(n)) == SG.CONTROL_PERIOD, ("navigation.dt", "guidance.dt", "allocator.dt"))
    @test value("screen.target0") ≈ SG.TARGET
    @test value("control.J") == body.inertia
    @test only(value("navigation.tracker_sigma")) == tracker.sigma
    @test only(value("navigation.gyro_sigma")) == gyro.sigma
    @test value("allocator.jet_position") ≈ SG.jet_mounts()[1, :]
    @test value("allocator.jet_direction") ≈ SG.jet_directions()[1, :]
    @test all(==(only(value("allocator.thrust"))), SG.ThrusterTruth().thrusts)
end

exported = let folder = SG.generate_flight_code(mktempdir(), node)
    SG.compile_flight_code(joinpath(folder, "libgnc.$(Libdl.dlext)"); source = folder)
end
@testset "Same measurements, same commands: $name" for (name, inputs) in cases
    blocks = SG.replay(SG.load_blocks(node), inputs)
    # C exported from this very model agrees with it to the last bit.
    @test SG.replay(SG.load_generated(exported), inputs) == blocks
    # The committed C may add terms in another order, so it may round differently.
    committed = SG.replay(SG.load_generated(), inputs)
    @test all(a.mode == b.mode && a.on_time ≈ b.on_time for (a, b) in zip(committed, blocks))
    @test largest_difference(committed, blocks) < 1e-10
end

@testset "Jets deliver the torque requested: $name" for (name, inputs) in cases
    mounts, directions = eachrow(SG.jet_mounts()), eachrow(SG.jet_directions())
    owed = zeros(3)             # torque requested but not yet delivered, N m
    for out in SG.replay(SG.load_generated(), inputs)
        thrust = 0.5 * out.on_time / SG.CONTROL_PERIOD
        @test all(t -> 0 <= t <= SG.CONTROL_PERIOD && (t == 0 || t >= 0.005), out.on_time)
        @test maximum(abs, sum(thrust .* directions)) < 1e-12               # no net force
        delivered = sum(thrust .* cross.(mounts, directions))
        # At full power the torque falls short by design, and the shortfall is dropped.
        owed = maximum(out.on_time) >= SG.CONTROL_PERIOD ? zeros(3) : owed + out.torque - delivered
        @test maximum(abs, owed) < 0.05
    end
end

@testset "Planned turns keep to their limits" begin
    turning = [o for o in nominal.telemetry if o.mode == SG.SLEW]
    rates = [SG.angle_between(a.q_ref, b.q_ref) / SG.CONTROL_PERIOD for (a, b) in zip(turning, turning[2:end])]
    @test maximum(rates) < 2.0 + 1e-6                                       # deg/s
    @test maximum(abs, diff(rates)) / SG.CONTROL_PERIOD < 0.5 + 1e-4         # deg/s^2
    # The plan ends between two cycles, so the last one can be this far from the target.
    @test SG.angle_between(turning[end].q_ref, SG.TARGET) < 0.5 * SG.CONTROL_PERIOD^2 / 2
end

@testset "Dyad blocks in the simulated spacecraft" begin
    model = SG.fly(SG.Simulator(backend = "model", duration = 160.0))
    @test all(SG.passed, SG.verify(model))
    # The valve commands are the same, so the true motion is the same to the last bit.
    @test model.attitude == nominal.attitude && model.rate == nominal.rate
    @test largest_difference(model.telemetry, nominal.telemetry) < 1e-10
end
