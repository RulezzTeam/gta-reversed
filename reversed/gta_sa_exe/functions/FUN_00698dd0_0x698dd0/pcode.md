# P-code Listing: `FUN_00698dd0`

> **Function:** `FUN_00698dd0` | **Entry:** `0x698dd0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00698d60` | `0x698d60` | — | [method.md](../FUN_00698d60_0x698d60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698dd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x698dd9` | **CBRANCH** | `` | `(ram, 0x698e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x698ddb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x698ddf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 4 | `0x698ddf` | **CBRANCH** | `` | `(ram, 0x698df6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x698de4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 6 | `0x698de4` | **CBRANCH** | `` | `(ram, 0x698df6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x698de6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x698de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4)` | Load value from memory address |
| 9 | `0x698de6` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x698de9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x698deb` | **CBRANCH** | `` | `(ram, 0x698df6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x698ded` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x698ded` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x698df0` | **INT_ADD** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x698df6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 16 | `0x698df6` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x698df8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x698dfa` | **CBRANCH** | `` | `(ram, 0x698e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x698dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x698dff` | **CBRANCH** | `` | `(ram, 0x698e5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x698e05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x698e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x698e09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 24 | `0x698e09` | **FLOAT_SUB** | `(unique, 0x10000013, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x698e09` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x698e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x698e14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 28 | `0x698e14` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 29 | `0x698e14` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x698e1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x698e1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4)` | Load value from memory address |
| 32 | `0x698e1f` | **FLOAT_SUB** | `(unique, 0x1000002b, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 33 | `0x698e1f` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x698e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x698e22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x698e2c` | **CALL** | `(unique, 0x100000c4, 4)` | `(ram, 0x698d60, 8), (unique, 0x7600, 4), (unique, 0x17000...` | Direct function call |
| 37 | `0x698e2c` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x698e2c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x698e38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x698e38` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0x1000002b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 41 | `0x698e38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x698e3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x698e3f` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000001f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 44 | `0x698e3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x698e42` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000043, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x698e48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 47 | `0x698e48` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0x10000013, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x698e4a` | **FLOAT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000004b, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x698e57` | **CBRANCH** | `` | `(ram, 0x698e5f, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 50 | `0x698e57` | **FLOAT_LESSEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x698e59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x698e59` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x698e59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x698e5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x698e5e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 56 | `0x698e5e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 57 | `0x698e5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x698e5f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 59 | `0x698e5f` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x698e64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x698e64` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |