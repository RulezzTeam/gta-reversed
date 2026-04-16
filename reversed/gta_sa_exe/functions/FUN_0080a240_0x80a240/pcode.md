# P-code Listing: `FUN_0080a240`

> **Function:** `FUN_0080a240` | **Entry:** `0x80a240` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a245` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 1 | `0x80a245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 2 | `0x80a245` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x80a245` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x821bb5, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x80a245` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x80a255` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(ram, 0xc97b24, 4), (const, 0xf4, 4)` | Integer addition |
| 6 | `0x80a255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 7 | `0x80a255` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x80a255` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x8230b8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x80a255` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x80a265` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Integer addition |
| 11 | `0x80a265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x80a265` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80a265` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x826590, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x80a265` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x80a274` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 16 | `0x80a274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x80a274` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80a274` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x821f40, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x80a274` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x80a284` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Integer addition |
| 21 | `0x80a284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x80a284` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x80a284` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x8265a0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x80a284` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x80a294` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Integer addition |
| 26 | `0x80a294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x80a294` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x80a294` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x826450, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x80a294` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x80a2a3` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Integer addition |
| 31 | `0x80a2a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x80a2a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x80a2a3` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x80a420, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x80a2a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x80a2b3` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Integer addition |
| 36 | `0x80a2b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x80a2b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x80a2b3` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0x80a400, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x80a2b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x80a2c3` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Integer addition |
| 41 | `0x80a2c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x80a2c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x80a2c3` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x822650, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x80a2c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x80a2d2` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Integer addition |
| 46 | `0x80a2d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x80a2d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x80a2d2` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x8263c0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x80a2d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x80a2e2` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Integer addition |
| 51 | `0x80a2e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x80a2e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x80a2e2` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x8214d0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x80a2e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x80a2f2` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(ram, 0xc97b24, 4), (const, 0x11c, 4)` | Integer addition |
| 56 | `0x80a2f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x80a2f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80a2f2` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x80a350, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x80a2f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x80a301` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 61 | `0x80a301` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x80a301` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x80a301` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x826330, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x80a301` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x80a311` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Integer addition |
| 66 | `0x80a311` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x80a311` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x80a311` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x80a3a0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x80a311` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x80a321` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Integer addition |
| 71 | `0x80a321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x80a321` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x80a321` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0x80a3d0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x80a321` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x80a330` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(ram, 0xc97b24, 4), (const, 0x12c, 4)` | Integer addition |
| 76 | `0x80a330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 77 | `0x80a330` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x80a330` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x82244b, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x80a330` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x80a340` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x80a345` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(ram, 0xc97b24, 4), (const, 0x130, 4)` | Integer addition |
| 82 | `0x80a345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 83 | `0x80a345` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x80a345` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x8220ad, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x80a345` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x80a34f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x80a34f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |