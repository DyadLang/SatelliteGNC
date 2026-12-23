# Types and rotation helpers for the simulation, its checks and the display. The flight
# software uses none of this: it is the Dyad component `FlightSoftware`.

const Vec3 = SVector{3, Float64}
const Quat = SVector{4, Float64}     # [vector; scalar], rotates body axes to inertial

"What the flight software reads each cycle."
struct FlightInput
    tracker_q::Quat
    gyro::Vec3                  # rad/s, includes the unknown bias
    tracker_valid::Int64        # 0 when the star tracker has no solution
    command::Quat               # target sent from the ground; all zeros for none
end
FlightInput(q, gyro, valid) = FlightInput(q, gyro, valid, zero(Quat))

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

const SLEW = 2                  # modes that the requirements refer to
const HOLD = 4

"Hamilton product `a * b`."
qmul(a, b) = Quat(a[4] * b[1] + a[1] * b[4] + a[2] * b[3] - a[3] * b[2],
    a[4] * b[2] - a[1] * b[3] + a[2] * b[4] + a[3] * b[1],
    a[4] * b[3] + a[1] * b[2] - a[2] * b[1] + a[3] * b[4],
    a[4] * b[4] - a[1] * b[1] - a[2] * b[2] - a[3] * b[3])
qconj(q) = Quat(-q[1], -q[2], -q[3], q[4])

"Quaternion for a turn of `angle` rad about the unit vector `axis`."
turn(angle, axis) = Quat((sin(angle / 2) * axis)..., cos(angle / 2))

"Rotate `v` from inertial to body axes."
to_body(q, v) = qmul(qmul(qconj(q), Quat(v..., 0)), q)[SVector(1, 2, 3)]

"Attitude from roll, pitch and yaw (3-2-1 order), rad."
euler321(phi, theta, psi) = qmul(qmul(turn(psi, Vec3(0, 0, 1)), turn(theta, Vec3(0, 1, 0))),
    turn(phi, Vec3(1, 0, 0)))

"Where to point until the ground says otherwise. The flight software starts with the same."
const TARGET = euler321(deg2rad(20), deg2rad(10), deg2rad(30))

"`euler321` as a plain vector, for Dyad parameters."
attitude_quaternion(phi, theta, psi) = Vector(euler321(phi, theta, psi))

"Small-angle rotation from `a` to `b`, taking the short way round, degrees."
angle_between(a, b) = rad2deg(2 * norm(qmul(qconj(a), b)[SVector(1, 2, 3)]))
