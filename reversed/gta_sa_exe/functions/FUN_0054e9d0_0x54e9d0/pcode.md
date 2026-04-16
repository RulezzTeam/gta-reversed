# P-code Listing: `FUN_0054e9d0`

> **Function:** `FUN_0054e9d0` | **Entry:** `0x54e9d0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e9d0` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1 | `0x54e9d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x54e9d0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3 | `0x54e9d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x54e9d6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x54e9dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x54e9de` | **CBRANCH** | `` | `(ram, 0x54ea07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x54e9e0` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 8 | `0x54e9e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x54e9e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x54e9e4` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 11 | `0x54e9e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x54e9e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x54e9e7` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 14 | `0x54e9e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x54e9e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x54e9ea` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 17 | `0x54e9ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x54e9ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x54e9ed` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 20 | `0x54e9ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x54e9ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x54e9f0` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 23 | `0x54e9f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x54e9f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x54e9f3` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 26 | `0x54e9f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x54e9f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x54e9f6` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 29 | `0x54e9f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x54e9f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x54e9f9` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 32 | `0x54e9f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x54e9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x54e9fc` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 35 | `0x54e9fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x54e9fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x54e9ff` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x54e9ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 39 | `0x54e9ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x54ea02` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 41 | `0x54ea02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x54ea02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x54ea06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x54ea07` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x54ea09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |