# P-code Listing: `FUN_0040f5e0`

> **Function:** `FUN_0040f5e0` | **Entry:** `0x40f5e0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40f5e4` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x40f5e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x40f5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40f5ea` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x40f5ec` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 5 | `0x40f5ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x40f5ec` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x40f5ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x40f5f9` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x40f5fd` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000000c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x40f603` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000008, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x40f605` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x40f605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x40f605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x40f608` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 15 | `0x40f608` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 16 | `0x40f608` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 17 | `0x40f608` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x40f608` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x40f612` | **INT2FLOAT** | `(unique, 0x10000018, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 20 | `0x40f616` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000018, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x40f61c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x40f61c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x40f61f` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x40f61f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x40f61f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x40f622` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x40f622` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 28 | `0x40f622` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 29 | `0x40f622` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x40f622` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x40f62b` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 32 | `0x40f62f` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000024, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x40f635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x40f635` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x40f638` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |