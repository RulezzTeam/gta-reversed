# P-code Listing: `FUN_005f7e8d`

> **Function:** `FUN_005f7e8d` | **Entry:** `0x5f7e8d` | **Total ops:** 35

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
| 0 | `0x5f7e90` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x5f7e90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5f7e90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5f7e90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5f7e90` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5f7e96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5f7e98` | **CBRANCH** | `` | `(ram, 0x5f7eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5f7e9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5f7e9c` | **CBRANCH** | `` | `(ram, 0x5f7eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5f7e9e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5f7ea0` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f7ea0` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5f7ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 13 | `0x5f7ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 14 | `0x5f7ea3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5f7ea3` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x10000033, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5f7ea5` | **CBRANCH** | `` | `(ram, 0x5f7ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5f7ea7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5f7eae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 19 | `0x5f7eae` | **CBRANCH** | `` | `(ram, 0x5f7ea3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5f7eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5f7eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 22 | `0x5f7eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5f7eb3` | **CBRANCH** | `` | `(ram, 0x5f7ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5f7eb5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xb5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5f7ebb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5f7ec2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc0afc7, 4), (unique, 0x10000037, 4)` | Signed integer less-than (<) |
| 27 | `0x5f7ec2` | **CBRANCH** | `` | `(ram, 0x5f7e90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f7ec2` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5f7ec6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5f7ec8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x5f7ec9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x5f7ed1` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000023, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5f7ed1` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5f7ed6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |