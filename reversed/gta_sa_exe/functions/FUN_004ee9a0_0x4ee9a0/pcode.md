# P-code Listing: `FUN_004ee9a0`

> **Function:** `FUN_004ee9a0` | **Entry:** `0x4ee9a0` | **Total ops:** 22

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
| 0 | `0x4ee9a4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 1 | `0x4ee9aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4ee9aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4ee9ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x4ee9ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x202, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4ee9ad` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4ee9b3` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (const, 0x809, 4)` | Integer addition |
| 7 | `0x4ee9b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x4ee9b3` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x4ee9b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4ee9b9` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0x80a, 4)` | Integer addition |
| 11 | `0x4ee9b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x4ee9b9` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x4ee9b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4ee9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x4ee9c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x203, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ee9c0` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ee9c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x4ee9c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4ee9cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x4ee9cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x206, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4ee9d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |