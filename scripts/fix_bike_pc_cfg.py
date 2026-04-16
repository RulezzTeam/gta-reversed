"""
Repair Ghidra CFG issues in scripts/_bike_pc_raw.c → scripts/_bike_pc_raw_fixed.c

- Inline LAB_00783734 (wheel-line iterator tail) at joined_r0x00783730 (removes unreachable placement).
- Add `return` after LAB_0078334c so the postponed branch cannot fall into the tail.

Run after: python scripts/extract_bike_pc.py
"""
from __future__ import annotations

import pathlib

ROOT = pathlib.Path(__file__).resolve().parents[1]
SRC = ROOT / "scripts/_bike_pc_raw.c"
OUT = ROOT / "scripts/_bike_pc_raw_fixed.c"

GOTO_LINE = "      if (lVar30 != 0x78) goto LAB_00783734;\n"


def main() -> None:
    lines = SRC.read_text(encoding="utf-8", errors="replace").splitlines(keepends=True)

    goto_i = None
    for i, ln in enumerate(lines):
        if ln == GOTO_LINE:
            goto_i = i
            break
    if goto_i is None:
        raise SystemExit("goto LAB_00783734 line not found")

    tail_lab_i = None
    for i, ln in enumerate(lines):
        if ln.strip() == "LAB_00783734:":
            tail_lab_i = i
    if tail_lab_i is None:
        raise SystemExit("LAB_00783734 label not found")

    tail_end = None
    for j in range(tail_lab_i, len(lines)):
        if "goto joined_r0x00783730" in lines[j]:
            tail_end = j
            break
    if tail_end is None:
        raise SystemExit("tail goto joined_r0x00783730 not found")

    tail = lines[tail_lab_i : tail_end + 1]
    if tail and not tail[-1].endswith("\n"):
        tail[-1] = tail[-1] + "\n"

    if tail_lab_i < 2 or lines[tail_lab_i - 1].strip() != "return;":
        raise SystemExit("expected `return;` before tail LAB block")

    # Drop: [0 .. goto_i] keeps lines before `if (lVar30...)`; we rebuild:
    # [0:goto_i] + tail + [goto_i+1 : tail_lab_i-1]
    head = lines[:goto_i]
    mid = lines[goto_i + 1 : tail_lab_i - 1]
    out_lines = head + tail + mid

    text = "".join(out_lines)

    text = text.replace(
        "LAB_0078334c:\n"
        "                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */\n"
        "    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =\n"
        "         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);\n"
        "  }\n",
        "LAB_0078334c:\n"
        "                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */\n"
        "    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =\n"
        "         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);\n"
        "    return;\n"
        "  }\n",
    )

    OUT.write_text(text, encoding="utf-8")
    print("Wrote", OUT, "lines", text.count("\n"))


if __name__ == "__main__":
    main()
