import re
from pathlib import Path

p = Path(r"c:/Workspace/gta-sa-new/libGTASA/functions/CBike_ProcessControl_0x782bc8.md")
t = p.read_text(encoding="utf-8", errors="replace")
# Match ```c after ## Decompiled C
m = re.search(r"## Decompiled C\r?\n\r?\n```c\r?\n(.*?)```", t, re.S)
if not m:
    raise SystemExit("no decompiled c block found")
out = Path(r"c:/Workspace/gta-sa-new/_bike_pc_extract.c")
out.write_text(m.group(1), encoding="utf-8")
print(out, len(m.group(1).splitlines()), "lines")
