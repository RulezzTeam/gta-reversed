# P-code Listing: `FUN_006d1c00`

> **Function:** `FUN_006d1c00` | **Entry:** `0x6d1c00` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| short | short | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1c05` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d1c07` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0x464, 4)` | Integer addition |
| 2 | `0x6d1c07` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x6d1c07` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d1c10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x6d1c10` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6d1c10` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x6d1c12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6d1c14` | **CBRANCH** | `` | `(ram, 0x6d1c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d1c14` | **COPY** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6d1c16` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 11 | `0x6d1c16` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6d1c16` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6d1c16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6d1c1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6d1c1c` | **CBRANCH** | `` | `(ram, 0x6d1c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6d1c1e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x6d1c1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6d1c1f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6d1c25` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 20 | `0x6d1c25` | **CBRANCH** | `` | `(ram, 0x6d1c10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6d1c27` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x6d1c2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x6d1c2d` | **INT_SEXT** | `(register, 0x1, 3)` | `(unique, 0x10000014, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6d1c2d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 25 | `0x6d1c2d` | **SUBPIECE** | `(unique, 0x10000014, 1)` | `(unique, 0x1000001e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x6d1c2d` | **INT_RIGHT** | `(unique, 0x1000001e, 2)` | `(unique, 0x1000002c, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x6d1c2d` | **CAST** | `(unique, 0x1000002c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6d1c30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |