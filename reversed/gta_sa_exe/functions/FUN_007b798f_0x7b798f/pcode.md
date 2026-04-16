# P-code Listing: `FUN_007b798f`

> **Function:** `FUN_007b798f` | **Entry:** `0x7b798f` | **Total ops:** 17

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
| 0 | `0x7b7995` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b799b` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x7b799b` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 3 | `0x7b799b` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 4 | `0x7b799b` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 5 | `0x7b799b` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b799b` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b799b` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7b79a1` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7b79a8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| 10 | `0x7b79a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (unique, 0x10...` | Store value to memory address |
| 11 | `0x7b79a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (unique, 0x10...` | Store value to memory address |
| 12 | `0x7b79a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x10...` | Store value to memory address |
| 13 | `0x7b79a8` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7b79a8` | **PTRADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7b79a8` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7b79ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |