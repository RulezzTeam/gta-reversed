# P-code Listing: `FUN_004ef5d0`

> **Function:** `FUN_004ef5d0` | **Entry:** `0x4ef5d0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef5dc` | **COPY** | `(unique, 0x10000035, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ef5de` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ef5e0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4ef5e0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4ef5e0` | **MULTIEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000035, 1), (unique, 0x10000032, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4ef5e3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4ef5e6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x4ef5e8` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x4ef5e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4ef5e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x4ef5e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4ef5ed` | **CBRANCH** | `` | `(ram, 0x4ef60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4ef5ef` | **INT_SEXT** | `(register, 0x14, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x4ef5f4` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x4ef5f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4ef5f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 16 | `0x4ef5f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ef5f7` | **CBRANCH** | `` | `(ram, 0x4ef60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ef5f9` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x4ef5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4ef5f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 21 | `0x4ef5f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4ef5fc` | **CBRANCH** | `` | `(ram, 0x4ef60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4ef5fe` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x4ef5fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4ef5fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 26 | `0x4ef5fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4ef601` | **CBRANCH** | `` | `(ram, 0x4ef60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4ef603` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Integer addition |
| 29 | `0x4ef603` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4ef603` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 31 | `0x4ef603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4ef608` | **CBRANCH** | `` | `(ram, 0x4ef622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4ef60a` | **COPY** | `(unique, 0x10000033, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4ef60c` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| 35 | `0x4ef60c` | **MULTIEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000034, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4ef612` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x12c, 2)` | Signed integer less-than (<) |
| 37 | `0x4ef612` | **CBRANCH** | `` | `(ram, 0x4ef5e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4ef61b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000032, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x4ef61f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x4ef625` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x4ef625` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x2, 2)` | Concatenate two values into a larger one |
| 42 | `0x4ef625` | **INT_RIGHT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000004e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x4ef625` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4ef62a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |