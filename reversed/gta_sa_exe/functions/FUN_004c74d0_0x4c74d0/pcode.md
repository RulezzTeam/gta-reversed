# P-code Listing: `FUN_004c74d0`

> **Function:** `FUN_004c74d0` | **Entry:** `0x4c74d0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c74d0` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 1 | `0x4c74d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c74d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c74d3` | **INT_EQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4c74d5` | **CBRANCH** | `` | `(ram, 0x4c74f2, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c74d5` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4c74e0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 7 | `0x4c74e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 8 | `0x4c74e1` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x4c74e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x4c74e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| 11 | `0x4c74e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4c74e5` | **CBRANCH** | `` | `(ram, 0x4c74f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c74e5` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x4c74e5` | **INT_RIGHT** | `(unique, 0x10000017, 4)` | `(unique, 0x10000023, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x4c74e5` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c74e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 17 | `0x4c74e7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x4c74e7` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 19 | `0x4c74e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 20 | `0x4c74e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| 21 | `0x4c74e7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4c74ec` | **CBRANCH** | `` | `(ram, 0x4c7501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4c74f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c74f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x4c74f9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 26 | `0x4c74f9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x4c74f9` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 28 | `0x4c74f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 29 | `0x4c74f9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 30 | `0x4c74f9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4c74fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x4c7501` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 33 | `0x4c7501` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x4c7501` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x4c7501` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 36 | `0x4c7501` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4c7505` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |