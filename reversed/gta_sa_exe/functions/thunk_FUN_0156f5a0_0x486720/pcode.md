# P-code Listing: `thunk_FUN_0156f5a0`

> **Function:** `thunk_FUN_0156f5a0` | **Entry:** `0x486720` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f5a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (ram, 0xa49963, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x156f5a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4)` | Load value from memory address |
| 2 | `0x156f5a6` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000042, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x156f5a6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 4 | `0x156f5a6` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xa49968, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x156f5a6` | **INT_RIGHT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000004e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x156f5a6` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 7 | `0x156f5a6` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156f5b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000052, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 9 | `0x156f5b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x156f5b6` | **INT_AND** | `(unique, 0x49800, 2)` | `(unique, 0x17100, 2), (const, 0xff, 2)` | Bitwise AND |
| 11 | `0x156f5b6` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 2)` | Count the number of set (1) bits (population co... |
| 12 | `0x156f5b6` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x156f5b6` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x156f5b6` | **CAST** | `(unique, 0x10000052, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156f5bf` | **CBRANCH** | `` | `(ram, 0x156f60b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x156f5c5` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x156f5c5` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 19 | `0x156f5c5` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x156f5c5` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 22 | `0x156f5c5` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 23 | `0x156f5c5` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x156f5c5` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 26 | `0x156f5c5` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 27 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x156f5c5` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 29 | `0x156f5c5` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 30 | `0x156f5c5` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x156f5c5` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 33 | `0x156f5c5` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x45d00, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 34 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x156f5c5` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x156f5c5` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 37 | `0x156f5c5` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x156f5c5` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 40 | `0x156f5c5` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 41 | `0x156f5c5` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x156f5c5` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 44 | `0x156f5c5` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 45 | `0x156f5c5` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x156f5c5` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 48 | `0x156f5c5` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 49 | `0x156f5c5` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x156f5c5` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x156f5c5` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 52 | `0x156f5c5` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x156f5c6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x156f5de` | **CALL** | `(unique, 0x10000054, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000032, 4), (register, 0...` | Direct function call |
| 55 | `0x156f5de` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156f5de` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(unique, 0x17100, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x156f5de` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156f5de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x156f5de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x280, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x156f5de` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x15600ac, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x156f5de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x156f5e5` | **INT_AND** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x156f5e8` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x156f5eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000046, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x156f5eb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x156f5eb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x156f5eb` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x156f5eb` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x156f5eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x156f5ee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x156f5f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 72 | `0x156f5f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x156f5f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x156f5f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x156f5f3` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x156f5f3` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x156f5f5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x156f5f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (unique, 0x17...` | Store value to memory address |
| 79 | `0x156f5f6` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x156f5f6` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156f5f6` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x156f5f8` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x156f5f8` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 84 | `0x156f5f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x156f5f9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x156f5f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x156f5fa` | **CBRANCH** | `` | `(ram, 0x156f5f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x156f5fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x156f5fc` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156f5fc` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x156f602` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x156f605` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 93 | `0x156f605` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x156f606` | **CBRANCH** | `` | `(ram, 0x156f5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x156f60b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x156f60b` | **COPY** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2)` | Direct copy/assignment of a value |
| 97 | `0x156f60b` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(unique, 0x17100, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x156f60b` | **COPY** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4)` | Direct copy/assignment of a value |
| 99 | `0x156f60b` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |