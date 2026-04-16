# Embedded generator (extract to tools/gen_plugin_registry.py)

Extract the `python` block and save as `tools/gen_plugin_registry.py`, then run from repo root:

`python tools/gen_plugin_registry.py`

```python
#!/usr/bin/env python3
"""Scan source/ for plugin::* and direct 0x casts; map to libGTASA functions index."""
from __future__ import annotations

import json
import re
import sys
from collections import defaultdict
from dataclasses import asdict, dataclass
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[1]
SOURCE_ROOT = REPO_ROOT / "source"
LIBGTASA_FUNCTIONS = REPO_ROOT / "reversed" / "libGTASA.so" / "functions"
OUT_DIR = REPO_ROOT / "reversed" / "registry"
OUT_MD = OUT_DIR / "plugin_libgtasa_registry.md"
OUT_JSON = OUT_DIR / "plugin_libgtasa_registry.json"

RE_PLUGIN_CMAR = re.compile(
    r"plugin::CallMethodAndReturn\s*<\s*[^,]+,\s*(0x[0-9A-Fa-f]+)", re.I
)
RE_PLUGIN_CAR = re.compile(
    r"plugin::CallAndReturn\s*<\s*[^,]+,\s*(0x[0-9A-Fa-f]+)", re.I
)
RE_PLUGIN_CM = re.compile(r"plugin::CallMethod\s*<\s*(0x[0-9A-Fa-f]+)", re.I)
RE_PLUGIN_C = re.compile(r"plugin::Call\s*<\s*(0x[0-9A-Fa-f]+)", re.I)
RE_DIRECT_ADDR = re.compile(r"\)\s*(0x[0-9A-Fa-f]+)\s*\)\s*\(")
RE_COMMENT_RVA = re.compile(r"//\s*(0x[0-9A-Fa-f]+)\s*$")
RE_METHOD_DEF = re.compile(
    r"^[^/]*\b([A-Za-z_]\w*)\s*::\s*(operator\s*(?:new|delete|\[\]|[=+\-*/%<>!&|^]+)|[A-Za-z_]\w*)\s*\("
)


def normalize_rva(addr: str) -> str:
    return "0x" + addr[2:].lower()


def load_libgtasa_index() -> dict[tuple[str, str], list[dict]]:
    lookup: dict[tuple[str, str], list[dict]] = defaultdict(list)
    if not LIBGTASA_FUNCTIONS.is_dir():
        print(f"Warning: missing {LIBGTASA_FUNCTIONS}", file=sys.stderr)
        return lookup
    for path in sorted(LIBGTASA_FUNCTIONS.glob("index*.md")):
        text = path.read_text(encoding="utf-8", errors="replace")
        for line in text.splitlines():
            if "[docs](" not in line or not line.strip().startswith("|"):
                continue
            if "| Name |" in line or line.strip().startswith("| ----"):
                continue
            m_docs = re.search(r"\[docs\]\(([^/]+)/method\.md\)", line)
            if not m_docs:
                continue
            folder = m_docs.group(1)
            m_head = re.match(
                r"\|\s*`([^`]+)`\s*\|\s*`(0x[0-9A-Fa-f]+)`\s*\|\s*([^|]*?)\s*\|\s*`([^`]*)`\s*\|",
                line,
            )
            if not m_head:
                continue
            name, arm_addr, namespace, signature = m_head.groups()
            namespace = namespace.strip()
            entry = {
                "arm_addr": normalize_rva(arm_addr),
                "signature": signature,
                "folder": folder,
                "method_md": f"reversed/libGTASA.so/functions/{folder}/method.md",
                "code_c": f"reversed/libGTASA.so/functions/{folder}/code.c",
                "index_file": str(path.relative_to(REPO_ROOT)).replace("\\", "/"),
            }
            lookup[(namespace, name)].append(entry)
    return lookup


def plugin_kind_for_line(line: str) -> str:
    if "CallMethodAndReturn" in line:
        return "CallMethodAndReturn"
    if "CallAndReturn" in line:
        return "CallAndReturn"
    if "CallMethod" in line:
        return "CallMethod"
    if "plugin::Call" in line:
        return "Call"
    return "unknown"


def find_rva_in_line(line: str) -> str | None:
    for rx in (RE_PLUGIN_CMAR, RE_PLUGIN_CAR, RE_PLUGIN_CM, RE_PLUGIN_C):
        m = rx.search(line)
        if m:
            return normalize_rva(m.group(1))
    return None


def scan_upward_context(lines: list[str], line_idx: int) -> tuple[str | None, str | None, str | None]:
    rva = None
    cls = None
    meth = None
    start = max(0, line_idx - 60)
    for i in range(line_idx, start - 1, -1):
        line = lines[i].rstrip("\n")
        if line.strip().startswith("//") and "plugin::" not in line:
            m = RE_COMMENT_RVA.search(line)
            if m:
                rva = normalize_rva(m.group(1))
            continue
        m = RE_METHOD_DEF.match(line)
        if m and "RH_ScopedInstall" not in line:
            cls = m.group(1)
            op = m.group(2)
            meth = op.replace(" ", "") if op.startswith("operator") else op
            break
    return rva, cls, meth


def _template_mentions_float(plugin_line: str) -> bool | None:
    m = re.search(
        r"plugin::(?:CallMethodAndReturn|CallAndReturn|CallMethod|Call)\s*<([^>]+)>",
        plugin_line,
    )
    if not m:
        return None
    parts = [p.strip() for p in m.group(1).split(",")]
    return any(p.replace(">", "").strip() == "float" for p in parts)


def _signature_float_after_cvector(sig: str) -> bool:
    if re.search(r"CVector\s+\w+\s*,\s*f", sig, re.I):
        return True
    m = re.search(r"CVector\b", sig)
    if not m:
        return "float" in sig.lower()
    return "float" in sig[m.end() : m.end() + 96].lower()


def pick_libgtasa_entry(
    lookup: dict[tuple[str, str], list[dict]],
    namespace: str | None,
    name: str | None,
    plugin_line: str,
) -> tuple[dict | None, str]:
    if not namespace or not name:
        return None, "no_class_or_method_from_source"
    key = (namespace, name)
    cands = lookup.get(key)
    if not cands:
        return None, f"no_libGTASA_row_for_{namespace}::{name}"
    if len(cands) == 1:
        return cands[0], ""
    wf = _template_mentions_float(plugin_line)
    if wf is not None:
        filtered = [e for e in cands if _signature_float_after_cvector(e["signature"]) == wf]
        if len(filtered) == 1:
            return filtered[0], "overload_filtered_by_float_template"
        if filtered:
            cands = filtered
    hints = re.findall(r"\b(C[A-Z]\w*)\s*\*", plugin_line)
    scored = []
    for e in cands:
        sig = e["signature"]
        score = sum(1 for h in hints if h in sig)
        scored.append((score, e))
    scored.sort(key=lambda x: -x[0])
    best = scored[0][1]
    note = f"overload_pick_score={scored[0][0]}_of_{len(cands)}"
    if len(cands) > 1 and scored[0][0] == scored[1][0]:
        note += ";ambiguous_overload"
    return best, note


def iter_source_files():
    for ext in ("*.cpp", "*.h", "*.hpp"):
        yield from SOURCE_ROOT.rglob(ext)


@dataclass
class RegistryRow:
    source_path: str
    line: int
    class_name: str | None
    method_name: str | None
    win_rva: str | None
    rva_comment: str | None
    plugin_kind: str
    libgtasa_folder: str | None
    libgtasa_method_md: str | None
    libgtasa_code_c: str | None
    notes: str


def main() -> int:
    lookup = load_libgtasa_index()
    rows: list[RegistryRow] = []

    for path in sorted(iter_source_files(), key=lambda p: str(p).lower()):
        rel_s = str(path.relative_to(REPO_ROOT)).replace("\\", "/")
        try:
            text = path.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        lines = text.splitlines()

        for i, line in enumerate(lines):
            stripped = line.strip()
            if stripped.startswith("//") and "plugin::" not in line:
                continue
            if "NOTSA_UNREACHABLE" in line and "plugin::" in line:
                continue

            if "plugin::" in line:
                if "//" in line:
                    pre, _, _ = line.partition("//")
                    if "plugin::" not in pre:
                        continue
                if not any(
                    x in line
                    for x in (
                        "plugin::CallMethodAndReturn",
                        "plugin::CallAndReturn",
                        "plugin::CallMethod",
                        "plugin::Call",
                    )
                ):
                    continue
                addr = find_rva_in_line(line)
                kind = plugin_kind_for_line(line)
                rva_com, cls, meth = scan_upward_context(lines, i)
                win_rva = addr or rva_com
                lib_entry, note = pick_libgtasa_entry(lookup, cls, meth, line)
                extra = ""
                if win_rva and rva_com and addr and normalize_rva(addr) != normalize_rva(rva_com):
                    extra = f"rva_mismatch_template={addr}_comment={rva_com}"
                notes = ", ".join(x for x in (note, extra) if x)
                rows.append(
                    RegistryRow(
                        source_path=rel_s,
                        line=i + 1,
                        class_name=cls,
                        method_name=meth,
                        win_rva=win_rva,
                        rva_comment=rva_com,
                        plugin_kind=kind,
                        libgtasa_folder=lib_entry["folder"] if lib_entry else None,
                        libgtasa_method_md=lib_entry["method_md"] if lib_entry else None,
                        libgtasa_code_c=lib_entry["code_c"] if lib_entry else None,
                        notes=notes,
                    )
                )
                continue

            if "0x" in line and (
                "__cdecl" in line or "__thiscall" in line or "__stdcall" in line
            ):
                for mm in RE_DIRECT_ADDR.finditer(line):
                    addr = normalize_rva(mm.group(1))
                    rva_com, cls, meth = scan_upward_context(lines, i)
                    lib_entry, note = pick_libgtasa_entry(lookup, cls, meth, line)
                    rows.append(
                        RegistryRow(
                            source_path=rel_s,
                            line=i + 1,
                            class_name=cls,
                            method_name=meth,
                            win_rva=addr,
                            rva_comment=rva_com,
                            plugin_kind="direct_cast",
                            libgtasa_folder=lib_entry["folder"] if lib_entry else None,
                            libgtasa_method_md=lib_entry["method_md"] if lib_entry else None,
                            libgtasa_code_c=lib_entry["code_c"] if lib_entry else None,
                            notes=note,
                        )
                    )

    OUT_DIR.mkdir(parents=True, exist_ok=True)
    OUT_JSON.write_text(
        json.dumps([asdict(r) for r in rows], indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )
    out_lines = [
        "# Plugin / direct-call registry → libGTASA.so",
        "",
        f"Generated by `tools/gen_plugin_registry.py`. Rows: **{len(rows)}**.",
        "",
        "| Source | Line | Class | Method | Win RVA | Kind | libGTASA folder | method.md | code.c | Notes |",
        "|--------|------|-------|--------|---------|------|-----------------|-----------|--------|-------|",
    ]
    for r in rows:
        md = r.libgtasa_method_md or ""
        cc = r.libgtasa_code_c or ""
        fold = r.libgtasa_folder or ""
        out_lines.append(
            f"| `{r.source_path}` | {r.line} | {r.class_name or ''} | {r.method_name or ''} | {r.win_rva or ''} | {r.plugin_kind} | `{fold}` | `{md}` | `{cc}` | {r.notes.replace('|', '/')} |"
        )
    out_lines.append("")
    OUT_MD.write_text("\n".join(out_lines), encoding="utf-8")
    matched = sum(1 for r in rows if r.libgtasa_folder)
    print(f"Wrote {OUT_MD} and {OUT_JSON} ({len(rows)} rows, {matched} with libGTASA match).")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
```
