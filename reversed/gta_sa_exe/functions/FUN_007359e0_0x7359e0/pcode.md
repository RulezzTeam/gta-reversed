# P-code Listing: `FUN_007359e0`

> **Function:** `FUN_007359e0` | **Entry:** `0x7359e0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7359e8` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(ram, 0xc886f0, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x7359e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x7359e8` | **INDIRECT** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7359e8` | **INDIRECT** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7359e8` | **INDIRECT** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7359e8` | **INDIRECT** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7359e8` | **INDIRECT** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7359e8` | **INDIRECT** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7359e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7359f1` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(ram, 0xc886f4, 4), (const, 0x2, 4)` | Integer addition |
| 10 | `0x7359f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7359f1` | **INDIRECT** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7359f1` | **INDIRECT** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7359f1` | **INDIRECT** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7359f1` | **INDIRECT** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7359f1` | **INDIRECT** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7359f1` | **INDIRECT** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7359f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7359fa` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(ram, 0xc886f8, 4), (const, 0x2, 4)` | Integer addition |
| 19 | `0x7359fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x7359fa` | **INDIRECT** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7359fa` | **INDIRECT** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7359fa` | **INDIRECT** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7359fa` | **INDIRECT** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7359fa` | **INDIRECT** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7359fa` | **INDIRECT** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7359fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x735a03` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(ram, 0xc886fc, 4), (const, 0x2, 4)` | Integer addition |
| 28 | `0x735a03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x735a03` | **INDIRECT** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x735a03` | **INDIRECT** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x735a03` | **INDIRECT** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x735a03` | **INDIRECT** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x735a03` | **INDIRECT** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x735a03` | **INDIRECT** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x735a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x735a0c` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(ram, 0xc88700, 4), (const, 0x2, 4)` | Integer addition |
| 37 | `0x735a0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x735a0c` | **INDIRECT** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x735a0c` | **INDIRECT** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x735a0c` | **INDIRECT** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x735a0c` | **INDIRECT** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x735a0c` | **INDIRECT** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x735a0c` | **INDIRECT** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x735a0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x735a15` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(ram, 0xc88704, 4), (const, 0x2, 4)` | Integer addition |
| 46 | `0x735a15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x735a15` | **INDIRECT** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x735a15` | **INDIRECT** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x735a15` | **INDIRECT** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x735a15` | **INDIRECT** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x735a15` | **INDIRECT** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x735a15` | **INDIRECT** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x735a15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x735a18` | **COPY** | `(ram, 0xc88708, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x735a1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x735a1d` | **COPY** | `(ram, 0xc886f0, 4)` | `(ram, 0xc886f0, 4)` | Direct copy/assignment of a value |
| 57 | `0x735a1d` | **COPY** | `(ram, 0xc886f4, 4)` | `(ram, 0xc886f4, 4)` | Direct copy/assignment of a value |
| 58 | `0x735a1d` | **COPY** | `(ram, 0xc886f8, 4)` | `(ram, 0xc886f8, 4)` | Direct copy/assignment of a value |
| 59 | `0x735a1d` | **COPY** | `(ram, 0xc886fc, 4)` | `(ram, 0xc886fc, 4)` | Direct copy/assignment of a value |
| 60 | `0x735a1d` | **COPY** | `(ram, 0xc88700, 4)` | `(ram, 0xc88700, 4)` | Direct copy/assignment of a value |
| 61 | `0x735a1d` | **COPY** | `(ram, 0xc88704, 4)` | `(ram, 0xc88704, 4)` | Direct copy/assignment of a value |
| 62 | `0x735a1d` | **COPY** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |