# P-code Listing: `FUN_004daa50`

> **Function:** `FUN_004daa50` | **Entry:** `0x4daa50` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4daa53` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4daa5a` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4daa5d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x4daa5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 4 | `0x4daa5d` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x8ad908, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4daa5d` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4daa65` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x4daa65` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 8 | `0x4daa65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 9 | `0x4daa65` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x8ad90c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4daa65` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4daa6b` | **CBRANCH** | `` | `(ram, 0x4daa73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4daa70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x4daa73` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x4daa73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 15 | `0x4daa73` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x8ad90c, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4daa73` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4daa79` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x4daa79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 19 | `0x4daa79` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x8ad908, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4daa79` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4daa81` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 22 | `0x4daa89` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 23 | `0x4daa89` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 24 | `0x4daa89` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 25 | `0x4daa89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x4daa89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 27 | `0x4daa89` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4daa8e` | **CBRANCH** | `` | `(ram, 0x4daa73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4daa93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |