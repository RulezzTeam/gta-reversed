# P-code Listing: `FUN_01159b90`

> **Function:** `FUN_01159b90` | **Entry:** `0x1159b90` | **Total ops:** 49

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
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1159b9a` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x1159b9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1159b9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ec8, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 3 | `0x1159b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1159b9d` | **CBRANCH** | `` | `(ram, 0x1159be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1159ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ec1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1159ba6` | **CBRANCH** | `` | `(ram, 0x1159bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1159ba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ec1, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1159baa` | **CBRANCH** | `` | `(ram, 0x1159be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1159bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ed6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1159bb3` | **CBRANCH** | `` | `(ram, 0x1159bb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1159bb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ed6, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1159bb7` | **CBRANCH** | `` | `(ram, 0x1159be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1159bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ed7, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1159bc0` | **CBRANCH** | `` | `(ram, 0x1159be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1159bcc` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | Integer subtraction |
| 16 | `0x1159bcc` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x1422f00, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x1159bcc` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| 18 | `0x1159bcc` | **CAST** | `(unique, 0x10000021, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1159bce` | **COPY** | `(register, 0x18, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1159bd3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x1159bd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x1159bd3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1159bd3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1159bd3` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1159bd3` | **MULTIEQUAL** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1), (ram, 0x1422ec8, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1159bd3` | **MULTIEQUAL** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (ram, 0x1422ed6, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1159bd3` | **MULTIEQUAL** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (ram, 0x1422ed7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1159bd6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 29 | `0x1159bd6` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1159bd6` | **INDIRECT** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1159bd6` | **INDIRECT** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1159bd6` | **INDIRECT** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1159bd8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x1159bd9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x1159bd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x1159bda` | **CBRANCH** | `` | `(ram, 0x1159bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1159bdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1159bdf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x1159bdf` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 40 | `0x1159bdf` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 41 | `0x1159bdf` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 42 | `0x1159bdf` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1159be0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1159be3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x1159be3` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 46 | `0x1159be3` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 47 | `0x1159be3` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 48 | `0x1159be3` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |