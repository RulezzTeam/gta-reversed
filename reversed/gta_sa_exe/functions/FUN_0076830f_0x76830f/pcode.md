# P-code Listing: `FUN_0076830f`

> **Function:** `FUN_0076830f` | **Entry:** `0x76830f` | **Total ops:** 30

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768318` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x76831d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x76831d` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x76831f` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000008, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x768322` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 5 | `0x768322` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x768324` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000010, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x768326` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x768326` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x768329` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x768329` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 11 | `0x768329` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76832c` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x76832f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x76832f` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 15 | `0x76832f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x768332` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x768332` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x768335` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x768335` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x768338` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x768338` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x768338` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x76833b` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x76833e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x76833e` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 26 | `0x76833e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x768341` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x768341` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x768345` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |