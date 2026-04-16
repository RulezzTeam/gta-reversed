# P-code Listing: `FUN_004cfb10`

> **Function:** `FUN_004cfb10` | **Entry:** `0x4cfb10` | **Total ops:** 20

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
| 0 | `0x4cfb14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x4cfb14` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x4cfb1f` | **INT2FLOAT** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 3 | `0x4cfb23` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(unique, 0x10000008, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x4cfb29` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000004, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x4cfb2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4cfb2b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4cfb2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4cfb33` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x4cfb37` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000014, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x4cfb3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x4cfb3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4cfb40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4cfb40` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4cfb40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4cfb48` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 16 | `0x4cfb4c` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000020, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x4cfb52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x4cfb52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4cfb55` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |