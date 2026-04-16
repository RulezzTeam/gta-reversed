# P-code Listing: `thunk_FUN_01560e90`

> **Function:** `thunk_FUN_01560e90` | **Entry:** `0x45a060` | **Total ops:** 27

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
| 0 | `0x1560e97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1560e9b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x97f630, 4)` | Signed integer less-than (<) |
| 2 | `0x1560e9b` | **CBRANCH** | `` | `(ram, 0x1560eb2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1560ea1` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x97d880, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1560ea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x1560ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x1560ea6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1560ea6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1560ea8` | **CBRANCH** | `` | `(ram, 0x1560eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1560eaa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1560eab` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1560eb0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0x97f630, 4)` | Signed integer less-than (<) |
| 12 | `0x1560eb0` | **CBRANCH** | `` | `(ram, 0x1560ea6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1560eb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1560eb4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 15 | `0x1560eb4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1560eb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x1560eb7` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x1560eb7` | **INT_MULT** | `(unique, 0x10000015, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x1560eb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000d, 4), (unique, 0x10000015, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1560ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1560ec4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x1560ec4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 23 | `0x1560ec4` | **INT_RIGHT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000021, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x1560ec4` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1560ec7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x1560ec7` | **COPY** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |