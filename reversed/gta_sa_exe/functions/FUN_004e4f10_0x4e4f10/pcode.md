# P-code Listing: `FUN_004e4f10`

> **Function:** `FUN_004e4f10` | **Entry:** `0x4e4f10` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4f14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x4e4f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4e4f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4e4f17` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e4f17` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4e4f1d` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (const, 0x92, 4)` | Integer addition |
| 6 | `0x4e4f1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x4e4f1d` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x4e4f1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e4f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x4e4f24` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e4f24` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e4f2a` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (const, 0x99, 4)` | Integer addition |
| 13 | `0x4e4f2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x4e4f2a` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x4e4f2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4e4f30` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x9a, 4)` | Integer addition |
| 17 | `0x4e4f30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x4e4f30` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x4e4f30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e4f36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x4e4f36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4e4f39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x4e4f39` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4e4f42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 25 | `0x4e4f42` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x85f310, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x4e4f48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000048, 4), (const, 0xfff...` | Store value to memory address |
| 27 | `0x4e4f48` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e4f48` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e4f4f` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (const, 0xa6, 4)` | Integer addition |
| 30 | `0x4e4f4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 31 | `0x4e4f4f` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x4e4f4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e4f56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0xfff...` | Store value to memory address |
| 34 | `0x4e4f56` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4e4f56` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e4f5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 37 | `0x4e4f5d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4e4f67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (const, 0xfff...` | Store value to memory address |
| 39 | `0x4e4f67` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4e4f67` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4e4f6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |