# P-code Listing: `FUN_007d1be0`

> **Function:** `FUN_007d1be0` | **Entry:** `0x7d1be0` | **Total ops:** 31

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
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1be7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1be9` | **CBRANCH** | `` | `(ram, 0x7d1c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1bef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1bf1` | **CBRANCH** | `` | `(ram, 0x7d1c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1bf3` | **FLOAT2FLOAT** | `(unique, 0x10000009, 4)` | `(stack, 0xc, 8)` | P-code operation |
| | | | | | |
| 5 | `0x7d1bf7` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x7d1bf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 7 | `0x7d1bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d1bfa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 8)` | P-code operation |
| | | | | | |
| 9 | `0x7d1bfe` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 10 | `0x7d1bfe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x7d1c04` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 12 | `0x7d1c04` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 13 | `0x7d1c0a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x7d1c27` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000011, 4)` | P-code operation |
| 15 | `0x7d1c27` | **ROUND** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 16 | `0x7d1c37` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x7d1c3d` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x8, 4), (const, 0xfc, 4)` | Integer addition |
| 18 | `0x7d1c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 19 | `0x7d1c3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7d1c43` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x7d1c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7d1c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d1c46` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 24 | `0x7d1c48` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x7d1c48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x7d1c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d1c50` | **CBRANCH** | `` | `(ram, 0x7d1c60, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7d1c58` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000040, 4)` | Direct function call |
| 29 | `0x7d1c58` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x8df478, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7d1c63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |