# P-code Listing: `FUN_004e03b0`

> **Function:** `FUN_004e03b0` | **Entry:** `0x4e03b0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| short | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e03b0` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4e03b0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x4e03b0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 3 | `0x4e03b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e03b0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x4e03b0` | **INT_RIGHT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000032, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x4e03b0` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e03b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4e03b5` | **CBRANCH** | `` | `(ram, 0x4e03ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e03b7` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x4e03be` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x4e03c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x4e03c7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x4e03c7` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x4e03c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x4e03c7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4e03c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e03cc` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x4e03d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4e03d4` | **CBRANCH** | `` | `(ram, 0x4e03ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e03d6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0x4e03d6` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000024, 4)` | Integer addition |
| 22 | `0x4e03d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 23 | `0x4e03d6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4e03d6` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x7b00, 4), (const, 0x66c, 4)` | Integer addition |
| 25 | `0x4e03d6` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 26 | `0x4e03d6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4e03de` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x4e03e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4e03e5` | **CBRANCH** | `` | `(ram, 0x4e03ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4e03e7` | **INT_SEXT** | `(register, 0x1, 3)` | `(unique, 0x10000014, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4e03e7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 32 | `0x4e03e7` | **SUBPIECE** | `(unique, 0x10000014, 1)` | `(unique, 0x10000030, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x4e03e7` | **INT_RIGHT** | `(unique, 0x10000030, 2)` | `(unique, 0x10000042, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x4e03e7` | **CAST** | `(unique, 0x10000042, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e03e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x4e03ec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 37 | `0x4e03ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4e03ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |