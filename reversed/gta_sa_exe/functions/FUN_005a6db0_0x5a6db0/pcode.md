# P-code Listing: `FUN_005a6db0`

> **Function:** `FUN_005a6db0` | **Entry:** `0x5a6db0` | **Total ops:** 30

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
| 0 | `0x5a6db4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 1 | `0x5a6db4` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x867170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5a6dba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x5a6dba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5a6dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5a6dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5a6dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5a6dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5a6dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x5a6dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5a6dc9` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (const, 0xa, 4)` | Integer addition |
| 11 | `0x5a6dc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 12 | `0x5a6dc9` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x5a6dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5a6dcc` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0xe, 4)` | Integer addition |
| 15 | `0x5a6dcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 16 | `0x5a6dcc` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x5a6dcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5a6dcf` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (const, 0x12, 4)` | Integer addition |
| 19 | `0x5a6dcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 20 | `0x5a6dcf` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x5a6dcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5a6dd2` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x16, 4)` | Integer addition |
| 23 | `0x5a6dd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 24 | `0x5a6dd2` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x5a6dd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5a6dd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5a6dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5a6dd5` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5a6dd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |