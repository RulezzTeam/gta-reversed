# P-code Listing: `FUN_007b51e1`

> **Function:** `FUN_007b51e1` | **Entry:** `0x7b51e1` | **Total ops:** 26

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
| 0 | `0x7b51e7` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 1 | `0x7b51e7` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 2 | `0x7b51e7` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 3 | `0x7b51e7` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 4 | `0x7b51e7` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7b51e7` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b51e7` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7b51ed` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 8 | `0x7b51ed` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 9 | `0x7b51ed` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 10 | `0x7b51ed` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 11 | `0x7b51ed` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b51ed` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b51ed` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7b51f3` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| 15 | `0x7b51f3` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| 16 | `0x7b51f3` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 17 | `0x7b51f3` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7b51f9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| 19 | `0x7b51f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x7b51f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (register, 0x...` | Store value to memory address |
| 21 | `0x7b51f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (register, 0x...` | Store value to memory address |
| 22 | `0x7b51f9` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7b51f9` | **PTRADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7b51f9` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7b51ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |