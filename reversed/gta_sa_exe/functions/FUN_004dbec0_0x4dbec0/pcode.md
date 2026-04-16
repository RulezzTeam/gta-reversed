# P-code Listing: `FUN_004dbec0`

> **Function:** `FUN_004dbec0` | **Entry:** `0x4dbec0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint3 | uint3 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dbec0` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4dbec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4dbec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4dbec6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000009, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x4dbec6` | **INT_RIGHT** | `(unique, 0x10000009, 4)` | `(unique, 0x10000011, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x4dbec6` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4dbec8` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 7 | `0x4dbecf` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x4dbed1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x4dbed2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x4dbed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4dbed5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x4dbed7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x4dbed8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 14 | `0x4dbeda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x4dbedb` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Left bit shift |
| 16 | `0x4dbedb` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x4dbedd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |