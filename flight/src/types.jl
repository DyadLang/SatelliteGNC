# Every struct here is `isbits`, so it has the same memory layout in C.

"Values fixed for the life of one vehicle."
struct FlightConfig
    dt::Float64                 # control period, s
    inertia::Vec3               # principal moments the controller assumes, kg m^2
    kp::Vec3                    # N m/rad
    kd::Vec3                    # N m/(rad/s)
    slew_rate::Float64          # rad/s
    slew_accel::Float64         # rad/s^2
    target::Quat                # until the ground sends another
    gyro_sigma::Float64         # rate noise per sample, rad/s
    bias_walk_sigma::Float64    # bias random walk, rad/s/sqrt(s)
    tracker_sigma::Float64      # star tracker noise per axis, rad
    tracker_delay::Float64      # star tracker latency, s
    jet_position::Vec3          # corner of jet 1; the others follow by symmetry, m
    jet_direction::Vec3         # thrust direction of jet 1
    jet_thrust::Float64         # N
    min_on_time::Float64        # shortest pulse a valve can deliver, s
    on_time_step::Float64       # valve timer resolution, s
end

function FlightConfig(; dt = 0.1, inertia = Vec3(10, 8, 6),
        kp = Vec3(5, 4, 3), kd = Vec3(14, 11.2, 8.4),
        slew_rate = deg2rad(2.0), slew_accel = deg2rad(0.5),
        target = euler321(deg2rad(20), deg2rad(10), deg2rad(30)),
        gyro_sigma = 2e-5, bias_walk_sigma = 1e-7,
        tracker_sigma = 5e-5, tracker_delay = 0.1,
        jet_position = Vec3(sqrt(0.1), sqrt(0.2), sqrt(0.3)),
        jet_direction = Vec3(-0.8, -0.6, -0.2) / sqrt(1.04),
        jet_thrust = 0.5, min_on_time = 0.005, on_time_step = 0.001)
    FlightConfig(dt, inertia, kp, kd, slew_rate, slew_accel, target, gyro_sigma,
        bias_walk_sigma, tracker_sigma, tracker_delay, jet_position, jet_direction,
        jet_thrust, min_on_time, on_time_step)
end

"Measurements delivered for one cycle."
struct FlightInput
    tracker_q::Quat
    gyro::Vec3                  # rad/s, includes the unknown bias
    tracker_valid::Int64        # 0 when the star tracker has no solution
    command::Quat               # target sent from the ground; all zeros for none
end
FlightInput(q, gyro, valid) = FlightInput(q, gyro, valid, zero(Quat))

"Everything the software remembers between cycles. Saving it saves the software."
struct FlightState
    q::Quat                     # estimated attitude
    bias::Vec3                  # estimated gyro bias, rad/s
    cov::Mat6                   # covariance of [attitude error; bias error]
    last_rate::Vec3             # bias-corrected rate from the previous cycle
    slew_from::Quat
    slew_axis::Vec3
    slew_angle::Float64
    slew_time::Float64
    torque_carry::Vec3          # torque the valves were too coarse to deliver, N m
    mode::Int64
    count::Int64                # consecutive cycles the exit condition has held
    tracker_lost::Int64         # consecutive cycles without a star tracker solution
    target::Quat                # attitude to hold
    nav_ready::Int64            # 1 once an attitude has been acquired
    cycle::Int64
end

"Commands and telemetry from one cycle."
struct FlightOutput
    on_time::SVector{8, Float64}  # valve open time in the coming cycle, s
    q::Quat
    rate::Vec3
    bias::Vec3
    q_ref::Quat
    torque::Vec3                # torque requested before pulse rounding, N m
    mode::Int64
end
