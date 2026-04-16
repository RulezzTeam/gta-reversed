# P-code Listing: `FUN_006d5cf6`

> **Function:** `FUN_006d5cf6` | **Entry:** `0x6d5cf6` | **Total ops:** 50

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
| 0 | `0x6d5cf6` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4), (const, 0xde, 4)` | Integer addition |
| 1 | `0x6d5cf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d5cf6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6d5cf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d5cfd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Integer addition |
| | | | | | |
| 5 | `0x6d5d00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6d5d03` | **CBRANCH** | `` | `(ram, 0x6d5d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d5d09` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 8 | `0x6d5d09` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6d5d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6d5d09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6d5d0f` | **CBRANCH** | `` | `(ram, 0x6d5d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6d5d11` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 13 | `0x6d5d11` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6d5d11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6d5d11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d5d17` | **CBRANCH** | `` | `(ram, 0x6d5d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6d5d19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6d5d1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x6d5d1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6d5d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x6d5d26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x66, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6d5d29` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d5d29` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x6d5d29` | **INT_RIGHT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x6d5d29` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6d5d2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x67, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6d5d2e` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6d5d30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x6d5d33` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6d5d35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x69, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x6d5d38` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6d5d3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x6d5d3d` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6d5d3f` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 35 | `0x6d5d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x6d5d3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6d5d45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x6d5d48` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6d5d4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x6d5d4d` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6d5d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6d5d52` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6d5d54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6d5d57` | **CBRANCH** | `` | `(ram, 0x6d5d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6d5d59` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x6d5d5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x6d5d5e` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x6d5d5e` | **INT_ZEXT** | `(unique, 0x10000030, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x6d5d60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |