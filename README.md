# RIMAEL — Modelica thermal model

Lumped thermal model of the **rotating RIMAEL disk**: each angular sector heats up while it faces the **fuel**, then cools while it faces the **TPV (solar-cell) side** and the **shield** arcs. Built in Modelica 4 / Buildings 12 (directory package `RIMAEL/`).

The top-level experiment is `RIMAEL.Reactor` (default stop time **700 s**).

---

## What the simulation represents

```mermaid
flowchart LR
  subgraph hot["Hot side"]
    Fuel["Fuel plate<br/>heat capacity + fission / decay power"]
  end
  subgraph disk["Rotating disk"]
    Sec["12 two-face sectors<br/>each with heat capacity"]
  end
  subgraph cold["Cold side"]
    TPV["TPV / solar-cell arc"]
    Sh["Shield arcs"]
    Cool["Fixed cool-water sink<br/>333.15 K"]
  end
  Fuel -->|"radiation + (after shutdown) gap conduction"| Sec
  Sec -->|"radiation + conduction<br/>when overlapping"| TPV
  Sec -->|"radiation + conduction<br/>when overlapping"| Sh
  TPV --> Cool
  Sh --> Cool
```

Physically:

1. The **fuel plate** is a single lumped mass heated by a prescribed power `P0` (then decay heat after shutdown).
2. The **disk** is split into **12 equal angular sectors** (30° each). Each sector is a `TwoFaceDiskSection` (two faces thermally coupled through the disk thickness).
3. As the disk rotates, each sector’s **view fraction** toward fuel / TPV / shields rises and falls. Heat transfer is gated by that fraction.
4. After `tShutdown`, rotation stops and **gap-atmosphere conduction** between fuel and disk turns on (natural-convection stack in `GapAtmosphere`).

---

## Angular layout (fixed “static” arcs)

The circle is divided into **N = 12** sections. Overlap is computed by `CircularSegmentOverlapBySections`: a **mobile** arc (the disk sector, 2 sections = 60°) rotates at `rotRPS`, and a **static** arc models each environment zone.

```mermaid
%%{init: {'theme': 'neutral'}}%%
pie showData
  title Static arcs around the disk (N = 12)
  "Fuel (sects 2–3)" : 2
  "Shield 1 (sects 4–5)" : 2
  "TPV / solar cells (sects 6–11)" : 6
  "Shield 2 (sects 12–1)" : 2
```

| Zone | Start section `sS1` | Length `Ls1` | Role |
|------|---------------------|--------------|------|
| Fuel | 2 | 2 | Heats the disk by radiation (`Gr_fuel`) |
| Shield 1 | 4 | 2 | Cool sink (`Gr_shield`, here 0 → radiation off) |
| **TPV** | **6** | **6** | **Half-disk cooling toward solar cells** (`Gr_tpv`) |
| Shield 2 | 12 | 2 | Cool sink (wraps across 0°) |

Each disk sector `section_num = 1…12` is a **mobile** arc of length `Lm = 2`. Overlap **fraction** `f ∈ [0,1]` is:

\[
f = \frac{\text{overlap length}}{\text{mobile arc length}}
\]

so `f = 1` means that sector fully faces that zone.

```mermaid
sequenceDiagram
  participant Sector as Disk sector (mobile 60°)
  participant Fuel as Fuel arc (60°)
  participant TPV as TPV arc (180°)
  Note over Sector: Rotates at rotRPS (0.2 rev/s before shutdown)
  Sector->>Fuel: High f → strong radiative heating
  Sector->>TPV: High f → strong radiative cooling toward cells
  Note over Sector: Temperature rises then falls once per revolution
```

---

## Model hierarchy

```mermaid
flowchart TB
  Reactor["Reactor<br/>power schedule, cool sink, atmospheres"]
  Disk["Disk<br/>12 × TwoFaceDiskSection"]
  TwoFace["TwoFaceDiskSection<br/>face A + face B + through-thickness G"]
  Section["DiskSection<br/>C, FracRadiation ×4, SwitchedConductor ×4"]
  Overlap["CircularSegmentOverlapBySections"]
  Rad["FracRadiation<br/>Q = f · Gr · σ · (Tₐ⁴ − Tᵦ⁴)"]
  Cond["SwitchedThermalConductor<br/>Q = f · G(t) · ΔT"]

  Reactor --> Disk
  Disk --> TwoFace
  TwoFace --> Section
  Section --> Overlap
  Section --> Rad
  Section --> Cond
  Overlap -->|"f(t)"| Rad
  Overlap -->|"f(t)"| Cond
```

### `DiskSection` (one face of one sector)

