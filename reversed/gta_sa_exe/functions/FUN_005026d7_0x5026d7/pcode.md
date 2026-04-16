# P-code Listing: `FUN_005026d7`

> **Function:** `FUN_005026d7` | **Entry:** `0x5026d7` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5026d7` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x18, 4), (const, 0x1d, 4)` | Integer addition |
| 1 | `0x5026d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 2 | `0x5026d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5026da` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x5026da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 5 | `0x5026da` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x502580, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5026da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5026e1` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x5026e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 9 | `0x5026e1` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0x5025d0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5026e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5026e8` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x5026e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x5026e8` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x5025b0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5026e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5026ef` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x5026ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x5026ef` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0x5025f0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5026ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5026f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |