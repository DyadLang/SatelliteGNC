# How the flight software and its test satellite work

This describes the full mission, `GeoMission`. The simple loop is in
[`notes.md`](../notes.md).

## The satellite (`dyad/`)

**Body.** 60 kg, principal moments of inertia 10, 8 and 6 kg m². Position and velocity follow
two-body gravity plus applied force. Attitude is a unit quaternion `[vector; scalar]` that takes
body axes to inertial axes, so there is no orientation it cannot represent. Euler's equations
give the turn rate, including gravity-gradient torque.

**Thrusters.** Eight 0.5 N jets, specific impulse 180 s. Jets 1-4 sit at alternate
corners of the body; jets 5-8 sit opposite and push the opposite way. Jet `j` and jet `j+4`
together give torque and no net force. Each jet applies its force in proportion to the
fraction of the cycle its valve is open.

**Sensors.** The star tracker gives attitude every 0.1 s, one cycle late, with 5×10⁻⁵ rad of
noise per axis. It has no solution during an outage or a fast spin. The gyro gives turn rate
with 2×10⁻⁵ rad/s of noise and a constant offset the software does not know.

## One cycle of flight software (`FlightSoftware`)

It runs every 0.1 s, takes in the measurements and gives out the valve commands. The same
algorithms exist twice: as Dyad blocks, which become the C flight code, and as an
independent Julia version (`gnc_step` in `flight/src/step.jl`).

| Step | Dyad component | Julia file |
|---|---|---|
| Screen | `MeasurementScreen` | `step.jl` |
| Navigate | `AttitudeFilter` | `navigation.jl` |
| Choose a mode | `ModeLogic` | `modes.jl` |
| Guide | `SlewGuidance` | `guidance.jl` |
| Control | `AttitudeTracker` | `control.jl` |
| Allocate | `PulseAllocator` | `allocation.jl` |

1. **Screen.** A measurement that is not finite, or a tracker solution marked invalid, is
   not used. The same goes for a corrupted command from the ground.
2. **Navigate.** A multiplicative extended Kalman filter with six states:
   three for attitude error, three for gyro bias. The gyro carries the attitude forward; the
   star tracker, first moved forward by its known delay, corrects both.
3. **Choose a mode.** See the table below.
4. **Guide.** A slew is a single rotation about one fixed axis from the current
   attitude to the target: speed up at 0.5°/s², coast at 2°/s, slow down.
5. **Control.** Torque is
   `-Kp·angle error - Kd·rate error + J·reference acceleration + ω×Jω`, with
   `Kp = 5, 4, 3` and `Kd = 14, 11.2, 8.4`: 0.71 rad/s bandwidth and damping ratio 0.99.
6. **Allocate.** Splits the torque among the jets, then converts thrust to
   valve time.

### Modes

| Mode | Does | Leaves when |
|---|---|---|
| Detumble | brakes the spin | below 0.1°/s for 1 s with an attitude fix → Slew |
| Slew | follows the planned turn | the plan ends → Settle |
| Settle | holds the target | within 0.05° and 0.03°/s for 2 s → Hold |
| Hold | holds the target | more than 0.5° off → Settle |
| Safe | brakes and waits | the tracker is back and the rate below 0.1°/s for 2 s → Slew |

Slew, Settle and Hold go to Safe when the star tracker is lost. Spinning faster than 6°/s
returns to Detumble.

The ground can send a new target in any cycle. Slew, Settle and Hold then return to Detumble,
so the craft comes to rest before it plans the next turn. Detumble and Safe finish first.

### Sharing torque among jets that only push

Firing jets 1-4 equally produces no force and no torque, and neither does firing jets 5-8.
So the allocator solves for the eight thrusts exactly, then shifts each group until its
smallest thrust is zero. No thrust is negative, and no other solution uses less total
thrust.

Requests beyond the jets' strength are scaled down on all axes together, which keeps the
direction. A valve cannot open for less than 5 ms, so shorter pulses are not fired, and the
missing torque is added to the next cycle's request.

## Why every build gives the same bits

Some processors can multiply and add in one step with one rounding. If the compiler is free to
choose, two builds of the same source differ in the last digit, and the differences grow.

The generated C is compiled with `-ffp-contract=off`, which forbids that. Always generate it
with `scripts/generate_flight_code.jl`, which starts a fresh Julia. After a simulation in the
same session, the export can add the terms of a sum in a different order, and so round
differently.

Compiled by gcc and by clang, at several optimisation levels, and for ARM64 (emulated), the C
gives identical output over 6600 recorded cycles.

If the C is given a number outside a function's domain, such as an infinite angle for `sin`,
it prints a message and stops the program. `MeasurementScreen` keeps such numbers out. Flight
use would need a safer response: the function to change is `synch_fatal` in `synchjulia.h`.

The Julia version avoids the problem in its own way:

- its 3×3 products and inverse are written out with plain `*` and `+`
  (`linear_algebra.jl`);
- every x86 library is built for the same instruction set.

The Julia version's output was identical on x86 with and without that instruction, and on emulated ARM64.

## Requirements (`src/requirements.jl`)

| Requirement | Limit |
|---|---:|
| Time from release to on station | 150 s |
| Pointing error on station | 0.1° |
| Residual rate on station | 0.05°/s |
| Distance from the planned path while slewing | 0.5° |
| Attitude estimate error on station | 0.02° |
| Propellant used | 20 g |

These limits were chosen for this demo; they do not come from a real mission.

## References

- F. L. Markley and J. L. Crassidis, *Fundamentals of Spacecraft Attitude Determination and
  Control*, Springer, 2014. Quaternions, Kalman filter, gravity gradient.
- B. Wie, *Space Vehicle Dynamics and Control*, AIAA, 2008. Single-axis slews.
