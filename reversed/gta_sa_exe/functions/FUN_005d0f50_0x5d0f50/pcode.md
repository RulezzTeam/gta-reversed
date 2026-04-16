# P-code Listing: `FUN_005d0f50`

> **Function:** `FUN_005d0f50` | **Entry:** `0x5d0f50` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_0053cf00` | `0x53cf00` | — | [method.md](../FUN_0053cf00_0x53cf00/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0f5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d0f67` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2 | `0x5d0f67` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x86bae8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d0f67` | **COPY** | `(unique, 0x1000002e, 4)` | `(const, 0x86baf0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5d0f67` | **COPY** | `(unique, 0x10000032, 4)` | `(const, 0x86bafc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d0f6c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d0f71` | **CALL** | `` | `(ram, 0x53cf00, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x5d0f79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |