import re
import pathlib

ROOT = pathlib.Path(__file__).resolve().parents[1]
text = (ROOT / "libGTASA/functions/CBike_ProcessControl_0x782bc8.md").read_text(encoding="utf-8", errors="replace")
m = re.search(r"void __thiscall CBike::ProcessControl\(CBike \*this\)\s*\n", text)
if not m:
    raise SystemExit("start not found")
i = text.find("{", m.end())
depth = 0
end = None
for j in range(i, len(text)):
    if text[j] == "{":
        depth += 1
    elif text[j] == "}":
        depth -= 1
        if depth == 0:
            end = j
            break
body = text[i + 1 : end].strip()
out = ROOT / "scripts/_bike_pc_raw.c"
out.write_text(body, encoding="utf-8")
print("lines", body.count("\n"))
print("chars", len(body))
print("wrote", out)
