# SatelliteGNC

<img src="./assets/icon.svg" width="96" align="right"/>

![The satellite turning to face Earth while the page shows its mode, pointing error and turn rate](./docs/images/live.gif)

*Recorded from the live view, at about 9 times real time. [Fly it yourself](#fly-it-live).*

A small geostationary satellite has just been released and is tumbling. Its flight
software has to stop the spin, turn it to face its target and hold it there, using
eight small thrusters that can only push.

The flight software is designed as Dyad blocks and turned into C. That C is compiled and
flown in the simulation, and checked against the blocks it came from:

- **The simulated satellite** is a Dyad model: orbit, tumbling, sunlight pushing on the
  panels, thrusters with a shortest possible pulse, and sensors with noise and offsets.
- **The flight software** is a second Dyad model, `FlightSoftware`, that runs ten times a
  second. Dyad's compiler writes it out as plain C.
- **A second version**, written independently in Julia, cross-checks the first.
- **The requirements** are code too. Each one is checked on a thousand randomly varied
  satellites.

Whether the simulation flies the Dyad blocks, the C or the Julia version, the satellite
follows the same path, down to the last bit.

Built with [Dyad](https://help.juliahub.com/dyad).

## Get this demo

This demo is part of the [DyadDemos](https://github.com/DyadLang/DyadDemos) collection.
Get it on its own with:

```sh
git clone https://github.com/DyadLang/SatelliteGNC.git
cd SatelliteGNC
```

## Getting Started

Open the cloned folder in VS Code with the
[Dyad extension](https://help.juliahub.com/dyad/dev/getting_started/).

## Start with the simple loop

`TestFullGNCSim` flies the same kind of turn with ideal torque and no timing, noise or
thrusters. It shows guidance, navigation and control as four blocks:

![Profile, controller, spacecraft and observer](./docs/layout/TestFullGNC.png)

![The ideal-torque maneuver](./full_gnc_maneuver.gif)

A Luenberger observer estimates how fast the craft turns by running a small model of it
beside the real one, so the controller can damp a spin nobody measures.
[`notes.md`](./notes.md) explains the design.

## The full mission

`GeoAcquisition` runs `GeoMission`:

![Sensors, flight computer, valves, thrusters and spacecraft](./docs/layout/GeoMission.png)

| Component | What it models |
|---|---|
| `Spacecraft` | 60 kg body in geostationary orbit, attitude as a quaternion, gravity-gradient torque |
| `SolarPressure` | force and torque from sunlight |
| `ThrusterCluster`, `Thruster` | eight one-way 0.5 N jets, valve pulses, propellant |
| `SkyView`, `StarTracker` | attitude 10 times a second; blinded by fast spin or an outage |
| `Gyro` | turn rate with noise and an unknown offset |
| `SignalSampler`, `SignalHold` | the crossings between continuous time and the 10 Hz clock |
| `FlightSoftware` | the flight software as Dyad blocks |
| `FlightComputer` | runs a compiled copy of the flight software once a cycle |

One of the last two flies each mission, chosen by `backend`.

```julia
using SatelliteGNC
using SatelliteGNC: Simulator, fly, disperse, verify

sim = Simulator(duration = 160.0)               # compiles the model once
verify(fly(sim))                                # the nominal satellite
verify(fly(sim, disperse(7)))                   # random satellite number 7
verify(fly(sim; outage = (15.0, 35.0)))         # star tracker blind for 20 s
```

## Fly it live

```sh
julia +dyad-3.6.0 --project=. scripts/fly_live.jl
```

Then open <http://localhost:8321>. The Dyad satellite is the environment, and the generated
C code flies it. You need a C compiler (`cc`). In the browser you can:

- click anywhere, Earth or the Sun to point the antenna there;
- hit the satellite with debris, or blind its star tracker;
- break thrusters, which the software is not told about.

The page only draws and sends commands, and the server accepts connections from your own
computer only. If you work on a remote machine, forward port 8321.

## From Dyad blocks to flight code

![Screening, navigation, modes, guidance, control and thruster allocation](./docs/layout/FlightSoftware.png)

Each cycle, `FlightSoftware` rejects bad measurements, estimates attitude and gyro offset
with a Kalman filter, picks a mode (detumble, slew, settle, hold or safe), plans the turn,
computes the torque and shares it among the eight jets.

```sh
dyad compile .
julia +dyad-3.6.0 --project=. scripts/generate_flight_code.jl
```

This writes the C to [`flight/generated/`](./flight/generated) and compiles it. The result
is a 57 kB library that needs no Julia, and it remembers everything in one struct.

**Tracing it.** Every equation in `gnc.c` has a comment naming its Dyad signal, and
[`trace.csv`](./flight/generated/trace.csv) gives the C line, the component and the Dyad source
line for each. Parameters keep their Dyad names: `control.Kp` becomes `control_Kp`.

**Checking it.** The same mission can fly each version:

```julia
Simulator(backend = "model")       # the Dyad blocks: model-in-the-loop
Simulator(backend = "generated")   # the C made from them: software-in-the-loop
Simulator(backend = "julia")       # the independent Julia version (the default)
```

| Check | Result |
|---|---|
| Generated C against the Dyad blocks, same measurements | identical to the last bit |
| Generated C against the Julia version, same measurements | same valve times and modes; the rest within 10⁻¹⁰ |
| Satellite's path with each of the three flying | identical to the last bit |
| Generated C built by gcc, clang and for ARM64 (emulated) | identical over 6600 cycles |
| Requirements, with the generated C flying | met in all 1000 varied missions |
| Lines of the C step function run by these checks | all 791 |
| MISRA C:2012, checked with cppcheck | 25 findings, listed below |
| Committed C against a fresh export | identical |

`scripts/check_flight_code.jl` measures the coverage and lists the MISRA findings. 24 are
rule 14.4, conditions the checker does not recognise as Boolean. The other is rule 8.7, about
the default parameters being visible to other files. None has been formally justified.

This is software-in-the-loop testing on a desktop computer. It is not a test on a flight
processor, and neither the C nor the tool that writes it has been qualified for flight.

## The independent version

`flight/src/` holds the package `GNCFlight`: the same algorithms written by hand in Julia,
as one pure function.

```julia
state, output = gnc_step(config, state, input)
```

Being separate code, it can catch a slip in either version. It cannot catch a mistake in the
algorithms, which the two share. JET and AllocCheck
verify that it has no type errors or run-time dispatch, and that it allocates no memory
unless it throws an error. It compiles too (this step needs a stock Julia, not Dyad's):

```sh
julia +release flight/build/build.jl
```

```julia
Simulator(backend = "library")     # compiled Julia, inside the simulation
Simulator(backend = "process")     # the same library in its own process, connected by pipes
```

## Results

The nominal mission:

![Angle from target, turn rate, gyro offset error and propellant over the 80 s mission](./docs/images/mission.png)

The spin is stopped in 4 s, the turn is flown at a steady 2°/s, and the craft is on
station 36 s after release, having used under 5 g of propellant.

`julia +dyad-3.6.0 --project=. scripts/monte_carlo.jl 1000 6 generated` varies mass,
inertia, thruster strength and alignment, sensor noise, gyro offset, sunlight and the
tumble at release.
All 1000 cases met every requirement:

| Requirement | Limit | Median | Worst | Worst case | Failures |
|---|---:|---:|---:|---:|---:|
| Time from release to on station | 150 s | 76.8 | 102 | 505 | 0 |
| Pointing error on station | 0.1 deg | 0.0193 | 0.0395 | 528 | 0 |
| Residual rate on station | 0.05 deg/s | 0.0219 | 0.0351 | 401 | 0 |
| Distance from the planned path while slewing | 0.5 deg | 0.0555 | 0.175 | 622 | 0 |
| Attitude estimate error on station | 0.02 deg | 0.00239 | 0.00389 | 72 | 0 |
| Propellant used | 20 g | 3.54 | 5.94 | 328 | 0 |

| Check | Result |
|---|---|
| Julia version: source, library and separate process | identical telemetry and motion, nominal and with an outage |
| Julia version on x86 with and without fused multiply-add, and ARM64 (emulated) | identical output over 800 recorded cycles |
| One cycle of the Julia version, on a desktop CPU | under 1 µs typical, 22 µs worst; a cycle lasts 100 ms |
| Simulation speed | an 80 s mission in about 0.1 s, once compiled |

A failed case is reproducible from its number alone.

## Limits

- The craft is rigid: no flexing panels or sloshing propellant.
- Thrusters open and close instantly, and their force is averaged over each 0.1 s cycle.
- The software points the craft; it does not control the orbit.
- Timing was measured on a desktop computer. Emulated ARM shows the same results but
  says nothing about speed.

## Tests

`Pkg.test()` checks the simple models against known answers, then flies the nominal, varied
and outage missions, and disturbs a live one. It exports the C again and checks it against the
Dyad blocks and the Julia version. If the Julia library has been built, that is checked too. The flight package has its own tests. CI runs both, and a
1000-case campaign every night.

## Further reading

- [`docs/algorithm_description.md`](./docs/algorithm_description.md): the equations and
  numbers behind each part of the flight software
- [`notes.md`](./notes.md): the simple loop
- The live view uses [three.js](https://threejs.org) (MIT) and coastlines from
  [Natural Earth](https://www.naturalearthdata.com) (public domain)
- [`docs/layout/LAYOUT_NOTES.md`](./docs/layout/LAYOUT_NOTES.md): how the diagrams are laid out
- The approach follows Nik Descher's JuliaCon 2026 talk,
  [From Design to Orbit: Julia-Powered GNC for GEO Satellites](https://www.youtube.com/watch?v=i4ZV06SoTcM)

## Dyad 3.6 validation

The project targets the `dyad-3.6.0` Julia distribution (Julia 1.13.4) and the Dyad 3.6.0
CLI. See the [3.6 upgrade validation report](docs/upgrade-3.6-validation.md) for toolchain
pins, executed checks and numerical comparisons against 3.5. The earlier
[3.5 report](docs/upgrade-3.5-validation.md) is kept as a historical record.
