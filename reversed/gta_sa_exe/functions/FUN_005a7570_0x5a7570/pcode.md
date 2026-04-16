# P-code Listing: `FUN_005a7570`

> **Function:** `FUN_005a7570` | **Entry:** `0x5a7570` | **Total ops:** 30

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
| 0 | `0x5a7574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5a7574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5a7577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x5a7577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5a757a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5a757a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5a757d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5a757d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5a7583` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (const, 0xa, 4)` | Integer addition |
| 9 | `0x5a7583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 10 | `0x5a7583` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x5a7583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a7586` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0xe, 4)` | Integer addition |
| 13 | `0x5a7586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 14 | `0x5a7586` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x5a7586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a7589` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (const, 0x12, 4)` | Integer addition |
| 17 | `0x5a7589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 18 | `0x5a7589` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x5a7589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a758c` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x16, 4)` | Integer addition |
| 21 | `0x5a758c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 22 | `0x5a758c` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x5a758c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5a758f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x5a758f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5a758f` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5a7592` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 28 | `0x5a7592` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x867178, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5a7598` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |