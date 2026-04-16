# P-code Listing: `FUN_007074f0`

> **Function:** `FUN_007074f0` | **Entry:** `0x7074f0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7074f0` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7074f0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7074f7` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4), (const, 0x2e, 4)` | Integer addition |
| 3 | `0x7074f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7074f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7074f7` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x7074f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7074fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7074fc` | **CBRANCH** | `` | `(ram, 0x707502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7074fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x707500` | **CBRANCH** | `` | `(ram, 0x70753b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x707502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x707502` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x70750b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x70750e` | **CBRANCH** | `` | `(ram, 0x70753b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x707510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x707510` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x707513` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 18 | `0x70751c` | **CBRANCH** | `` | `(ram, 0x70753b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x70751e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x707526` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x707529` | **CBRANCH** | `` | `(ram, 0x70753b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x70752b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x70752d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x707536` | **CBRANCH** | `` | `(ram, 0x70753b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x707538` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4), (const, 0x2e, 4)` | Integer addition |
| 26 | `0x707538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x707538` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x707538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x70753b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x707544` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000067, 4), (const, 0xc4b6b4, 4)` | Signed integer less-than (<) |
| 31 | `0x707544` | **CBRANCH** | `` | `(ram, 0x7074f7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 32 | `0x707544` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x707546` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |