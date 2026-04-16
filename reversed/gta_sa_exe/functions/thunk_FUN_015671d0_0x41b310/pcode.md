# P-code Listing: `thunk_FUN_015671d0`

> **Function:** `thunk_FUN_015671d0` | **Entry:** `0x41b310` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074bdd0` | `0x74bdd0` | — | [method.md](../FUN_0074bdd0_0x74bdd0/method.md) | No |
| `FUN_0074be70` | `0x74be70` | — | [method.md](../FUN_0074be70_0x74be70/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15671e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bdd0, 8), (const, 0x0, 4), (const, 0x253f2fa, 4...` | Direct function call |
| 1 | `0x15671e6` | **INDIRECT** | `(ram, 0x9689dc, 4)` | `(ram, 0x9689dc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x15671e6` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x41b1a0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x15671e6` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x41b1b0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x15671e6` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x41b1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1567204` | **CALL** | `` | `(ram, 0x74be70, 8), (const, 0x253f2fa, 4), (unique, 0x100...` | Direct function call |
| 6 | `0x1567204` | **INDIRECT** | `(ram, 0x9689dc, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1567204` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x41b1d0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1567204` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x41b2f0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x1567204` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x41b300, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x156720c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156720e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x156720e` | **COPY** | `(ram, 0x9689dc, 4)` | `(ram, 0x9689dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |