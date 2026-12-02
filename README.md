# RIMAEL — Modelica thermal model

Lumped thermal model of the rotating RIMAEL disk. Each angular sector exchanges heat with the fuel, the shield, and the TPV arc. Built as a Modelica 4 directory package, `RIMAEL/`.

The top-level experiment is `RIMAEL.Reactor` (default stop time 700 s).

## What the simulation represents

1. The fuel plate is one lumped mass heated by `P0`, then by the decay term after `tShutdown`.
2. The disk is 12 sections of 30°. Each section is a `TwoFaceDiskSection`: two half-capacities tied through the disk thickness.
3. Fuel and TPV exchange uses that 30° section. The overlap fraction scales radiation and helium conduction in both directions, including partial overlap.
4. Shield exchange uses the 30° section. It is on only while that whole section lies on a shield arc, in both directions. During that full view the flux is raised so a revolution moves the same heat as partial overlap.
5. After `tShutdown`, rotation stops. Helium conduction stays at the same conductance; it does not switch on at shutdown.
6. The shield is one graphite capacitor. The vacuum shell radiates to the cells through `AirbridgeAbsorption`.

Overlap is `CircularSegmentOverlapDeg`.

## Heat transfer

Radiation (`FracRadiation`):

`Q = f · Gr · σ · (Ta⁴ − Tb⁴)`

Conduction (`SwitchedThermalConductor`):

`Q = f · G · (Ta − Tb)`

`f` is the overlap fraction for fuel and TPV. For a shield arc it is 0, or the duty-cycle gain while the section is fully on that arc.

## How to run

Open `RIMAEL/package.mo` in OpenModelica (Modelica 4.0) and simulate `RIMAEL.Reactor`.

The app runner flattens this package to `RIMAEL_App.mo` with `_make_app_mo.py`.

## Files

| File | Purpose |
|------|---------|
| `RIMAEL/FracRadiation.mo` | View-fraction Stefan–Boltzmann link |
| `RIMAEL/SwitchedThermalConductor.mo` | View-fraction conduction |
| `RIMAEL/CircularSegmentOverlapDeg.mo` | Rotating arc against a fixed arc |
| `RIMAEL/DiskSection.mo`, `TwoFaceDiskSection.mo`, `Disk.mo` | The twelve sections |
| `RIMAEL/AirbridgeAbsorption.mo` | Shell-to-cell absorption |
| `RIMAEL/LiveExchange.mo` | Live power, speed, and temperature exchange |
| `RIMAEL/Reactor.mo` | The plant |
