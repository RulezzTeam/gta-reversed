# P-code Listing: `FUN_004ac450`

> **Function:** `FUN_004ac450` | **Entry:** `0x4ac450` | **Total ops:** 18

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
| 0 | `0x4ac454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x4ac454` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4ac457` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4ac457` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ac457` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4ac45a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 6 | `0x4ac45a` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x85ab80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4ac460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x4ac460` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4ac460` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4ac464` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (const, 0xe, 4)` | Integer addition |
| 11 | `0x4ac464` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 2)` | Store value to memory address |
| 12 | `0x4ac464` | **CAST** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x4ac464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4ac46a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (const, 0xfff...` | Store value to memory address |
| 15 | `0x4ac46a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ac46a` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ac470` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |