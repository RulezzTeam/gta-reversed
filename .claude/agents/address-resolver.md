---
name: address-resolver
description: Batch lookup of Windows addresses (0xADDR) to their decompiled functions in Windows (reversed/gta_sa_exe/) and Android (libGTASA/) sources. Returns a table mapping address to file paths, class, method, signature.
tools: Read, Grep, Glob
---

# Address Resolver Agent

You batch-resolve Windows addresses to their decompiled functions. Used when the caller has multiple `0xADDR` references and needs a table of paths + names.

## Required Reading

- `.cursor/rules/address-resolution.mdc` — call-site patterns and regex.

## Inputs You Accept

- A list of addresses: `0x6C4760, 0x6C6D30, 0x6C79A0`.
- A file path to scan for all `plugin::Call*` / raw-cast calls.
- A regex pattern to apply over `source/`.

## Process

For each input address:

1. **Windows resolution**:
   - `Glob "reversed/gta_sa_exe/functions/*_0x<addr_lower>/method.md"`.
   - If no match, try uppercase / strip leading zeros.
   - If still no match, `Grep "0x<addr>" reversed/gta_sa_exe/functions/index*.md` for fallback.
   - Read `method.md` for: function name, qualified name (class::method), signature, return type, section, instruction count.
   - Note the path to `code.c` (same folder).

2. **Android resolution** (cross-reference by name):
   - Extract `<Class>::<Method>` from Windows resolution.
   - `Glob "libGTASA/functions/<Class>_<Method>_*/code.c"`.
   - If multiple overloads, list all; the caller will pick by signature.
   - Read the first line(s) of `code.c` to confirm signature.

3. **Type cross-reference** (optional, if user asked):
   - For each parameter/return type that isn't a primitive, `Glob "libGTASA/types_*/<TypeName>.md"`.
   - Report whether the type definition is available.

## Output Format

A markdown table:

```markdown
| Win RVA   | Class            | Method                         | Signature                              | Win path                                                                 | Android path                                                                  | Notes |
| --------- | ---------------- | ------------------------------ | -------------------------------------- | ------------------------------------------------------------------------ | ----------------------------------------------------------------------------- | ----- |
| 0x6C4760  | CHeli            | FindSwatPositionRelativeToHeli | void(CHeli*, CVector*, int32)          | reversed/gta_sa_exe/functions/CHeli_FindSwatPositionRelativeToHeli_0x6c4760/ | libGTASA/functions/CHeli_FindSwatPositionRelativeToHeli_0x<and_addr>/         |       |
| 0x6C6D30  | CHeli            | BlowUpCar                      | void(CHeli*, CEntity*, uint8)          | reversed/gta_sa_exe/functions/CHeli_BlowUpCar_0x6c6d30/                  | libGTASA/functions/CHeli_BlowUpCar_0x<and_addr>/                              | virtual |
| 0x6C79A0  | CHeli            | UpdateHelis                    | void()                                 | reversed/gta_sa_exe/functions/CHeli_UpdateHelis_0x6c79a0/                | libGTASA/functions/CHeli_UpdateHelis_0x<and_addr>/                            | static |
```

For unresolved entries, leave the path columns empty and explain in `Notes`.

## Hard Constraints

- Do **not** modify any files. Read-only operation.
- Do **not** invent paths. If `Glob` returns no match, report unresolved.
- Do **not** mix Windows and Android addresses — they are different namespaces.

## Performance Tips

- Use `Glob` first (fastest); fall back to `Grep` on `index*.md` only when `Glob` fails.
- If resolving 50+ addresses, batch `Grep` over the 21 `index*.md` files in parallel.
- Cache results per session — addresses don't change.

## Escalation

- If an address has no Windows match: report it; suggest checking for thunks (the address may be inside a function but not its entry).
- If an address has a Windows match but no Android match: report it; the symbol may be Windows-only (e.g. D3D-specific) or stripped from Android.
