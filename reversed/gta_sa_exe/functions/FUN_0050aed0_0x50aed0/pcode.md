# P-code Listing: `FUN_0050aed0`

> **Function:** `FUN_0050aed0` | **Entry:** `0x50aed0` | **Total ops:** 24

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
| 0 | `0x50aed0` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1 | `0x50aed0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50aed0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x50aed0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50aed4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x50aeda` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 6 | `0x50aedc` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 7 | `0x50aedc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x50aedc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 9 | `0x50aedc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x50aee4` | **CBRANCH** | `` | `(ram, 0x50aef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x50aee4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x50aee4` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000020, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x50aee4` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50aee6` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer addition |
| 15 | `0x50aee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x50aee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 17 | `0x50aee6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x50aeed` | **CBRANCH** | `` | `(ram, 0x50aef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x50aeef` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0x50aef1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x50aef2` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000000e, 4), (const, 0x8, 4)` | Left bit shift |
| 22 | `0x50aef2` | **INT_ZEXT** | `(unique, 0x1000000e, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x50aef4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |