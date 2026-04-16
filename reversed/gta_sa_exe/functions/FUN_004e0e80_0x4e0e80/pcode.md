# P-code Listing: `FUN_004e0e80`

> **Function:** `FUN_004e0e80` | **Entry:** `0x4e0e80` | **Total ops:** 37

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
| 0 | `0x4e0e89` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4e0e89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x4e0e89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e0e91` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x7e, 4)` | Integer addition |
| 4 | `0x4e0e91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x4e0e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4e0e95` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 7 | `0x4e0e95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4e0e95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e0e9b` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 10 | `0x4e0e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x4e0e9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e0ea1` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 13 | `0x4e0ea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4e0ea1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4e0ea7` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 16 | `0x4e0ea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 17 | `0x4e0ea7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e0ead` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 19 | `0x4e0ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x4e0ead` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4e0eb3` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 22 | `0x4e0eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 23 | `0x4e0eb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4e0eb9` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 25 | `0x4e0eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4e0eb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4e0ebf` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 28 | `0x4e0ebf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 29 | `0x4e0ebf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4e0ec5` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 31 | `0x4e0ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 32 | `0x4e0ec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e0ecb` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 34 | `0x4e0ecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x4e0ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e0ecf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |