# P-code Listing: `FUN_005d71c0`

> **Function:** `FUN_005d71c0` | **Entry:** `0x5d71c0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_007588b0` | `0x7588b0` | — | [method.md](../FUN_007588b0_0x7588b0/method.md) | No |
| `FUN_0072fc50` | `0x72fc50` | — | [method.md](../FUN_0072fc50_0x72fc50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d71c6` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5d71c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d71c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d71d1` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 4 | `0x5d71d1` | **INDIRECT** | `(ram, 0xc02c1c, 4)` | `(ram, 0xc02c1c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d71d1` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x5d7120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d71d9` | **CALL** | `` | `(ram, 0x7588b0, 8), (unique, 0x17200, 4), (const, 0x8, 4)` | Direct function call |
| 7 | `0x5d71d9` | **INDIRECT** | `(ram, 0xc02c1c, 4)` | `(ram, 0xc02c1c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5d71e9` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 9 | `0x5d71e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc02c1c, 4)` | Store value to memory address |
| 10 | `0x5d71e9` | **INDIRECT** | `(ram, 0xc02c1c, 4)` | `(ram, 0xc02c1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d71e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5d71ec` | **CALL** | `` | `(ram, 0x72fc50, 8), (stack, 0x4, 4), (const, 0x53f20098, 4)` | Direct function call |
| 13 | `0x5d71ec` | **INDIRECT** | `(ram, 0xc02c1c, 4)` | `(ram, 0xc02c1c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5d71f5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5d71f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x5d71f8` | **COPY** | `(ram, 0xc02c1c, 4)` | `(ram, 0xc02c1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |