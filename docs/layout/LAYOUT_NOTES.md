# Diagram layout

Every component has an icon in `assets/` and a box for each connector. Inputs are on the
left edge and outputs on the right. Blocks are 400 units square (200 inside a component),
and connectors sit every 50 units, so aligned blocks are joined by straight wires.

Signals with several parts travel as one array connection: `torque[3]`, `attitude[4]`,
`on_time[8]`. `TestFullGNC` went from 24 connections to 6 this way.

| Diagram | Layout |
|---|---|
| `GeoMission` | sensors → flight computer → valves → thrusters → spacecraft. Attitude returns over the top, rate underneath. One crossing |
| `TestFullGNC` | profile → controller → spacecraft → observer. Torque reaches the observer over the top; angles and rates return underneath. No crossings |
| `TestSatelliteClosedLoop` | target → controller → spacecraft, with feedback underneath. No crossings |

The images here were made with `dyad render` and headless Chromium. Other SVG converters
misplace the blocks, because they ignore `transform-origin`.

`dyad layout` (3.6.0) places these diagrams but swaps the branches of connections with three
ends, so the wires were routed by hand.

`tools/` holds the scripts from the previous layout. `set_ports.py` and `set_boxes.py`
contain tables for the earlier one-wire-per-axis ports and do not match the current components.
