# Jet layout, taken from the flight software so plant and controller cannot disagree.
"Mounting points of the eight jets, one row each, m."
jet_mounts(cfg = GNCFlight.FlightConfig()) =
    [GNCFlight.jet_geometry(cfg, j)[1][i] for j in 1:8, i in 1:3]

"Thrust directions of the eight jets, one row each."
jet_directions(cfg = GNCFlight.FlightConfig()) =
    [GNCFlight.jet_geometry(cfg, j)[2][i] for j in 1:8, i in 1:3]

"Quaternion for roll, pitch and yaw (3-2-1 order), rad."
attitude_quaternion(phi, theta, psi) = Vector(GNCFlight.euler321(phi, theta, psi))
