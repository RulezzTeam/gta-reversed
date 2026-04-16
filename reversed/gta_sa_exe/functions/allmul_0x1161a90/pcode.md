# P-code Listing: `__allmul`

> **Function:** `__allmul` | **Entry:** `0x1161a90` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1161a98` | **INT_EQUAL** | `(unique, 0x10000000, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x1161a98` | **INT_EQUAL** | `(unique, 0x10000001, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1161a9e` | **CBRANCH** | `` | `(ram, 0x1161aa9, 1), (unique, 0x10000008, 1)` | Conditional branch based on boolean condition |
| 3 | `0x1161a9e` | **BOOL_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x10000000, 1), (unique, 0x10000001, 1)` | Boolean AND |
| | | | | | |
| 4 | `0x1161aa4` | **INT_ZEXT** | `(unique, 0x84f00, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x1161aa4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x1161aa4` | **INT_MULT** | `(unique, 0x85200, 8)` | `(unique, 0x84f00, 8), (unique, 0x85000, 8)` | Integer multiplication |
| | | | | | |
| 7 | `0x1161aa6` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 8 | `0x1161aa6` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0x85200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1161aaa` | **INT_MULT** | `(unique, 0x85200, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x1161ab2` | **INT_MULT** | `(unique, 0x85200, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1161ab6` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x85200, 4), (unique, 0x85200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1161abc` | **INT_ZEXT** | `(unique, 0x84f00, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x1161abc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x1161abc` | **INT_MULT** | `(unique, 0x85200, 8)` | `(unique, 0x84f00, 8), (unique, 0x85000, 8)` | Integer multiplication |
| 15 | `0x1161abc` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000000b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x1161abc` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x85200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1161abc` | **INT_RIGHT** | `(unique, 0x1000000b, 8)` | `(unique, 0x85200, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x1161abe` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1161ac1` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 20 | `0x1161ac1` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |