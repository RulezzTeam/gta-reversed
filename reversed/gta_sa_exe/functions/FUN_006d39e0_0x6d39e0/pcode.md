# P-code Listing: `FUN_006d39e0`

> **Function:** `FUN_006d39e0` | **Entry:** `0x6d39e0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `0x4c53c0` | — | [method.md](../FUN_004c53c0_0x4c53c0/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d39e0` | **COPY** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d39e9` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x6d39e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6d39e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d39ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c53c0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x6d39ee` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6d39ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6d39f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6d3a00` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6d3a08` | **CALL** | `` | `(ram, 0x7f1200, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 10 | `0x6d3a08` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d3a08` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d3a08` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x6d33b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x6d3a0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6d3a18` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 15 | `0x6d3a18` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6d3a18` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d3a18` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x6d3420, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x6d3a1d` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 19 | `0x6d3a1d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6d3a1d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6d3a1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6d3a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x6d3a21` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3a21` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x6d3a28` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x6d3a28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6d3a28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6d3a2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c53c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 29 | `0x6d3a2d` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d3a2d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x6d3a32` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x6d3a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6d3a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6d3a42` | **CALL** | `` | `(ram, 0x7f1200, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 35 | `0x6d3a42` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(unique, 0x17200, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6d3a42` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6d3a42` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x6d3450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6d3a4d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x6d3a4d` | **COPY** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |