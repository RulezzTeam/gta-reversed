# P-code Listing: `FUN_006d25d0`

> **Function:** `FUN_006d25d0` | **Entry:** `0x6d25d0` | **Total ops:** 33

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
| 0 | `0x6d25d0` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 1 | `0x6d25d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d25d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d25d6` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 4 | `0x6d25d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6d25d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d25dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6d25dc` | **INT_AND** | `(unique, 0x10000000, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x6d25df` | **CBRANCH** | `` | `(ram, 0x6d25f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6d25e1` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x438, 4)` | Integer addition |
| 10 | `0x6d25e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6d25e1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x6d25e1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 13 | `0x6d25e1` | **INT_RIGHT** | `(unique, 0x1000000b, 4)` | `(unique, 0x1000001f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x6d25e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| 15 | `0x6d25e1` | **CAST** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d25e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x6d25e9` | **CBRANCH** | `` | `(ram, 0x6d25f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6d25eb` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x439, 4)` | Integer addition |
| 19 | `0x6d25eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6d25eb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 21 | `0x6d25eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6d25f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6d25f3` | **CBRANCH** | `` | `(ram, 0x6d25f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6d25f5` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Left bit shift |
| 25 | `0x6d25f5` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x6d25f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x6d25f8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x6d25f8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 29 | `0x6d25f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6d25f8` | **INT_RIGHT** | `(unique, 0x1000000f, 4)` | `(unique, 0x10000027, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x6d25f8` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6d25fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |