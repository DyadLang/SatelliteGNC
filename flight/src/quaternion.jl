"Hamilton product `a * b`."
@inline function qmul(a::Quat, b::Quat)
    Quat(a[4] * b[1] + a[1] * b[4] + a[2] * b[3] - a[3] * b[2],
         a[4] * b[2] - a[1] * b[3] + a[2] * b[4] + a[3] * b[1],
         a[4] * b[3] + a[1] * b[2] - a[2] * b[1] + a[3] * b[4],
         a[4] * b[4] - a[1] * b[1] - a[2] * b[2] - a[3] * b[3])
end

@inline qconj(q::Quat) = Quat(-q[1], -q[2], -q[3], q[4])
@inline qnormalize(q::Quat) = q / sqrt(q[1]^2 + q[2]^2 + q[3]^2 + q[4]^2)
@inline norm3(v::Vec3) = sqrt(v[1]^2 + v[2]^2 + v[3]^2)
@inline cross3(a::Vec3, b::Vec3) = Vec3(a[2] * b[3] - a[3] * b[2],
    a[3] * b[1] - a[1] * b[3], a[1] * b[2] - a[2] * b[1])

"Quaternion for a rotation vector `v`, rad."
@inline function qexp(v::Vec3)
    angle = norm3(v)
    s = angle < 1e-8 ? 0.5 : sin(angle / 2) / angle
    Quat(s * v[1], s * v[2], s * v[3], cos(angle / 2))
end

"Small-angle rotation from `a` to `b` in `a`'s axes, taking the short way round."
@inline function qdiff(a::Quat, b::Quat)
    e = qmul(qconj(a), b)
    s = e[4] < 0 ? -2.0 : 2.0
    Vec3(s * e[1], s * e[2], s * e[3])
end

"Rotate `v` from inertial to body axes."
@inline function to_body(q::Quat, v::Vec3)
    u = Vec3(q[1], q[2], q[3])
    c = cross3(u, v)
    v - 2 * q[4] * c + 2 * cross3(u, c)
end

"Attitude from roll, pitch and yaw (3-2-1 order), rad."
function euler321(phi, theta, psi)
    x = Quat(sin(phi / 2), 0, 0, cos(phi / 2))
    y = Quat(0, sin(theta / 2), 0, cos(theta / 2))
    z = Quat(0, 0, sin(psi / 2), cos(psi / 2))
    qmul(qmul(z, y), x)
end
