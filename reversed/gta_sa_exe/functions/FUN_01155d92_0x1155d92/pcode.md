# P-code Listing: `FUN_01155d92`

> **Function:** `FUN_01155d92` | **Entry:** `0x1155d92` | **Total ops:** 27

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155d93` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1155d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 2 | `0x1155d98` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x1155d98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1155d98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x1155d9a` | **CBRANCH** | `` | `(ram, 0x1155d9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1155d9c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x1155d9c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x5c, 1)` | Concatenate two values into a larger one |
| 8 | `0x1155d9c` | **INT_RIGHT** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x1155d9e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 10 | `0x1155d9e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1155d9e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1155da0` | **CBRANCH** | `` | `(ram, 0x1155da8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1155da4` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 14 | `0x1155da4` | **CBRANCH** | `` | `(ram, 0x1155da8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1155da6` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer subtraction |
| 16 | `0x1155da6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1155da6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 18 | `0x1155da6` | **INT_RIGHT** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x1155da8` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x1155da8` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| 21 | `0x1155da8` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 22 | `0x1155da8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1155dab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x1155dab` | **INT_NOTEQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x1155dab` | **CBRANCH** | `` | `(ram, 0x1155d98, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1155dae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |