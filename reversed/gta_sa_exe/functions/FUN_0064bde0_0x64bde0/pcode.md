# P-code Listing: `FUN_0064bde0`

> **Function:** `FUN_0064bde0` | **Entry:** `0x64bde0` | **Total ops:** 22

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
| `FUN_00647330` | `0x647330` | — | [method.md](../FUN_00647330_0x647330/method.md) | No |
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
| 0 | `0x64bde0` | **COPY** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64bdea` | **CALL** | `` | `(ram, 0x64f680, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x64bdea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x64bdea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000064, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x64bdea` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x64bdf2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x64bdf7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x64bdfe` | **CALL** | `` | `(ram, 0x647330, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x64bdfe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x64bdfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x64be0b` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000060, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x64be0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x64be0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x64be16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 14 | `0x64be16` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x64be26` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x64be26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x64be26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x64be29` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000054, 4), (register, 0...` | Direct function call |
| 19 | `0x64be29` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x64be29` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x647480, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x64be31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **RETURN** | Return from current function |