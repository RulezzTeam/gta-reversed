# P-code Listing: `FUN_006f4800`

> **Function:** `FUN_006f4800` | **Entry:** `0x6f4800` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4800` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x6f4800` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6f4800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6f4803` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x6f4803` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6f4803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6f4806` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 7 | `0x6f4806` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 8 | `0x6f4806` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 9 | `0x6f4806` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 10 | `0x6f4806` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 11 | `0x6f4806` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6f4806` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 13 | `0x6f4806` | **INT_OR** | `(unique, 0x1000000e, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000011, 1)` | Bitwise OR |
| 14 | `0x6f4806` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6f4806` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 16 | `0x6f4806` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x1000000e, 1), (unique, 0x1000000f, 1)` | Bitwise OR |
| | | | | | |
| 17 | `0x6f480a` | **SUBPIECE** | `(unique, 0x1000000f, 1)` | `(unique, 0x10000015, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x6f480a` | **SUBPIECE** | `(unique, 0x10000011, 1)` | `(unique, 0x10000017, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x6f480a` | **INT_RIGHT** | `(unique, 0x10000015, 2)` | `(unique, 0x10000023, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x6f480a` | **INT_RIGHT** | `(unique, 0x10000017, 2)` | `(unique, 0x10000021, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x6f480a` | **CAST** | `(unique, 0x10000021, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 22 | `0x6f480a` | **CAST** | `(unique, 0x10000023, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6f480d` | **CBRANCH** | `` | `(ram, 0x6f4812, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6f480f` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x6f4811` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 26 | `0x6f4812` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x1000000c, 2), (const, 0x8, 4)` | Left bit shift |
| 27 | `0x6f4812` | **INT_ZEXT** | `(unique, 0x1000000c, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x6f4814` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |