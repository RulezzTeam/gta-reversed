# P-code Listing: `FUN_00742c01`

> **Function:** `FUN_00742c01` | **Entry:** `0x742c01` | **Total ops:** 34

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
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742c01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x742c07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 2 | `0x742c07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x742c0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 4 | `0x742c0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x742c19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x742c19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 7 | `0x742c19` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xc8a84c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x742c23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x742c23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 10 | `0x742c23` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0xc8a84d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x742c2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x742c2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 13 | `0x742c2d` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xc8a84e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x742c37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x742c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 1)` | Store value to memory address |
| 16 | `0x742c37` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0xc8a84f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x742c41` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x742c41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x742c41` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xc8a838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x742c48` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (register, 0x0, 4)` | Integer addition |
| 21 | `0x742c48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 22 | `0x742c48` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xc8a850, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x742c48` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| 24 | `0x742c48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x742c4e` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (register, 0x0, 4)` | Integer addition |
| 26 | `0x742c4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 27 | `0x742c4e` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xc8a83c, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x742c4e` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| 29 | `0x742c4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x742c58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x742c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 1)` | Store value to memory address |
| 32 | `0x742c58` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xc8a860, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x742c5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |