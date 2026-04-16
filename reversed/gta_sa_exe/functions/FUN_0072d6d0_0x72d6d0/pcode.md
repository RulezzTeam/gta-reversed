# P-code Listing: `FUN_0072d6d0`

> **Function:** `FUN_0072d6d0` | **Entry:** `0x72d6d0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d6d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x72d6d1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x72d6d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x72d6d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x72d6d5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x72d6d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x72d6d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x72d6db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x72d6db` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x72d6db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x72d6e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x72d6e3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x72d6e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x72d6e7` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x72d6ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x72d6ef` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x72d6ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x72d6f3` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000001c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x72d6f9` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 19 | `0x72d701` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x72d701` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x72d701` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x72d705` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000040, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| 23 | `0x72d705` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x72d70d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x72d70d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x72d70d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x72d711` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 28 | `0x72d711` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x72d714` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000038, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x72d71a` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000034, 4)` | Floating-point addition |
| 31 | `0x72d71a` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 32 | `0x72d722` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 33 | `0x72d72e` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000058, 4)` | Floating-point addition |
| 34 | `0x72d72e` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 35 | `0x72d736` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000054, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x72d73c` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| 37 | `0x72d73c` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 38 | `0x72d740` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000004c, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x72d742` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 40 | `0x72d742` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x72d745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x72d745` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x72d749` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |