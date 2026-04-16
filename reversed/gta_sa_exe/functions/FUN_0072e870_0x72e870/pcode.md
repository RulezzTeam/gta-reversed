# P-code Listing: `FUN_0072e870`

> **Function:** `FUN_0072e870` | **Entry:** `0x72e870` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x72e876` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x72e876` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x7100, 4), (unique, 0x10000063, 4)` | Integer addition |
| 3 | `0x72e876` | **CAST** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x72e876` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x72e87a` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x72e87a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72e87a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x72e87e` | **LOAD** | `(unique, 0x1000004f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x72e87e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x72e87e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x72e881` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x72e884` | **CBRANCH** | `` | `(ram, 0x72e8a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x72e886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x72e886` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x72e88a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x72e88a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x72e88d` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x72e88d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x72e88d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x72e890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x72e890` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x72e893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x72e893` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x72e896` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x72e896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x72e896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x72e899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x72e89b` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000002f, 4)` | Integer addition |
| 29 | `0x72e89b` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x72e89b` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 31 | `0x72e89b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x72e8a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x72e8a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x72e8a2` | **CBRANCH** | `` | `(ram, 0x72e8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x72e8a2` | **COPY** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x72e8a4` | **LOAD** | `(unique, 0x10000053, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x72e8a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x72e8a4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x72e8a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x72e8a9` | **CBRANCH** | `` | `(ram, 0x72e8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x72e8a9` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x72e8ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x72e8ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x72e8ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x72e8ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x72e8b1` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x72e8b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x72e8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x72e8b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x72e8b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x72e8b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x72e8b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x72e8ba` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x72e8ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x72e8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x72e8bd` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x72e8bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x72e8c3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000047, 4)` | Integer addition |
| 59 | `0x72e8c3` | **INT_SUB** | `(unique, 0x10000047, 4)` | `(const, 0xfffffff0, 4), (unique, 0x10000087, 4)` | Integer subtraction |
| 60 | `0x72e8c3` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 61 | `0x72e8c3` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x72e8c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 63 | `0x72e8c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x72e8c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x72e8c9` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x72e8cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |