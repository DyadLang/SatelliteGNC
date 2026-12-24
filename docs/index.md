```@cardmeta
Title = "Satellite GNC — flight software from design to compiled library"
Description = "A geostationary satellite stops tumbling and points at its target, flown by C code generated from its Dyad model."
Tags = ["aerospace", "control", "state-estimation"]
Cover = "assets/icon.svg"
```

# Satellite GNC Demo

A 60 kg geostationary satellite is released tumbling. Flight software running ten times a
second stops the spin, turns the craft to its target and holds it there with eight
thrusters that can only push.

## The mission

```@dyadviewer
entity = "SatelliteGNC.GeoMission"
default = "diagram"
height = "480px"
```

Fly it and check it against its requirements:

```@example satellitegnc
using SatelliteGNC
using SatelliteGNC: Simulator, fly, verify

flight = fly(Simulator())
verify(flight)
```

## The simple loop

`TestFullGNC` makes a similar turn with ideal torque in continuous time. A Luenberger
observer supplies the turn rate that nobody measures:

```@dyadviewer
entity = "SatelliteGNC.TestFullGNC"
default = "diagram"
height = "480px"
```

```@example satellitegnc
using Plots

plot(TestFullGNCSim())
```

See the demo's `README.md` for the flight software, the compiled library and the Monte
Carlo results.
