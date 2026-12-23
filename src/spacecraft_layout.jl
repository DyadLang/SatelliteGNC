# Where the simulated jets are. The flight software has its own copy of these numbers, as
# parameters of `PulseAllocator`, and a test checks that the two agree.
#
# Jets 1-4 sit at alternate corners of the body. Jets 5-8 sit opposite and push the
# opposite way.
const JET_SIGNS = [1 1 1; 1 -1 -1; -1 1 -1; -1 -1 1]
const JET_POSITION = sqrt.([0.1, 0.2, 0.3])
const JET_DIRECTION = [-0.8, -0.6, -0.2] / sqrt(1.04)

"Mounting points of the eight jets, one row each, m."
jet_mounts() = [JET_SIGNS; -JET_SIGNS] .* JET_POSITION'

"Thrust directions of the eight jets, one row each."
jet_directions() = [JET_SIGNS; -JET_SIGNS] .* JET_DIRECTION'
