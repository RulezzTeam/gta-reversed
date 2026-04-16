# P-code Listing: `FUN_006f5440`

> **Function:** `FUN_006f5440` | **Entry:** `0x6f5440` | **Total ops:** 20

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5441` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6f5441` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f5441` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6f5445` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6f5445` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6f5445` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6f544d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 7 | `0x6f544d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x6f5450` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6f5458` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000001c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x6f545e` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 11 | `0x6f546a` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000030, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x6f5470` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 13 | `0x6f5474` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x1000003c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6f547a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000038, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x6f547c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 16 | `0x6f547c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6f547f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x6f547f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6f5483` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |