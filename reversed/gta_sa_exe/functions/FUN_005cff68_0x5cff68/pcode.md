# P-code Listing: `FUN_005cff68`

> **Function:** `FUN_005cff68` | **Entry:** `0x5cff68` | **Total ops:** 54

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
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cff69` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 1 | `0x5cff69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 2 | `0x5cff69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cff6c` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 4 | `0x5cff6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 5 | `0x5cff6c` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x5cff6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5cff6f` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 8 | `0x5cff6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 9 | `0x5cff6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5cff72` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 11 | `0x5cff72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 12 | `0x5cff72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5cff75` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x18, 4), (const, 0x4a, 4)` | Integer addition |
| 14 | `0x5cff75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 15 | `0x5cff75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5cff78` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 17 | `0x5cff78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 18 | `0x5cff78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5cff7b` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x18, 4), (const, 0x74, 4)` | Integer addition |
| 20 | `0x5cff7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 21 | `0x5cff7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5cff7e` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 23 | `0x5cff7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 24 | `0x5cff7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5cff81` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 26 | `0x5cff81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 27 | `0x5cff81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5cff84` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x18, 4), (const, 0x5a, 4)` | Integer addition |
| 29 | `0x5cff84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 30 | `0x5cff84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5cff87` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x5cff87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x5cff87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cff8a` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 35 | `0x5cff8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x5cff8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5cff8d` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| 38 | `0x5cff8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ff0000...` | Store value to memory address |
| 39 | `0x5cff8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5cff94` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 41 | `0x5cff94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 42 | `0x5cff94` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x5cff94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5cff97` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4), (const, 0x49, 4)` | Integer addition |
| 45 | `0x5cff97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 46 | `0x5cff97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5cff9a` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 48 | `0x5cff9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 49 | `0x5cff9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5cffa1` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 51 | `0x5cffa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x100, 4)` | Store value to memory address |
| 52 | `0x5cffa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5cffa9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |