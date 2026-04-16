# P-code Listing: `FUN_007d1c70`

> **Function:** `FUN_007d1c70` | **Entry:** `0x7d1c70` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1c74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1c76` | **CBRANCH** | `` | `(ram, 0x7d1cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1c7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1c7e` | **CBRANCH** | `` | `(ram, 0x7d1cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1c80` | **INT2FLOAT** | `(unique, 0x10000011, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 5 | `0x7d1c89` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x7d1c89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7d1c89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d1c8c` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(stack, 0x8, 4), (const, 0xfc, 4)` | Integer addition |
| 9 | `0x7d1c8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 10 | `0x7d1c8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d1c92` | **FLOAT_MULT** | `(unique, 0x10000009, 4)` | `(unique, 0x10000011, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x7d1c98` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 13 | `0x7d1c98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 14 | `0x7d1c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d1c9b` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x7d1c9e` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x7d1c9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 18 | `0x7d1c9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d1ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7d1ca4` | **CBRANCH** | `` | `(ram, 0x7d1cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7d1cac` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000024, 4)` | Direct function call |
| 22 | `0x7d1cac` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x8df478, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7d1cb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |