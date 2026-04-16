# P-code Listing: `FUN_004ef570`

> **Function:** `FUN_004ef570` | **Entry:** `0x4ef570` | **Total ops:** 40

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
| 0 | `0x4ef57d` | **COPY** | `(unique, 0x10000030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ef57f` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ef581` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4ef581` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4ef581` | **MULTIEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000030, 1), (unique, 0x1000002d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4ef584` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4ef587` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x4ef589` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x4ef589` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4ef589` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x4ef589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4ef58e` | **CBRANCH** | `` | `(ram, 0x4ef5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4ef590` | **INT_SEXT** | `(register, 0x14, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x4ef593` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x4ef593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4ef593` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 16 | `0x4ef593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ef596` | **CBRANCH** | `` | `(ram, 0x4ef5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ef598` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x4ef598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4ef598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 21 | `0x4ef598` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4ef59b` | **CBRANCH** | `` | `(ram, 0x4ef5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4ef59d` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Integer addition |
| 24 | `0x4ef59d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4ef59d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x4ef59d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4ef5a2` | **CBRANCH** | `` | `(ram, 0x4ef5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4ef5a4` | **COPY** | `(unique, 0x1000002e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4ef5a6` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| 30 | `0x4ef5a6` | **MULTIEQUAL** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002f, 1), (unique, 0x1000002f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4ef5ac` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x12c, 2)` | Signed integer less-than (<) |
| 32 | `0x4ef5ac` | **CBRANCH** | `` | `(ram, 0x4ef581, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4ef5b5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x4ef5b9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x4ef5bf` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x4ef5bf` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x2, 2)` | Concatenate two values into a larger one |
| 37 | `0x4ef5bf` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000045, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x4ef5bf` | **CAST** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4ef5c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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