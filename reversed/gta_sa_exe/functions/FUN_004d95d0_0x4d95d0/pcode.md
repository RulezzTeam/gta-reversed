# P-code Listing: `FUN_004d95d0`

> **Function:** `FUN_004d95d0` | **Entry:** `0x4d95d0` | **Total ops:** 12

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
| 0 | `0x4d95d0` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0xd9c, 4)` | Integer addition |
| 1 | `0x4d95d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4d95d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d95d6` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x4d95d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d95d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d95d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x4d95d9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x4d95d9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 9 | `0x4d95d9` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x1000000c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x4d95d9` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4d95db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |