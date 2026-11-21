"""Split monolithic RIMAEL.mo into RIMAEL/ directory package (one class per file)."""
from __future__ import annotations

import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
SRC = HERE / "RIMAEL.mo"
OUT = HERE / "RIMAEL"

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
    "Reactor",
]

CLASS_RE = re.compile(
    r"^[ \t]*(model|block|function)[ \t]+(\w+)\b.*?^[ \t]*end[ \t]+\2\s*;",
    re.MULTILINE | re.DOTALL,
)


def dedent_class(body: str) -> str:
    lines = body.splitlines()
    # Strip a common leading indent of 2 spaces from nested package members.
    stripped = []
    for line in lines:
        if line.startswith("  "):
            stripped.append(line[2:])
        else:
            stripped.append(line)
    return "\n".join(stripped).rstrip() + "\n"


def main() -> None:
    if not SRC.exists():
        raise SystemExit(f"Missing {SRC}")
    text = SRC.read_text(encoding="utf-8")
    matches = list(CLASS_RE.finditer(text))
    by_name = {m.group(2): m for m in matches}
    missing = [name for name in ORDER if name not in by_name]
    if missing:
        raise SystemExit(f"Missing classes: {missing}; found {sorted(by_name)}")

    uses_m = re.search(r"annotation\(\s*uses\([^;]+\)\s*\)\s*;", text, re.DOTALL)
    uses = (
        uses_m.group(0).strip()
        if uses_m
        else 'annotation(uses(Modelica(version = "4.0.0"), Buildings(version = "12.1.0")));'
    )

    OUT.mkdir(exist_ok=True)
    for name in ORDER:
        m = by_name[name]
        body = dedent_class(m.group(0))
        path = OUT / f"{name}.mo"
        path.write_text(f"within RIMAEL;\n{body}", encoding="utf-8")
        print(f"wrote {path.name} ({path.stat().st_size} bytes)")

    package_mo = f"""within ;
package RIMAEL
  {uses}
end RIMAEL;
"""
    (OUT / "package.mo").write_text(package_mo, encoding="utf-8")
    (OUT / "package.order").write_text("\n".join(ORDER) + "\n", encoding="utf-8")
    print(f"wrote package.mo + package.order ({len(ORDER)} classes)")

    # Keep a short pointer so old paths still explain where the sources went.
    SRC.write_text(
        """// RIMAEL sources live in the directory package ./RIMAEL/
// Open that folder (or loadFile("RIMAEL/package.mo")) in OpenModelica / Dymola.
// This file is intentionally empty of models — see RIMAEL/package.mo.
""",
        encoding="utf-8",
    )
    print(f"replaced {SRC.name} with a pointer comment")


if __name__ == "__main__":
    main()