- One **heat capacitor** `C` (half of the two-face capacity).
- Four **radiative** branches to fuel / shield1 / TPV / shield2, each scaled by its own overlap `f`.
- Four **switched conductive** branches (same overlaps). Before `tSwitch`, `G = 0`; after, `G = Gon` (contact / post-stop conduction).
- Outer parameters: `Gr_fuel`, `Gr_shield`, `Gr_tpv`, shared `rotRPS_common`.

### `TwoFaceDiskSection`

- Two `DiskSection`s (capacity `C/2` each) linked by a thick-disk `ThermalConductor` (`G = 18149` W/K).
- Exposes radiation and conduction ports on **both faces** (side 1 and side 2).

### `Disk`

- Instantiates sections **1…12**.
- Buses all fuel / TPV / shield ports together so every sector sees the same environment temperatures.
- Temperature sensors `tSens1…12` for plotting sector histories.

### `Reactor` (system)

| Component | Role |
|-----------|------|
| `FuelPlate` | `C = 35534` J/K, start ≈ 1250 °C |
| `prescribedHeatFlow` + `Qexpr` | Steady fission power then ANS-like decay |
| `disk` | Rotating disk, start ≈ 1100 °C |
| `coolWaterTemp` | Fixed 60 °C sink for TPV + shields |
| `AtmosphereFuelDisk` ×2 | Post-shutdown fuel↔disk gap (Buildings airflow + conduction) |
| `rpsDisk = 0.2` | Disk speed until `tShutdown = 240` s, then 0 |

**Power law** (simplified):

- `time < tShutdown`: `Q = P0` (≈ 384 kW).
- After: decay form  
  `0.0128 · P0 · (τ⁻⁰·² − (7200+τ)⁻⁰·²)` with `τ` in hours after shutdown.

---

## Heat-transfer equations (core)

**Radiation** (`FracRadiation`):

\[
\dot Q = f\cdot G_{r,\mathrm{base}}\cdot\sigma\cdot(T_a^4 - T_b^4)
\]

**Switched conduction** (`SwitchedThermalConductor`):

\[
G(t)=\begin{cases}0 & t < t_{\mathrm{switch}}\\ G_{\mathrm{on}} & t \ge t_{\mathrm{switch}}\end{cases}
\qquad
\dot Q = f\cdot G(t)\cdot(T_a - T_b)
\]

So while spinning, heat exchange is almost purely **view-fraction radiation**. After stop, **conduction** (and the gap-atmosphere path) can dominate.

---

## Typical simulation story (0 → 700 s)

```mermaid
gantt
  title Reactor timeline (default experiment)
  dateFormat X
  axisFormat %s
  section Power
  Full power P0           :active, 0, 240
  Decay heat              :crit, 240, 700
  section Disk motion
  Spin 0.2 rev/s          :active, 0, 240
  Stopped                 :done, 240, 700
  section Heat paths
  Radiation by overlap    :active, 0, 700
  Gap / contact conduction:crit, 240, 700
```

1. **0–240 s** — Disk spins; each sector periodically faces fuel (heats) then TPV (cools toward the cell-side sink). Fuel plate held near high temperature by `P0`.
2. **At 240 s** — Power drops to decay; rotation → 0; conductive gaps activate.
3. **240–700 s** — Transient cooldown / redistribution with atmospheres and fixed cool-water boundary.

Useful plots: `FuelPlate.T`, `disk.tSens*.T`, overlap fractions inside a `DiskSection`, and `GapAtmosphere` air temperature.

---

## How to run

Open the `RIMAEL/` folder (or `RIMAEL/package.mo`) in OpenModelica / Dymola (needs **Modelica 4.0** and **Buildings 12.1**). Simulate model:

```text
RIMAEL.Reactor
```

Default experiment annotation: `StopTime = 700`, `Interval = 0.2`.

The Vite app runner builds a Buildings-free flat file `RIMAEL_App.mo` from this package via `_make_app_mo.py`.

---

## File map

| File | Purpose |
|------|---------|
| `RIMAEL/package.mo` | Package root + library uses |
| `RIMAEL/FracRadiation.mo` | View-fraction Stefan–Boltzmann link |
| `RIMAEL/CircularSegmentOverlapDeg.mo` / `…BySections.mo` | Rotating vs static arc overlap |
| `RIMAEL/DiskSection.mo` / `TwoFaceDiskSection.mo` / `Disk.mo` | Spatial discretization of the disk |
| `RIMAEL/SwitchedThermalConductor.mo` | Contact conductance after stop |
| `RIMAEL/GapAtmosphere.mo` | Fuel–disk air gap + chimney stack after stop |
| `RIMAEL/Reactor.mo` | Full plant thermal scenario |
