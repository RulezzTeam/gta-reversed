# P-code Listing: `thunk_FUN_01566ef0`

> **Function:** `thunk_FUN_01566ef0` | **Entry:** `0x40b340` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563a60` | `0x407410` | — | [method.md](../thunk_FUN_01563a60_0x407410/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566ef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c20, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1566ef7` | **CBRANCH** | `` | `(ram, 0x1566f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1566ef9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407410, 8)` | Direct function call |
| 3 | `0x1566ef9` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1566efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1566f00` | **CBRANCH** | `` | `(ram, 0x1566f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1566f02` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1566f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 8 | `0x1566f07` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1566f09` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x1566f0b` | **CBRANCH** | `` | `(ram, 0x1566f33, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1566f10` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x1566f13` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1566f13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x1566f13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 15 | `0x1566f13` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1566f1a` | **CBRANCH** | `` | `(ram, 0x1566f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1566f1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1566f1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x1566f1c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 20 | `0x1566f1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x1566f1c` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1566f23` | **CBRANCH** | `` | `(ram, 0x1566f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1566f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x1566f25` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x1566f25` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003a, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1566f2c` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x1566f2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x1566f2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 29 | `0x1566f2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1566f31` | **CBRANCH** | `` | `(ram, 0x1566f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1566f33` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x1566f3c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004a, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 33 | `0x1566f3c` | **CBRANCH** | `` | `(ram, 0x1566f07, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 34 | `0x1566f3c` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1566f3e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x1566f3e` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x1566f40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x1566f40` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1566f42` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 40 | `0x1566f42` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1566f4a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1566f4c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x1566f4c` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |