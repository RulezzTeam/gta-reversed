# P-code Listing: `FUN_0044a660`

> **Function:** `FUN_0044a660` | **Entry:** `0x44a660` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00449ff0` | `0x449ff0` | — | [method.md](../FUN_00449ff0_0x449ff0/method.md) | No |
| `FUN_004dc860` | `0x4dc860` | — | [method.md](../FUN_004dc860_0x4dc860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int[2] | int[2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44a66c` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1 | `0x44a66c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x44a66c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44a66f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x44a671` | **CBRANCH** | `` | `(ram, 0x44a67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x44a673` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a902de0, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x44a679` | **BRANCH** | `` | `(ram, 0x44a68d, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x44a67b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x44a67d` | **CBRANCH** | `` | `(ram, 0x44a687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x44a67f` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a902de0, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x44a685` | **BRANCH** | `` | `(ram, 0x44a68d, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x44a687` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c343958, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x44a68d` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 13 | `0x44a68d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x44a68d` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000007e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x44a68d` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 16 | `0x44a68d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x44a690` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x44a698` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x44a6a0` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 20 | `0x44a6a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x44a6a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x44a6a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x44a6a3` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 24 | `0x44a6a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x44a6a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x44a6a6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x44a6b1` | **CBRANCH** | `` | `(ram, 0x44a6fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x44a6b3` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x44a6b3` | **PTRADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000fd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x44a6b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x44a6bf` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 32 | `0x44a6bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 33 | `0x44a6bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x44a6bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44a6c6` | **CALL** | `` | `(ram, 0x449ff0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 36 | `0x44a6c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x44a6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x44a6c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x44a6cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x44a6d1` | **CBRANCH** | `` | `(ram, 0x44a6f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x44a6d3` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x44a6d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x44a6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x44a6d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x44a6d8` | **CBRANCH** | `` | `(ram, 0x44a6df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x44a6da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 47 | `0x44a6dd` | **BRANCH** | `` | `(ram, 0x44a6e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x44a6df` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 49 | `0x44a6e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x44a6f2` | **CALL** | `` | `(ram, 0x4dc860, 8), (const, 0xa0, 4), (register, 0x0, 4),...` | Direct function call |
| 51 | `0x44a6f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x44a6f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x44a6f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x44a6f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x44a6f7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x44a6fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x44a6fd` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x44a6fe` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x44a6fe` | **PTRADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000109, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x44a703` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x44a70a` | **CALL** | `` | `(ram, 0x449ff0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 62 | `0x44a70a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44a70a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x44a70a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x44a713` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x44a715` | **CBRANCH** | `` | `(ram, 0x44a73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x44a717` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x44a717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x44a717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x44a71a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x44a71c` | **CBRANCH** | `` | `(ram, 0x44a723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x44a71e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 73 | `0x44a721` | **BRANCH** | `` | `(ram, 0x44a726, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x44a723` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 75 | `0x44a726` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x44a736` | **CALL** | `` | `(ram, 0x4dc860, 8), (const, 0x9f, 4), (register, 0x0, 4),...` | Direct function call |
| 77 | `0x44a736` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x44a736` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x44a736` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x44a73b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x44a73b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x44a741` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x44a741` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |