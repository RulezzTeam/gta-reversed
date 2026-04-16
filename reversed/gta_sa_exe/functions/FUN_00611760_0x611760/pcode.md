# P-code Listing: `FUN_00611760`

> **Function:** `FUN_00611760` | **Entry:** `0x611760` | **Total ops:** 18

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
| 0 | `0x611764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x611764` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x611764` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000e, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x61176b` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 4 | `0x61176b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x61176b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x61176e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x611771` | **CBRANCH** | `` | `(ram, 0x61177b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x611771` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x611771` | **INT_RIGHT** | `(unique, 0x10000016, 4)` | `(unique, 0x1000001e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x611771` | **CAST** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x611773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x611776` | **CBRANCH** | `` | `(ram, 0x61177b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x611778` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000008, 4), (const, 0x8, 4)` | Left bit shift |
| 14 | `0x611778` | **INT_ZEXT** | `(unique, 0x10000008, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x61177a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x61177b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 17 | `0x61177d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |