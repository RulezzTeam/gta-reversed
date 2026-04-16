# P-code Listing: `FUN_00769b42`

> **Function:** `FUN_00769b42` | **Entry:** `0x769b42` | **Total ops:** 24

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
| 0 | `0x769b4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x769b53` | **FLOAT_SUB** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x769b55` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x1000000c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x769b58` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000004c, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x769b5a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000010, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x769b5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x769b5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x769b5f` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x769b61` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000001c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x769b64` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x10000040, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x769b66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x769b66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x769b69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x769b69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x769b6c` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x769b6e` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000002c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x769b71` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x10000034, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x769b73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x769b73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x769b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x769b76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x769b79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x769b79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x769b7f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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