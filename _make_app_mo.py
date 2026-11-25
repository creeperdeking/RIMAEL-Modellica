"""Generate RIMAEL_App.mo from the RIMAEL/ directory package (no Buildings)."""
from __future__ import annotations

from pathlib import Path

HERE = Path(__file__).resolve().parent
PKG = HERE / "RIMAEL"

ORDER = [
    "mod360",
    "mod2pi",
    "overlapInterval",
    "overlapArcLenDeg",
    "CircularSegmentOverlapDeg",
    "CircularSegmentOverlapBySections",
    "FracRadiation",
    "SwitchedThermalConductor",
    "DiskSection",
    "TwoFaceDiskSection",
    "Disk",
    "GapAtmosphere",
    "AirbridgeAbsorption",
    "LiveExchange",
    "Reactor",
]

GAP_STUB = r'''  model GapAtmosphere
    "Simple fuel-disk gap after shutdown (no Buildings; for app runner)."
    parameter Real tSwitch;
    RIMAEL.SwitchedThermalConductor FuelGapConductor(Goff = 0, Gon = 61.6, tSwitch = tSwitch) annotation(
      Placement(transformation(origin = {0, 0}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a port_a annotation(
      Placement(transformation(extent = {{-110, -10}, {-90, 10}}), iconTransformation(extent = {{-110, -10}, {-90, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b port_b annotation(
      Placement(transformation(extent = {{90, -10}, {110, 10}}), iconTransformation(extent = {{90, -10}, {110, 10}})));
    Modelica.Blocks.Sources.RealExpression fractionalConductance(y = 1) annotation(
      Placement(transformation(extent = {{-40, 20}, {-20, 40}})));
  equation
    connect(fractionalConductance.y, FuelGapConductor.f);
    connect(FuelGapConductor.port_a, port_b);
    connect(FuelGapConductor.port_b, port_a);
    annotation(
      Icon(coordinateSystem(preserveAspectRatio = false, extent = {{-100, -100}, {100, 100}}), graphics = {
        Ellipse(extent = {{-100, 100}, {100, -100}}, lineColor = {0, 0, 0}, fillColor = {170, 213, 255}, fillPattern = FillPattern.Solid),
        Text(extent = {{-80, 20}, {80, -20}}, textString = "Gap")}));
  end GapAtmosphere;
'''


def read_class(name: str) -> str:
    path = PKG / f"{name}.mo"
    text = path.read_text(encoding="utf-8")
    # Drop "within RIMAEL;" for nested packaging inside a single file.
    if text.startswith("within RIMAEL;"):
        text = text.split("\n", 1)[1]
    # Indent nested members by two spaces.
    lines = []
    for line in text.splitlines():
        lines.append(("  " + line) if line.strip() else "")
    return "\n".join(lines).rstrip() + "\n"


def main() -> None:
    if not (PKG / "package.mo").exists():
        raise SystemExit(f"Missing directory package at {PKG}")

    parts: list[str] = ["package RIMAEL\n"]
    for name in ORDER:
        if name == "GapAtmosphere":
            parts.append(GAP_STUB)
            continue
        body = read_class(name)
        if name == "Reactor":
            body = body.replace(
                "    replaceable package Medium = Modelica.Media.Air.DryAirNasa;\n",
                "",
            )
        parts.append(body)
    parts.append(
        '  annotation(\n    uses(Modelica(version = "4.0.0")));\nend RIMAEL;\n'
    )
    dest = HERE / "RIMAEL_App.mo"
    dest.write_text("\n".join(parts), encoding="utf-8")
    print(f"wrote {dest} ({dest.stat().st_size} bytes)")


if __name__ == "__main__":
    main()
