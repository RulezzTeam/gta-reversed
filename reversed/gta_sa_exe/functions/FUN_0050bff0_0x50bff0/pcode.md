# P-code Listing: `FUN_0050bff0`

> **Function:** `FUN_0050bff0` | **Entry:** `0x50bff0` | **Total ops:** 25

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50bff0` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x830, 4)` | Integer addition |
| 1 | `0x50bff0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x50bff0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50bff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x50bffb` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x50bffb` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000017, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x50bffb` | **INT_RIGHT** | `(unique, 0x10000017, 2)` | `(unique, 0x1000001d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x50bffb` | **CAST** | `(unique, 0x1000001d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x50bffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x50c001` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x50c003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x50c007` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x50c009` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x50c00d` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x50c00f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x50c013` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x50c015` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x50c019` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x50c01b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x41, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x50c01f` | **CBRANCH** | `` | `(ram, 0x50c024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x50c021` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x1000000e, 2), (const, 0x8, 4)` | Left bit shift |
| 21 | `0x50c021` | **INT_ZEXT** | `(unique, 0x1000000e, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x50c023` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 23 | `0x50c024` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x50c026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |