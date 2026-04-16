# P-code Listing: `FUN_0064c190`

> **Function:** `FUN_0064c190` | **Entry:** `0x64c190` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064f680` | `0x64f680` | — | [method.md](../FUN_0064f680_0x64f680/method.md) | No |
| `FUN_00648330` | `0x648330` | — | [method.md](../FUN_00648330_0x648330/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64c190` | **COPY** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64c19a` | **CALL** | `` | `(ram, 0x64f680, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x64c19a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x64c19a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000069, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x64c19a` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x64c1a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x64c1a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x64c1ae` | **CALL** | `` | `(ram, 0x648330, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x64c1ae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x64c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x64c1bb` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000065, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x64c1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x64c1bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x64c1c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 14 | `0x64c1c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x64c1d6` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x64c1d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x64c1d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x64c1d9` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000057, 4), (register, 0...` | Direct function call |
| 19 | `0x64c1d9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x64c1d9` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x6483a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x64c1de` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 22 | `0x64c1de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x64c1de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x64c1e3` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 25 | `0x64c1e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x64c1e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x64c1eb` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x64c1eb` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000063, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x64c1eb` | **INT_RIGHT** | `(unique, 0x10000063, 2)` | `(unique, 0x1000007d, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x64c1eb` | **CAST** | `(unique, 0x1000007d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x64c1ed` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 32 | `0x64c1ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 33 | `0x64c1ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x64c1f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |