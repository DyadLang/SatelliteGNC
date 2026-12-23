# Mode logic. `@valsplit` turns the method table into an if/else over the known
# modes, so choosing a mode needs no dynamic dispatch and adding a method adds a branch.
const DETUMBLE = 1   # stop the spin left by launch-vehicle separation
const SLEW = 2       # follow the planned rotation to the target
const SETTLE = 3     # hold the target until the errors stay small
const HOLD = 4       # on station
const SAFE = 5       # star tracker lost: stop turning and wait for it

const RATE_STOPPED = deg2rad(0.1)     # detumble is finished below this
const RATE_TUMBLING = deg2rad(6.0)    # detumble again above this
const SETTLED_ANGLE = deg2rad(0.05)
const SETTLED_RATE = deg2rad(0.03)
const LOST_ANGLE = deg2rad(0.5)       # leave HOLD beyond this

"What the mode logic looks at."
struct ModeInput
    rate::Float64           # size of the estimated rate, rad/s
    error::Float64          # angle from the target, rad
    slew_finished::Bool
    nav_ready::Bool
    tracker_lost::Bool
end

@valsplit function next_mode(Val(mode::Int), m::ModeInput, count::Int)
    (SAFE, 0)
end

# Each method returns the mode for this cycle and the exit counter.
@inline persist(ok::Bool, count::Int, needed::Int, here::Int, there::Int) =
    !ok ? (here, 0) : count + 1 >= needed ? (there, 0) : (here, count + 1)

next_mode(::Val{DETUMBLE}, m::ModeInput, count::Int) =
    persist(m.rate < RATE_STOPPED && m.nav_ready && !m.tracker_lost, count, 10, DETUMBLE, SLEW)

next_mode(::Val{SLEW}, m::ModeInput, count::Int) =
    m.tracker_lost ? (SAFE, 0) : m.slew_finished ? (SETTLE, 0) : (SLEW, 0)

next_mode(::Val{SETTLE}, m::ModeInput, count::Int) =
    m.tracker_lost ? (SAFE, 0) :
    persist(m.error < SETTLED_ANGLE && m.rate < SETTLED_RATE, count, 20, SETTLE, HOLD)

next_mode(::Val{HOLD}, m::ModeInput, count::Int) =
    m.tracker_lost ? (SAFE, 0) : m.error > LOST_ANGLE ? (SETTLE, 0) : (HOLD, 0)

next_mode(::Val{SAFE}, m::ModeInput, count::Int) =
    persist(m.rate < RATE_STOPPED && !m.tracker_lost, count, 20, SAFE, SLEW)
