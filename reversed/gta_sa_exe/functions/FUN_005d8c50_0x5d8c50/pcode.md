# P-code Listing: `FUN_005d8c50`

> **Function:** `FUN_005d8c50` | **Entry:** `0x5d8c50` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8c54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x5d8c54` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x5d8c5f` | **INT2FLOAT** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 3 | `0x5d8c63` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(unique, 0x10000008, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x5d8c69` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000004, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x5d8c6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d8c6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5d8c6b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x5d8c73` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x5d8c77` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000014, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x5d8c7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x5d8c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5d8c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5d8c80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5d8c80` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x5d8c88` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 16 | `0x5d8c8c` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5d8c92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x5d8c92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5d8c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5d8c95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5d8c95` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x5d8c9d` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 23 | `0x5d8ca1` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x1000002c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x5d8ca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x5d8ca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5d8caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5d8caa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5d8caa` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000050, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5d8caa` | **CAST** | `(unique, 0x10000050, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5d8cb2` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 31 | `0x5d8cb6` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000038, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x5d8cbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x5d8cbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5d8cbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5d8cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000051, 4)` | Load value from memory address |
| 36 | `0x5d8cbf` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d8cc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x5d8cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5d8cc5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |