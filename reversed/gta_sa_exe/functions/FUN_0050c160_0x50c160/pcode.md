# P-code Listing: `FUN_0050c160`

> **Function:** `FUN_0050c160` | **Entry:** `0x50c160` | **Total ops:** 27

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50c165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x50c168` | **CBRANCH** | `` | `(ram, 0x50c17b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x50c16a` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 3 | `0x50c16a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e80000...` | Store value to memory address |
| 4 | `0x50c16a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x50c174` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 6 | `0x50c174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x50c174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x50c178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x50c180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x50c183` | **CBRANCH** | `` | `(ram, 0x50c195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x50c185` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 12 | `0x50c185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc0000...` | Store value to memory address |
| 13 | `0x50c185` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50c18f` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 15 | `0x50c18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x50c18f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x50c192` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x50c195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x50c199` | **CBRANCH** | `` | `(ram, 0x50c1a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x50c19b` | **INT_ADD** | `(unique, 0x10000007, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 21 | `0x50c19b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4039999...` | Store value to memory address |
| 22 | `0x50c19b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x50c1a5` | **INT_ADD** | `(unique, 0x1000000b, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 24 | `0x50c1a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x50c1a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50c1a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |