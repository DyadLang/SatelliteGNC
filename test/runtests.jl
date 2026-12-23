using SatelliteGNC
using Test
const SG = SatelliteGNC

include("../generated/tests.jl")

@testset "Geostationary orbit closes after one sidereal day" begin
    result = GeoOrbit()
    sol = SG.DyadInterface.rebuild_sol(result)
    r = sol(86164.0; idxs = collect(SG.DyadInterface.symbolic_container(result).sat.r))
    @test hypot(r[1] - 42164170, r[2], r[3]) < 1000       # metres
end

simulator = SG.Simulator(duration = 160.0)
nominal = SG.fly(simulator)
same(a, b) = a.telemetry == b.telemetry && a.attitude == b.attitude && a.rate == b.rate

@testset "Nominal mission" begin
    for v in SG.verify(nominal)
        @testset "$(v.requirement)" begin
            @test SG.passed(v)
        end
    end
    @test unique(SG.modes(nominal)) == [1, 2, 3, 4]
    @test same(nominal, SG.fly(simulator))                  # repeatable, no state left over
end

@testset "Dispersed vehicles" begin
    for seed in 1:10
        @test all(SG.passed, SG.verify(SG.fly(simulator, SG.disperse(seed))))
    end
end

@testset "Star tracker outage" begin
    flight = SG.fly(simulator; outage = (15.0, 35.0))
    @test 5 in SG.modes(flight)                             # goes to safe mode
    @test last(SG.modes(flight)) == 4                       # and recovers
    @test all(f -> SG.passed(SG.verify(f, flight)), (SG.PointingError(), SG.RateError()))
end

@testset "A requirement that cannot be met is reported" begin
    @test !SG.passed(SG.verify(SG.PointingError(limit = 1e-6), nominal))
end

# Built by `julia +release flight/build/build.jl`.
if isdir(joinpath(@__DIR__, "..", "flight", "build", "gnc"))
    @testset "Compiled flight software: $backend" for backend in ("library", "process")
        compiled = SG.Simulator(; backend, duration = 160.0)
        @test same(nominal, SG.fly(compiled))
        case = SG.disperse(3)
        @test same(SG.fly(simulator, case; outage = (15.0, 35.0)), SG.fly(compiled, case; outage = (15.0, 35.0)))
    end
else
    @warn "Compiled flight software not built; its tests are skipped. Run `julia +release flight/build/build.jl`."
    @test_skip "compiled flight software"
end
