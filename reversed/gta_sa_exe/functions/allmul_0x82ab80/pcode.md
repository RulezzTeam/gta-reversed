# P-code Listing: `__allmul`

> **Function:** `__allmul` | **Entry:** `0x82ab80` | **Total ops:** 21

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ab88` | **INT_EQUAL** | `(unique, 0x10000000, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x82ab88` | **INT_EQUAL** | `(unique, 0x10000001, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82ab8e` | **CBRANCH** | `` | `(ram, 0x82ab99, 1), (unique, 0x10000008, 1)` | Conditional branch based on boolean condition |
| 3 | `0x82ab8e` | **BOOL_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x10000000, 1), (unique, 0x10000001, 1)` | Boolean AND |
| | | | | | |
| 4 | `0x82ab94` | **INT_ZEXT** | `(unique, 0x84f00, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x82ab94` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x82ab94` | **INT_MULT** | `(unique, 0x85200, 8)` | `(unique, 0x84f00, 8), (unique, 0x85000, 8)` | Integer multiplication |
| | | | | | |
| 7 | `0x82ab96` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 8 | `0x82ab96` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0x85200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x82ab9a` | **INT_MULT** | `(unique, 0x85200, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x82aba2` | **INT_MULT** | `(unique, 0x85200, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x82aba6` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x85200, 4), (unique, 0x85200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x82abac` | **INT_ZEXT** | `(unique, 0x84f00, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x82abac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x82abac` | **INT_MULT** | `(unique, 0x85200, 8)` | `(unique, 0x84f00, 8), (unique, 0x85000, 8)` | Integer multiplication |
| 15 | `0x82abac` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000000b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x82abac` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x85200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x82abac` | **INT_RIGHT** | `(unique, 0x1000000b, 8)` | `(unique, 0x85200, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x82abae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 19 | `0x82abb1` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 20 | `0x82abb1` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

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