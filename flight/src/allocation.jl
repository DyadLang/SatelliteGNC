# Jets 1-4 sit at alternate corners of the body, related by half turns about the
# body axes. Jets 5-8 sit at the opposite corners and push the opposite way.
# Jet j and jet j+4 are therefore a couple: equal thrust gives torque and no force.
const JET_SIGNS = (Vec3(1, 1, 1), Vec3(1, -1, -1), Vec3(-1, 1, -1), Vec3(-1, -1, 1))

"Position and thrust direction of jet `j`, body axes."
@inline function jet_geometry(cfg::FlightConfig, j::Int)
    s = j <= 4 ? JET_SIGNS[j] : -JET_SIGNS[j - 4]
    s .* cfg.jet_position, s .* cfg.jet_direction
end

"""
Thrust of each jet, N, all of them zero or positive, that gives `force` and `torque`.

Firing jets 1-4 equally produces nothing, and so does firing 5-8. The commands are
shifted by those two amounts until the smallest in each set is zero, which is the
least total thrust that can produce the request with one-way jets.
"""
@inline function allocate(cfg::FlightConfig, force::Vec3, torque::Vec3)
    x = torque ./ cross3(cfg.jet_position, cfg.jet_direction)
    y = force ./ cfg.jet_direction
    a = SVector(ntuple(j -> sum(JET_SIGNS[j] .* (x + y)) / 8, Val(4)))
    b = SVector(ntuple(j -> sum(JET_SIGNS[j] .* (x - y)) / 8, Val(4)))
    vcat(a .- minimum(a), b .- minimum(b))
end

"Net torque of the eight jet thrusts `f`, N m."
@inline function jet_torque(cfg::FlightConfig, f::SVector{8, Float64})
    arm = cross3(cfg.jet_position, cfg.jet_direction)
    arm .* (JET_SIGNS[1] * (f[1] + f[5]) + JET_SIGNS[2] * (f[2] + f[6]) +
            JET_SIGNS[3] * (f[3] + f[7]) + JET_SIGNS[4] * (f[4] + f[8]))
end

"""
Valve on-times for a torque request. A demand beyond the jets is scaled down on all
axes together, which keeps its direction. Pulses shorter than the valve allows are
not fired; the missing torque is returned so the next cycle can make it up.
"""
@inline function pulse(cfg::FlightConfig, torque::Vec3)
    thrust = allocate(cfg, zero(Vec3), torque)
    peak = maximum(thrust)
    scale = peak > cfg.jet_thrust ? cfg.jet_thrust / peak : 1.0
    on = map(thrust) do f
        t = cfg.dt * f * scale / cfg.jet_thrust
        t < cfg.min_on_time ? 0.0 :
            min(cfg.dt, cfg.on_time_step * floor(t / cfg.on_time_step + 0.5))
    end
    missing_torque = scale < 1 ? zero(Vec3) :
        torque - jet_torque(cfg, on * (cfg.jet_thrust / cfg.dt))
    on, missing_torque
end
