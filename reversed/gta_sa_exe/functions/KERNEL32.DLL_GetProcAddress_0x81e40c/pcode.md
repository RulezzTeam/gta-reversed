# P-code Listing: `GetProcAddress`

> **Function:** `GetProcAddress` | **Entry:** `0x81e40c` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `KERNEL32.DLL` |
| **Qualified namespace** | `KERNEL32.DLL` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85806c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81e40c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x81e40c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |