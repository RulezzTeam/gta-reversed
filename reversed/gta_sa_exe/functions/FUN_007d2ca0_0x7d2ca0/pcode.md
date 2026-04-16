# P-code Listing: `FUN_007d2ca0`

> **Function:** `FUN_007d2ca0` | **Entry:** `0x7d2ca0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte * | byte | — |
| int | int | — |
| uint | uint | — |
| byte[8] | byte[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2cac` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x89, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d2cb1` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7d2cb6` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7d2cbb` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7d2cc0` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7d2cc5` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7d2cc9` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7d2cce` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7d2cd2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 9 | `0x7d2cd2` | **CBRANCH** | `` | `(ram, 0x7d2ce8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7d2cd4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7d2cd9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7d2ce0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 13 | `0x7d2ce0` | **CBRANCH** | `` | `(ram, 0x7d2cf3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7d2ce2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7d2ce7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x7d2ce8` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7d2ceb` | **CBRANCH** | `` | `(ram, 0x7d2cd9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d2ced` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7d2cf2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x7d2cf3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 21 | `0x7d2cf9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x8, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7d2cf9` | **CBRANCH** | `` | `(ram, 0x7d2d02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7d2d00` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x7d2d02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7d2d08` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d2d08` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000045, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7d2d0c` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 28 | `0x7d2d0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7d2d0f` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x7d2d0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7d2d0f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x7d2d0f` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 33 | `0x7d2d0f` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7d2d11` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x7d2d11` | **CBRANCH** | `` | `(ram, 0x7d2d13, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7d2d11` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x7d2d11` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7d2d11` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7d2d11` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 40 | `0x7d2d11` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x7d2d11` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Unsigned integer less-than (<) |
| 42 | `0x7d2d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 43 | `0x7d2d11` | **CBRANCH** | `` | `(ram, 0x7d2d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7d2d11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7d2d11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7d2d11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7d2d11` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7d2d11` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7d2d11` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 50 | `0x7d2d11` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7d2d13` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7d2d13` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7d2d15` | **CBRANCH** | `` | `(ram, 0x7d2d1c, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7d2d15` | **BOOL_NEGATE** | `(unique, 0x1000003c, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 55 | `0x7d2d17` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x7d2d17` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x7d2d19` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7d2d19` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 59 | `0x7d2d19` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x7d2d1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x7d2d1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |