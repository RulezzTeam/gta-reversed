# P-code Listing: `FUN_004d5c10`

> **Function:** `FUN_004d5c10` | **Entry:** `0x4d5c10` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015638d0` | `0x40d3d0` | — | [method.md](../thunk_FUN_015638d0_0x40d3d0/method.md) | No |
| `thunk_FUN_01566460` | `0x40a120` | — | [method.md](../thunk_FUN_01566460_0x40a120/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5c12` | **COPY** | `(ram, 0xb5f85c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d5c19` | **CALL** | `` | `(ram, 0x40d3d0, 8)` | Direct function call |
| 2 | `0x4d5c19` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4d5c19` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4d5c1e` | **CALL** | `` | `(ram, 0x40a120, 8)` | Direct function call |
| 5 | `0x4d5c1e` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4d5c1e` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4d5c25` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8 | `0x4d5c25` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d5c25` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x4d5c33` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d5c3a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xb5eb58, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 12 | `0x4d5c3a` | **CBRANCH** | `` | `(ram, 0x4d5cf2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4d5c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x4d5c42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4d5c42` | **MULTIEQUAL** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (ram, 0xb5eb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4d5c42` | **MULTIEQUAL** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (ram, 0xb5f85c, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4d5c42` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0xb5eb90, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d5c42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000db, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4d5c4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 20 | `0x4d5c4c` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d5c4c` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4d5c51` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x4d5c51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4d5c51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4d5c57` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 26 | `0x4d5c57` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d5c57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x4d5c57` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x4d5c62` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 30 | `0x4d5c62` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d5c62` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4d5c69` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 33 | `0x4d5c69` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d5c69` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4d5c6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 36 | `0x4d5c6e` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xb5eb90, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d5c6e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000df, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4d5c78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 39 | `0x4d5c78` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d5c78` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4d5c7d` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x4d5c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4d5c7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d5c83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4d5c86` | **CBRANCH** | `` | `(ram, 0x4d5cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4d5c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x4d5c88` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0xb5eb90, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d5c88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e3, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4d5c92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 50 | `0x4d5c92` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d5c92` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4d5c97` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x4d5c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4d5c97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d5c9d` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 56 | `0x4d5c9d` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4d5c9d` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4d5ca4` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 59 | `0x4d5ca4` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d5ca4` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x4d5cac` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 62 | `0x4d5cac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x4d5cac` | **MULTIEQUAL** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (ram, 0xb5eb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d5cac` | **MULTIEQUAL** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (ram, 0xb5f85c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x4d5caf` | **CBRANCH** | `` | `(ram, 0x4d5cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4d5cb2` | **CALL** | `` | `(ram, 0x409c10, 8), (unique, 0x17200, 4)` | Direct function call |
| 67 | `0x4d5cb2` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4d5cb2` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4d5cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 70 | `0x4d5cba` | **MULTIEQUAL** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (ram, 0xb5eb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d5cba` | **MULTIEQUAL** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (ram, 0xb5f85c, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d5cba` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xb5eb5c, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d5cba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4d5cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 75 | `0x4d5cc1` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0xb5eb90, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d5cc1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4d5cd0` | **CALL** | `` | `(ram, 0x5e6080, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 78 | `0x4d5cd0` | **INDIRECT** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d5cd0` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4d5cda` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4d5cdd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb5eb58, 4)` | Signed integer less-than (<) |
| 82 | `0x4d5cdd` | **CBRANCH** | `` | `(ram, 0x4d5c42, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4d5ce5` | **COPY** | `(ram, 0xb5eb58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4d5cf1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x4d5cf1` | **COPY** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4)` | Direct copy/assignment of a value |
| 86 | `0x4d5cf1` | **COPY** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4d5cf2` | **COPY** | `(ram, 0xb5eb58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4d5cfa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x4d5cfa` | **COPY** | `(ram, 0xb5eb58, 4)` | `(ram, 0xb5eb58, 4)` | Direct copy/assignment of a value |
| 90 | `0x4d5cfa` | **COPY** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |