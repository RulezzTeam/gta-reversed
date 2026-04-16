# P-code Listing: `FUN_0049f750`

> **Function:** `FUN_0049f750` | **Entry:** `0x49f750` | **Total ops:** 262

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab270` | `0x4ab270` | — | [method.md](../FUN_004ab270_0x4ab270/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa610` | `0x4aa610` | — | [method.md](../FUN_004aa610_0x4aa610/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49f758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x49f75a` | **CBRANCH** | `` | `(ram, 0x49f761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49f75c` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x49f75c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x49f75f` | **BRANCH** | `` | `(ram, 0x49f766, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x49f761` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x49f761` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x49f766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x49f766` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x49f76d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 10 | `0x49f76d` | **FLOAT_SUB** | `(unique, 0x1000003f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x49f76f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x49f76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x49f772` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x49f772` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x49f772` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x49f775` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x49f775` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x49f778` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x49f778` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x49f778` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x49f77d` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x49f781` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x49f783` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4), (unique, 0x100000a3, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x49f787` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000008f, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x49f789` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000073, 4), (unique, 0x1000005b, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x49f78b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000067, 4)` | Test whether floating-point value is NaN |
| 27 | `0x49f78b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (const, 0x441c4000, 4)` | Floating-point less-than |
| 28 | `0x49f78b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000067, 4), (const, 0x441c4000, 4)` | Floating-point equality comparison |
| 29 | `0x49f78b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000201, 2), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x49f78b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x49f78b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 32 | `0x49f78b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 33 | `0x49f78b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x49f78b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 35 | `0x49f78b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 36 | `0x49f78b` | **INT_ZEXT** | `(unique, 0x10000201, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x49f793` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000243, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x49f793` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 39 | `0x49f793` | **INT_RIGHT** | `(unique, 0x10000243, 4)` | `(unique, 0x1000024f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x49f793` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x49f797` | **INT_NOTEQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x49f79c` | **CBRANCH** | `` | `(ram, 0x49f95c, 1), (unique, 0x10000203, 1)` | Conditional branch based on boolean condition |
| 43 | `0x49f79c` | **BOOL_OR** | `(unique, 0x10000203, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001fa, 1)` | Boolean OR |
| | | | | | |
| 44 | `0x49f7a7` | **CALL** | `` | `(ram, 0x4ab270, 8)` | Direct function call |
| 45 | `0x49f7a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x49f7a7` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49f7a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x49f7a7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x49f7a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x49f7a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x49f7b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 52 | `0x49f7b0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x49f7b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x49f7b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x49f7b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x49f7bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x49f7bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x49f7bb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x49f7bf` | **INT2FLOAT** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 60 | `0x49f7c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x49f7c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x49f7c7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x49f7cb` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000e3, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x49f7d9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x49f7dd` | **INT2FLOAT** | `(unique, 0x100000ef, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 66 | `0x49f7e5` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000ef, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x49f7ef` | **INT2FLOAT** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 68 | `0x49f7f7` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000fb, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x49f801` | **INT2FLOAT** | `(unique, 0x10000107, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 70 | `0x49f805` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x10000107, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x49f80f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 72 | `0x49f80f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49f80f` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49f80f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49f80f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49f80f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49f80f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49f80f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000df, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x49f80f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000eb, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x49f80f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000f7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x49f80f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000103, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x49f80f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x49f81a` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer division |
| 84 | `0x49f81a` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 85 | `0x49f822` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x49f82e` | **INT2FLOAT** | `(unique, 0x10000137, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 87 | `0x49f832` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x10000137, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x49f838` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x49f83e` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x49f848` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 91 | `0x49f848` | **CBRANCH** | `` | `(ram, 0x49f95b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x49f850` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 93 | `0x49f850` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x49f850` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x49f850` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x49f850` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x49f850` | **MULTIEQUAL** | `(ram, 0xa9ade4, 4)` | `(register, 0x8, 4), (ram, 0xa9ade4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x49f850` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x49f850` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x49f850` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x49f850` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x49f850` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x49f850` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x49f850` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x49f850` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x49f850` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x49f850` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x49f850` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x49f850` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x49f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x49f859` | **INT2FLOAT** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 121 | `0x49f85d` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x1000015f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x49f863` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x49f869` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x49f86f` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x49f879` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 126 | `0x49f879` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49f879` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x49f879` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x49f879` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000014f, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x49f879` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x49f879` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x49f879` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x49f879` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x49f879` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x49f879` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x49f879` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x49f879` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49f879` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x49f882` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 140 | `0x49f886` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000187, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x49f88c` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x49f892` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x1000016f, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x49f898` | **FLOAT_SUB** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x49f8a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 145 | `0x49f8a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x49f8a2` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x49f8a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x49f8a2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x49f8a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000177, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x49f8a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x49f8a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x49f8a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x49f8a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x49f8a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x49f8a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49f8a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49f8a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x49f8b1` | **INT2FLOAT** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 159 | `0x49f8b9` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000227, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x49f8bf` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x49f8c5` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x49f8cb` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x49f8d5` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 164 | `0x49f8d5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x49f8d5` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49f8d5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x49f8d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x49f8d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x49f8d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000217, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x49f8d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x49f8d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x49f8d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x49f8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x49f8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x49f8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x49f8d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x49f8e4` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 178 | `0x49f8e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x49f8e4` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49f8e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x49f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x49f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x49f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x49f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x49f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x49f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x49f8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x49f8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x49f8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x49f8e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x49f8f3` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 192 | `0x49f8f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49f8f3` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49f8f3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49f8f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49f8f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x49f8f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x49f8f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x49f8f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x49f8f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x49f8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x49f8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x49f8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x49f8f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x49f902` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| 206 | `0x49f902` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x49f902` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49f902` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49f902` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x49f902` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x49f902` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49f902` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x49f902` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x49f902` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x49f902` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x49f902` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x49f902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49f902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x49f916` | **CALL** | `` | `(ram, 0x4aa610, 8), (ram, 0xa9ade4, 4), (const, 0x1, 4)` | Direct function call |
| 220 | `0x49f916` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x49f916` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x49f916` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49f916` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x49f916` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x49f916` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x49f916` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x49f916` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x49f916` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x49f916` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x49f916` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49f916` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49f916` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x49f92c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x49f933` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x49f93f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa440, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 236 | `0x49f93f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x49f93f` | **INDIRECT** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x49f93f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x49f93f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x49f93f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x49f93f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x49f93f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x49f93f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x49f93f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x49f93f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x49f93f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x49f93f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x49f93f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x49f94a` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xa9ade4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 250 | `0x49f94b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x49f94e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 252 | `0x49f94e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x49f955` | **CBRANCH** | `` | `(ram, 0x49f850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x49f95c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x49f95c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x49f95c` | **MULTIEQUAL** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4), (ram, 0xa9ade4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x49f95c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x49f960` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 259 | `0x49f960` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 260 | `0x49f960` | **COPY** | `(ram, 0xa9ade4, 4)` | `(ram, 0xa9ade4, 4)` | Direct copy/assignment of a value |
| 261 | `0x49f960` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |