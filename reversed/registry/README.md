# Registry

Artifacts (regenerate after changing `source/` or libGTASA index):

```text
python tools/gen_plugin_registry.py
```

- [`plugin_libgtasa_registry.md`](plugin_libgtasa_registry.md) — Markdown table (source file, line, class, method, Win RVA, plugin kind, libGTASA folder, paths to `method.md` / `code.c`, notes).
- [`plugin_libgtasa_registry.json`](plugin_libgtasa_registry.json) — same rows as JSON.

The generator script lives in [`tools/gen_plugin_registry.py`](../../tools/gen_plugin_registry.py). A copy is embedded in [`gen_plugin_registry_embedded.md`](gen_plugin_registry_embedded.md) (extract the `python` fenced block if the `.py` file needs to be recreated).

**Notes:** Rows without `libGTASA folder` need manual mapping (free functions, `FUN_*`-only names, or heuristic class/method detection failed). Overloads may still be wrong in edge cases; check the `Notes` column.
