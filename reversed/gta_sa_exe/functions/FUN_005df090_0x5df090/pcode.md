# P-code Listing: `FUN_005df090`

> **Function:** `FUN_005df090` | **Entry:** `0x5df090` | **Total ops:** 29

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
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df090` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 1 | `0x5df090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5df090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5df096` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5df099` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5df099` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x5df099` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000035, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5df099` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5df09b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5df09e` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5df0a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5df0a3` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5df0a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5df0a7` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5df0a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5df0ac` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5df0ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5df0b1` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5df0b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5df0b6` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5df0b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5df0bb` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5df0bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5df0c0` | **CBRANCH** | `` | `(ram, 0x5df0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5df0c2` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4), (const, 0x8, 4)` | Left bit shift |
| 25 | `0x5df0c2` | **INT_ZEXT** | `(unique, 0x10000020, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x5df0c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x5df0c5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x5df0c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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