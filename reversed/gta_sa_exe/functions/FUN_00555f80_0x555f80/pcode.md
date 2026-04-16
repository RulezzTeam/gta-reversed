# P-code Listing: `FUN_00555f80`

> **Function:** `FUN_00555f80` | **Entry:** `0x555f80` | **Total ops:** 26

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x555f86` | **CBRANCH** | `` | `(ram, 0x555fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x555f88` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb76bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x555f90` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000001a, 4), (const, 0xd, 4)` | Integer addition |
| 4 | `0x555f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x555f90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x555f90` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 7 | `0x555f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x555f93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x555f95` | **CBRANCH** | `` | `(ram, 0x555f9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x555f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x555f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x555f99` | **CBRANCH** | `` | `(ram, 0x555faa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x555f9b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x555fa5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000026, 4), (const, 0xb78510, 4)` | Signed integer less-than (<) |
| 15 | `0x555fa5` | **CBRANCH** | `` | `(ram, 0x555f90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 16 | `0x555fa5` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x555fa7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 18 | `0x555fa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x555fa7` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x555fa9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x555faa` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x555faa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 23 | `0x555faa` | **INT_RIGHT** | `(unique, 0x10000016, 4)` | `(unique, 0x10000022, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x555faa` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x555fac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |