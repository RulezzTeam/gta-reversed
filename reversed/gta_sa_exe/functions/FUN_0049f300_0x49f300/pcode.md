# P-code Listing: `FUN_0049f300`

> **Function:** `FUN_0049f300` | **Entry:** `0x49f300` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49f300` | **COPY** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49f308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x49f30a` | **CBRANCH** | `` | `(ram, 0x49f311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x49f30c` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 4 | `0x49f30c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x49f30f` | **BRANCH** | `` | `(ram, 0x49f316, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x49f311` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x49f311` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x49f316` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x49f316` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x49f31d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 11 | `0x49f31d` | **FLOAT_SUB** | `(unique, 0x10000012, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x49f31f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x49f31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x49f322` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x49f322` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 16 | `0x49f322` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x49f325` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x49f325` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x49f328` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x49f328` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x49f328` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x49f32d` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x49f331` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x49f333` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000026, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x49f337` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000062, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x49f339` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000002e, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x49f347` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003a, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 28 | `0x49f34c` | **CBRANCH** | `` | `(ram, 0x49f3c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x49f374` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 30 | `0x49f374` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x49f37f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x49f383` | **INT2FLOAT** | `(unique, 0x100000de, 4)` | `(unique, 0x1000012c, 4)` | P-code operation |
| 33 | `0x49f383` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x49f383` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x49f383` | **CAST** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x49f393` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000de, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x49f39e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x49f3af` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x10000120, 4), (stack, 0x8,...` | Direct function call |
| 39 | `0x49f3af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x49f3b4` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x49f3b4` | **CAST** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 42 | `0x49f3b4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x49f3bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000138, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 44 | `0x49f3bc` | **CBRANCH** | `` | `(ram, 0x49f383, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x49f3bc` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x49f3c0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x49f3c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x49f3c4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |