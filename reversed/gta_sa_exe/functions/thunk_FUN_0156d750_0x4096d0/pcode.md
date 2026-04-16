# P-code Listing: `thunk_FUN_0156d750`

> **Function:** `thunk_FUN_0156d750` | **Entry:** `0x4096d0` | **Total ops:** 72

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
| 0 | `0x4096d0` | **COPY** | `(unique, 0x10000016, 4)` | `(ram, 0x8e48a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156d754` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x156d756` | **CBRANCH** | `` | `(ram, 0x156d79a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156d75e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x8e48a0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156d760` | **CBRANCH** | `` | `(ram, 0x156d79a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156d762` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x156d762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x156d762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156d766` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x156d766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x156d766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156d769` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x156d769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x156d769` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156d769` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156d769` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156d769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156d76c` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x156d76c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x156d76c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156d76f` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x156d76f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x156d76f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x156d772` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x156d772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x156d772` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156d772` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156d772` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x156d772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x156d775` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x10000016, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x156d775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x156d775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x156d778` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x156d778` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x156d778` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156d778` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156d778` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156d778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x156d77b` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000016, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x156d77b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x156d77b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x156d77e` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x156d77e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 43 | `0x156d77e` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156d77e` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156d77e` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156d77e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x156d781` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x156d781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x156d781` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x156d781` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x156d781` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156d781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x156d784` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x10000016, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x156d784` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 55 | `0x156d784` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156d784` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x156d784` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156d784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x156d78f` | **INT_SUB** | `(unique, 0x1000004a, 4)` | `(ram, 0x156059c, 4), (ram, 0x638292, 4)` | Integer subtraction |
| 60 | `0x156d78f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x156d795` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (stack, 0x4, 4)` | Store value to memory address |
| 62 | `0x156d795` | **INDIRECT** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156d795` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156d795` | **INDIRECT** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x156d79a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x156d79a` | **COPY** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4)` | Direct copy/assignment of a value |
| 67 | `0x156d79a` | **MULTIEQUAL** | `(ram, 0x638292, 4)` | `(ram, 0x638292, 4), (ram, 0x638292, 4), (ram, 0x638292, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x156d79a` | **COPY** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4)` | Direct copy/assignment of a value |
| 69 | `0x156d79a` | **MULTIEQUAL** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (ram, 0x8e48a0, 4), (ram, 0x8e48a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x156d79a` | **COPY** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4)` | Direct copy/assignment of a value |
| 71 | `0x156d79a` | **MULTIEQUAL** | `(ram, 0x156059c, 4)` | `(ram, 0x156059c, 4), (ram, 0x156059c, 4), (ram, 0x156059c...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |