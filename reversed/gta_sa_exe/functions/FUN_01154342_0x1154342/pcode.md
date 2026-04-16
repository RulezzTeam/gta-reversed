# P-code Listing: `FUN_01154342`

> **Function:** `FUN_01154342` | **Entry:** `0x1154342` | **Total ops:** 27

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
| 0 | `0x1154343` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1154348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 2 | `0x1154348` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x1154348` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1154348` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x115434a` | **CBRANCH** | `` | `(ram, 0x115434e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115434c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x115434c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x5c, 1)` | Concatenate two values into a larger one |
| 8 | `0x115434c` | **INT_RIGHT** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x115434e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 10 | `0x115434e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x115434e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1154350` | **CBRANCH** | `` | `(ram, 0x1154358, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1154354` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 14 | `0x1154354` | **CBRANCH** | `` | `(ram, 0x1154358, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1154356` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer subtraction |
| 16 | `0x1154356` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1154356` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 18 | `0x1154356` | **INT_RIGHT** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x1154358` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x1154358` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| 21 | `0x1154358` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 22 | `0x1154358` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x115435b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x115435b` | **INT_NOTEQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x115435b` | **CBRANCH** | `` | `(ram, 0x1154348, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x115435e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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