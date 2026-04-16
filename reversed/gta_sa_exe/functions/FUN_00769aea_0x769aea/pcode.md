# P-code Listing: `FUN_00769aea`

> **Function:** `FUN_00769aea` | **Entry:** `0x769aea` | **Total ops:** 34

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
| 0 | `0x769af0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x769af5` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (const, 0x3e59999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x769afb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x769afb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x769afe` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (const, 0x3d93a92a, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x769b04` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x769b06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x769b06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x769b09` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (const, 0x3f372474, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x769b0f` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000010, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x769b11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x769b13` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0x1000001c, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x769b15` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000028, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x769b18` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x769b1a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000002c, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x769b1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x769b1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x769b1f` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0x1000001c, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x769b21` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000038, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x769b24` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x769b26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x769b26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x769b29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x769b29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x769b2c` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0x1000001c, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x769b2e` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000048, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x769b31` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x769b33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x769b33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x769b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x769b36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x769b39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 32 | `0x769b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x769b3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |