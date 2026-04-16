# P-code Listing: `FUN_007b608f`

> **Function:** `FUN_007b608f` | **Entry:** `0x7b608f` | **Total ops:** 15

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6097` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 1 | `0x7b6097` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 2 | `0x7b6097` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 3 | `0x7b6097` | **PTRADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7b6097` | **PTRADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7b6097` | **PTRADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7b609a` | **INT2FLOAT** | `(register, 0x1200, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 7 | `0x7b60a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 8 | `0x7b60a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (unique, 0x10...` | Store value to memory address |
| 9 | `0x7b60a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (unique, 0x10...` | Store value to memory address |
| 10 | `0x7b60a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (unique, 0x10...` | Store value to memory address |
| 11 | `0x7b60a1` | **PTRADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b60a1` | **PTRADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b60a1` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7b60a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |