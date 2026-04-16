# P-code Listing: `thunk_FUN_01567170`

> **Function:** `thunk_FUN_01567170` | **Entry:** `0x43d2f0` | **Total ops:** 46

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
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567170` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x1567170` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (ram, 0x96a704, 2)` | Concatenate two values into a larger one |
| 2 | `0x1567170` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000030, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x1567170` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1567176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x156717a` | **CBRANCH** | `` | `(ram, 0x1567182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156717c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1567180` | **CBRANCH** | `` | `(ram, 0x15671c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1567188` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6fc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x156718f` | **CBRANCH** | `` | `(ram, 0x15671b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1567191` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 11 | `0x1567191` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1567191` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x1567191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1567195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6fc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1567197` | **CBRANCH** | `` | `(ram, 0x15671b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1567199` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6f8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x156719f` | **CBRANCH** | `` | `(ram, 0x15671b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x15671a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6f4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x15671a7` | **CBRANCH** | `` | `(ram, 0x15671b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x15671a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6f0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x15671af` | **CBRANCH** | `` | `(ram, 0x15671c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x15671b1` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 23 | `0x15671b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x15671b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x15671b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x15671b9` | **CBRANCH** | `` | `(ram, 0x15671c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x15671bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x15671be` | **CBRANCH** | `` | `(ram, 0x15671c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x15671c0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x15671c0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 31 | `0x15671c0` | **INT_RIGHT** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x15671c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x15671c2` | **COPY** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4)` | Direct copy/assignment of a value |
| 34 | `0x15671c2` | **COPY** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4)` | Direct copy/assignment of a value |
| 35 | `0x15671c2` | **COPY** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4)` | Direct copy/assignment of a value |
| 36 | `0x15671c2` | **COPY** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4)` | Direct copy/assignment of a value |
| 37 | `0x15671c2` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x15671c3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 39 | `0x15671c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x15671c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x15671c5` | **COPY** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4)` | Direct copy/assignment of a value |
| 42 | `0x15671c5` | **COPY** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4)` | Direct copy/assignment of a value |
| 43 | `0x15671c5` | **COPY** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4)` | Direct copy/assignment of a value |
| 44 | `0x15671c5` | **COPY** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4)` | Direct copy/assignment of a value |
| 45 | `0x15671c5` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |