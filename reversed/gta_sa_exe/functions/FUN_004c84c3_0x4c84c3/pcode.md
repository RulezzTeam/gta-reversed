# P-code Listing: `FUN_004c84c3`

> **Function:** `FUN_004c84c3` | **Entry:** `0x4c84c3` | **Total ops:** 31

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
| 0 | `0x4c84cc` | **COPY** | `(ram, 0xb4e3f3, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c84d8` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x4, 4), (const, 0x2d2, 4)` | Integer addition |
| 2 | `0x4c84d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 3 | `0x4c84d8` | **INDIRECT** | `(ram, 0xb4e3f0, 1)` | `(unique, 0x10000000, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4c84d8` | **INDIRECT** | `(ram, 0xb4e3f1, 1)` | `(unique, 0x10000001, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4c84d8` | **INDIRECT** | `(ram, 0xb4e3f3, 1)` | `(ram, 0xb4e3f3, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c84d8` | **COPY** | `(unique, 0x10000000, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c84d8` | **COPY** | `(unique, 0x10000001, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c84d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4c84e2` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (const, 0x2d5, 4)` | Integer addition |
| 10 | `0x4c84e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 11 | `0x4c84e2` | **INDIRECT** | `(ram, 0xb4e3f0, 1)` | `(ram, 0xb4e3f0, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c84e2` | **INDIRECT** | `(ram, 0xb4e3f1, 1)` | `(ram, 0xb4e3f1, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c84e2` | **INDIRECT** | `(ram, 0xb4e3f3, 1)` | `(ram, 0xb4e3f3, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4c84e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c84e8` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x2d3, 4)` | Integer addition |
| 16 | `0x4c84e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 17 | `0x4c84e8` | **INDIRECT** | `(ram, 0xb4e3f0, 1)` | `(ram, 0xb4e3f0, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4c84e8` | **INDIRECT** | `(ram, 0xb4e3f1, 1)` | `(ram, 0xb4e3f1, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c84e8` | **INDIRECT** | `(ram, 0xb4e3f3, 1)` | `(ram, 0xb4e3f3, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c84e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4c84ee` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x4, 4), (const, 0x2d4, 4)` | Integer addition |
| 22 | `0x4c84ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 23 | `0x4c84ee` | **INDIRECT** | `(ram, 0xb4e3f0, 1)` | `(ram, 0xb4e3f0, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4c84ee` | **INDIRECT** | `(ram, 0xb4e3f1, 1)` | `(ram, 0xb4e3f1, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4c84ee` | **INDIRECT** | `(ram, 0xb4e3f3, 1)` | `(ram, 0xb4e3f3, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4c84ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4c84f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4c84f5` | **COPY** | `(ram, 0xb4e3f0, 1)` | `(ram, 0xb4e3f0, 1)` | Direct copy/assignment of a value |
| 29 | `0x4c84f5` | **COPY** | `(ram, 0xb4e3f1, 1)` | `(ram, 0xb4e3f1, 1)` | Direct copy/assignment of a value |
| 30 | `0x4c84f5` | **COPY** | `(ram, 0xb4e3f3, 1)` | `(ram, 0xb4e3f3, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |