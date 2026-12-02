"""Generate RIMAEL_App.mo from the RIMAEL/ directory package (no Buildings)."""
from __future__ import annotations

from pathlib import Path

HERE = Path(__file__).resolve().parent
PKG = HERE / "RIMAEL"

ORDER = [
    "mod360",
    "overlapInterval",
    "overlapArcLenDeg",
    "CircularSegmentOverlapDeg",
    "FracRadiation",
    "SwitchedThermalConductor",
    "DiskSection",
    "TwoFaceDiskSection",
    "Disk",
    "AirbridgeAbsorption",
    "decayPower",
    "LiveExchange",
    "liveCommit",
    "liveStep",
    "Reactor",
]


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
        parts.append(read_class(name))
    parts.append(
        '  annotation(\n    uses(Modelica(version = "4.0.0")));\nend RIMAEL;\n'
    )
    dest = HERE / "RIMAEL_App.mo"
    dest.write_text("\n".join(parts), encoding="utf-8")
    print(f"wrote {dest} ({dest.stat().st_size} bytes)")


if __name__ == "__main__":
    main()
