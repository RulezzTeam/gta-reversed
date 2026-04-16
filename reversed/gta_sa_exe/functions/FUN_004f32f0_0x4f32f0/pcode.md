# P-code Listing: `FUN_004f32f0`

> **Function:** `FUN_004f32f0` | **Entry:** `0x4f32f0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580fc` | — | — | No |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `?` | `0x8580f8` | — | — | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f32f4` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4f32f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f32f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f32fa` | **CALL** | `` | `(ram, 0x8580fc, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x4f3300` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| | | | | | |
| 5 | `0x4f3310` | **CALL** | `` | `(ram, 0x8580f8, 8), (unique, 0x10000071, 4)` | Direct function call |
| 6 | `0x4f3310` | **COPY** | `(unique, 0x10000071, 4)` | `(const, 0x860a98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4f3317` | **CALL** | `` | `(ram, 0x8580f8, 8), (unique, 0x1000006d, 4)` | Direct function call |
| 8 | `0x4f3317` | **COPY** | `(unique, 0x1000006d, 4)` | `(const, 0x860a88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f331e` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000069, 4)` | Direct function call |
| 10 | `0x4f331e` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x4f3327` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x4f3327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4f3327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f332f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |