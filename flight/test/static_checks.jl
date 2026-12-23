# What the compiler can prove about the flight step, before anything runs.
using JET, AllocCheck
const STEP_TYPES = (G.FlightConfig, G.FlightState, G.FlightInput)

@testset "Static checks" begin
    @test all(isbitstype, (STEP_TYPES..., G.FlightOutput))
    @testset "No dynamic dispatch (JET)" begin
        @test isempty(JET.get_reports(JET.report_opt(G.gnc_step, STEP_TYPES)))
        @test isempty(JET.get_reports(JET.report_call(G.gnc_step, STEP_TYPES)))
    end
    @testset "No allocation (AllocCheck)" begin
        # `sin`, `cos` and `sqrt` build an error object for NaN or negative input. Those
        # branches are ignored here; "Corrupted measurements" tests they are not reached.
        @test isempty(AllocCheck.check_allocs(G.gnc_step, STEP_TYPES; ignore_throw = true))
    end
end
