# P-code Listing: `FUN_004e46b0`

> **Function:** `FUN_004e46b0` | **Entry:** `0x4e46b0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e46b0` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 1 | `0x4e46b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e46b0` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x4e46b0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 4 | `0x4e46b0` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000035, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x4e46b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| 6 | `0x4e46b0` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e46b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4e46bb` | **CBRANCH** | `` | `(ram, 0x4e46dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e46bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4e46c1` | **CBRANCH** | `` | `(ram, 0x4e46dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e46c3` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x4e46c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4e46cb` | **CBRANCH** | `` | `(ram, 0x4e46dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e46cb` | **COPY** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4e46cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4e46d0` | **CBRANCH** | `` | `(ram, 0x4e46dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e46d0` | **COPY** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e46d2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Integer subtraction |
| 19 | `0x4e46d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4e46d5` | **CBRANCH** | `` | `(ram, 0x4e46dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4e46d5` | **COPY** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4e46d7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x4e46d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x4e46dc` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x4e46dc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 26 | `0x4e46dc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4e46dc` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000039, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x4e46dc` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e46de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |