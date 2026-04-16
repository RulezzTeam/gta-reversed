# P-code Listing: `FUN_004d9cc0`

> **Function:** `FUN_004d9cc0` | **Entry:** `0x4d9cc0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9cc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4d9ccc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x708, 4)` | Signed integer less-than (<) |
| 2 | `0x4d9ccc` | **CBRANCH** | `` | `(ram, 0x4d9cd2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d9cce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4d9cd1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x4d9cd7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x7d0, 4)` | Signed integer less-than (<) |
| 6 | `0x4d9cd7` | **CBRANCH** | `` | `(ram, 0x4d9cf4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4d9cd9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x4d9cd9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 9 | `0x4d9cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| 10 | `0x4d9cd9` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x8abc70, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d9cd9` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d9ce8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x4d9cea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x4d9cf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d9cf3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x4d9cf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4d9cf9` | **CBRANCH** | `` | `(ram, 0x4d9d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4d9cff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x123, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x4d9d09` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000057, 4)` | Signed integer less-than (<) |
| 20 | `0x4d9d09` | **CAST** | `(unique, 0x10000057, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d9d0b` | **CBRANCH** | `` | `(ram, 0x4d9d2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4d9d10` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000005b, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 23 | `0x4d9d10` | **CBRANCH** | `` | `(ram, 0x4d9d2a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4d9d10` | **CAST** | `(unique, 0x1000005b, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4d9d12` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 26 | `0x4d9d12` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000005f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x4d9d12` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4d9d17` | **CBRANCH** | `` | `(ram, 0x4d9d1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d9d19` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x4d9d1a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 31 | `0x4d9d1d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x4d9d1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4d9d22` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 34 | `0x4d9d24` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x4d9d26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4d9d29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x4d9d2e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x4d9d34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4d9d37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x4d9d38` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff830, 4)` | Integer addition |
| | | | | | |
| 41 | `0x4d9d41` | **INT2FLOAT** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 42 | `0x4d9d48` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x10000036, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x4d9d4e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000032, 4)` | P-code operation |
| | | | | | |
| 44 | `0x4d9d51` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 45 | `0x4d9d59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 46 | `0x4d9d62` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x93, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4d9d67` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 48 | `0x4d9d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x4d9d6b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff830, 4)` | Integer addition |
| | | | | | |
| 50 | `0x4d9d76` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 51 | `0x4d9d7d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0x4d9d7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4d9d81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INT_SREM** | Signed integer remainder / modulo |