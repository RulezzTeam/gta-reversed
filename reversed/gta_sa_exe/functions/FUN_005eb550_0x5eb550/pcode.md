# P-code Listing: `FUN_005eb550`

> **Function:** `FUN_005eb550` | **Entry:** `0x5eb550` | **Total ops:** 34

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
| 0 | `0x5eb551` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x5eb551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5eb551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5eb554` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5eb557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5eb55a` | **CBRANCH** | `` | `(ram, 0x5eb560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5eb55c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5eb55e` | **BRANCH** | `` | `(ram, 0x5eb568, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5eb560` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 9 | `0x5eb560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5eb560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5eb563` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x5eb565` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 13 | `0x5eb568` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5eb568` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5eb56c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 16 | `0x5eb56c` | **CBRANCH** | `` | `(ram, 0x5eb588, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5eb56c` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5eb56e` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x5eb56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5eb56e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5eb571` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5eb575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 23 | `0x5eb575` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 24 | `0x5eb575` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5eb575` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000001f, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5eb577` | **CBRANCH** | `` | `(ram, 0x5eb586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5eb579` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5eb57a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5eb57f` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x5eb57f` | **CBRANCH** | `` | `(ram, 0x5eb575, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5eb583` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x5eb588` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000001b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5eb58a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |