# P-code Listing: `FUN_007ed730`

> **Function:** `FUN_007ed730` | **Entry:** `0x7ed730` | **Total ops:** 52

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
| 0 | `0x7ed739` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7ed73d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 2 | `0x7ed73d` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x7ed73f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7ed73f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7ed742` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7ed744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7ed744` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7ed747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7ed747` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7ed752` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7ed752` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7ed755` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x7ed75b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7ed75b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7ed75e` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x7ed762` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x7ed768` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7ed768` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7ed76b` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x7ed76f` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000014, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x7ed773` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7ed773` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7ed776` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x7ed782` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x10000020, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x7ed786` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7ed786` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7ed789` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7ed78d` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x7ed793` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7ed793` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7ed796` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7ed79a` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000d4, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x7ed7a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7ed7a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7ed7a3` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x7ed7a7` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000048, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x7ed7a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7ed7a9` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 39 | `0x7ed7a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7ed7ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000007c, 4)` | Store value to memory address |
| | | | | | |
| 41 | `0x7ed7ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7ed7ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7ed7b1` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b4, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x7ed7b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 45 | `0x7ed7b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7ed7b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7ed7b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7ed7bb` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x7ed7bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 50 | `0x7ed7bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7ed7c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |