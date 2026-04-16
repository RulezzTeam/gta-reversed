# P-code Listing: `FUN_00532d40`

> **Function:** `FUN_00532d40` | **Entry:** `0x532d40` | **Total ops:** 29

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
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532d40` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x532d40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x532d40` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x532d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x532d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x532d44` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x532d44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000019, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x532d4b` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 8 | `0x532d4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x532d4b` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x532d4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x532d4f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (const, 0xffff7800, 4)` | Bitwise AND |
| 12 | `0x532d4f` | **PIECE** | `(unique, 0x10000000, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x532d53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 14 | `0x532d53` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x532d57` | **CBRANCH** | `` | `(ram, 0x532d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x532d59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1000, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x532d5d` | **CBRANCH** | `` | `(ram, 0x532d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x532d5f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x532d5f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 20 | `0x532d5f` | **INT_RIGHT** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x532d61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x532d64` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 23 | `0x532d64` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x532d64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x532d6b` | **INT_RIGHT** | `(unique, 0x10000016, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x532d6b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000000b, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 27 | `0x532d6b` | **INT_ZEXT** | `(unique, 0x1000000b, 4)` | `(unique, 0x10000016, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x532d6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |