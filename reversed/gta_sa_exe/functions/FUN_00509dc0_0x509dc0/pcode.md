# P-code Listing: `FUN_00509dc0`

> **Function:** `FUN_00509dc0` | **Entry:** `0x509dc0` | **Total ops:** 28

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
| 0 | `0x509dc0` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1 | `0x509dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x509dc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x509dc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x509dc8` | **CBRANCH** | `` | `(ram, 0x509de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x509dc8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x509dc8` | **INT_RIGHT** | `(unique, 0x1000000f, 4)` | `(unique, 0x10000017, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x509dc8` | **CAST** | `(unique, 0x10000017, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x509dca` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x509dca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x509dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x509dcd` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x509dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x509dd3` | **CBRANCH** | `` | `(ram, 0x509de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x509dd5` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 15 | `0x509dd5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x509dd5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x509dd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x509ddc` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x509ddf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 20 | `0x509ddf` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x509ddf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x509ddf` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 23 | `0x509ddf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x509de6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x509de7` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (const, 0x8, 4)` | Left bit shift |
| 26 | `0x509de7` | **INT_ZEXT** | `(unique, 0x10000009, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x509de9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |