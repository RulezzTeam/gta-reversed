# P-code Listing: `FUN_007b526e`

> **Function:** `FUN_007b526e` | **Entry:** `0x7b526e` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5274` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 1 | `0x7b5274` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7b5274` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 3 | `0x7b5274` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x7b5274` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| 5 | `0x7b5274` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7b527a` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 7 | `0x7b527a` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x7b527a` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 9 | `0x7b527a` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x7b527a` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 11 | `0x7b527a` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7b5286` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000050, 4)` | Store value to memory address |
| 13 | `0x7b5286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (unique, 0x10...` | Store value to memory address |
| 14 | `0x7b5286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (unique, 0x10...` | Store value to memory address |
| 15 | `0x7b5286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x10...` | Store value to memory address |
| 16 | `0x7b5286` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b5286` | **PTRADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b5286` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7b528c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |