# P-code Listing: `FUN_00543e90`

> **Function:** `FUN_00543e90` | **Entry:** `0x543e90` | **Total ops:** 179

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543e90` | **COPY** | `(unique, 0x1000034e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x543e97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x543e97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x543ea4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x543ea4` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5 | `0x543ea4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x543ea8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x543ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x543ead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x543ead` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 10 | `0x543ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x543eb5` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000044, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x543eb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x543eb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 14 | `0x543eb9` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x543ebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x543ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x543ec1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x543ec4` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000024, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x543ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x543ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x543ecf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x543eda` | **CALL** | `(unique, 0x1000036e, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 23 | `0x543eda` | **INDIRECT** | `(ram, 0x8cd7a0, 4)` | `(ram, 0x8cd7a0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x543eda` | **INDIRECT** | `(ram, 0x8cd7a4, 4)` | `(ram, 0x8cd7a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x543eda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x543eda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x543eda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x543eda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x543eda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x543edf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x543edf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x543ee2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x543ee2` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 34 | `0x543ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x543ee5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x543ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x543ee8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x543ee8` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x543ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x543eeb` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x543eed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x543eef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x543eef` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x543ef1` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x543efd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (ram, 0xb7cb5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 46 | `0x543f08` | **CBRANCH** | `` | `(ram, 0x543f12, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x543f08` | **COPY** | `(unique, 0x1000035e, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x543f12` | **COPY** | `(unique, 0x100002d6, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 49 | `0x543f12` | **COPY** | `(unique, 0x1000035a, 4)` | `(unique, 0x100002d6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x543f18` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 51 | `0x543f18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x543f18` | **MULTIEQUAL** | `(unique, 0x1000029e, 4)` | `(unique, 0x1000035a, 4), (unique, 0x1000035e, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x543f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x543f1b` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000029e, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x543f1f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x543f1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x543f21` | **CBRANCH** | `` | `(ram, 0x543f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x543f25` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a2, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x543f27` | **MULTIEQUAL** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002aa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x543f2f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a6, 4), (ram, 0x8cd7a0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x543f32` | **CBRANCH** | `` | `(ram, 0x543f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x543f32` | **COPY** | `(unique, 0x1000036a, 4)` | `(ram, 0x8cd7a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x543f44` | **FLOAT_NEG** | `(unique, 0x100002df, 4)` | `(ram, 0x8cd7a0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 64 | `0x543f4a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002a6, 4), (unique, 0x100002df, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x543f53` | **CBRANCH** | `` | `(ram, 0x543f5b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x543f53` | **COPY** | `(unique, 0x10000362, 4)` | `(unique, 0x100002a6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x543f57` | **COPY** | `(unique, 0x10000366, 4)` | `(unique, 0x100002df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x543f5b` | **MULTIEQUAL** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000362, 4), (unique, 0x10000366, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x543f5b` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002ae, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x543f5f` | **FLOAT_NEG** | `(unique, 0x10000376, 4)` | `(unique, 0x100002b6, 4)` | Floating-point negation (unary minus) |
| 71 | `0x543f5f` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x543f6d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000037a, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 73 | `0x543f6d` | **CAST** | `(unique, 0x1000037a, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x543f70` | **CBRANCH** | `` | `(ram, 0x5440ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x543f7a` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000037e, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| 76 | `0x543f7a` | **CAST** | `(unique, 0x1000037e, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x543f86` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x543f89` | **CBRANCH** | `` | `(ram, 0x5440ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x543f93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x543f9e` | **CBRANCH** | `` | `(ram, 0x5440ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x543fa4` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x543fac` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x543fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x543fac` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x10000248, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x543fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x543faf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 87 | `0x543fb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x543fbc` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 89 | `0x543fbc` | **INDIRECT** | `(ram, 0x8cd7a0, 4)` | `(ram, 0x8cd7a0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x543fbc` | **INDIRECT** | `(ram, 0x8cd7a4, 4)` | `(ram, 0x8cd7a4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x543fbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x543fbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x543fbc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x543fbc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x543fc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x543fc3` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x543fc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x543fd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x543fd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x543fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x543fd9` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x543fe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x543fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x543fe4` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x543fec` | **CALL** | `(unique, 0x10000392, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 106 | `0x543fec` | **INDIRECT** | `(ram, 0x8cd7a0, 4)` | `(ram, 0x8cd7a0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x543fec` | **INDIRECT** | `(ram, 0x8cd7a4, 4)` | `(ram, 0x8cd7a4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x543fec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x543fec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000e0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x543fec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000f4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x543fec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000104, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x543fec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x543ff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x543ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x543ff4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x543ff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x543ffa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x543ffe` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x544002` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x544004` | **FLOAT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001d8, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x544008` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x54400a` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0x100001d0, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x54400c` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 124 | `0x54400c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x54400c` | **FLOAT_DIV** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000134, 4), (unique, 0xa900, 4)` | Floating-point division |
| 126 | `0x54400c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x544018` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 128 | `0x544018` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x544018` | **FLOAT_DIV** | `(unique, 0x100001b8, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 130 | `0x544018` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x54401e` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x100001b8, 4), (unique, 0x1000013c, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x544020` | **FLOAT_DIV** | `(unique, 0x1000014c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000144, 4)` | Floating-point division |
| | | | | | |
| 133 | `0x544026` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (unique, 0x1000039e, 4)` | Floating-point multiplication |
| 134 | `0x544026` | **CAST** | `(unique, 0x1000039e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x544034` | **FLOAT_ABS** | `(unique, 0x100002e8, 4)` | `(stack, 0x8, 4)` | Floating-point absolute value |
| | | | | | |
| 136 | `0x544036` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002e8, 4), (ram, 0x8cd7a4, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x544046` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ec, 4), (unique, 0x10000150, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x544049` | **CBRANCH** | `` | `(ram, 0x544051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 139 | `0x544049` | **COPY** | `(unique, 0x10000352, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x54404d` | **COPY** | `(unique, 0x10000356, 4)` | `(unique, 0x100002ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x544051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 142 | `0x544051` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000352, 4), (unique, 0x10000356, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x544055` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000034e, 4)` | Load value from memory address |
| 144 | `0x544055` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000016c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x544057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x544057` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x544067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x544067` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x54406c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x54406c` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x1000016c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 151 | `0x54406c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x544081` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x544081` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x1000016c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 154 | `0x544081` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x54409b` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x100001a0, 4), (unique, 0x1...` | Direct function call |
| 156 | `0x54409b` | **INDIRECT** | `(ram, 0x8cd7a0, 4)` | `(ram, 0x8cd7a0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x54409b` | **INDIRECT** | `(ram, 0x8cd7a4, 4)` | `(ram, 0x8cd7a4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x54409b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x54409b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x54409b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000194, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x54409b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000188, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5440a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5440a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x5440a8` | **COPY** | `(ram, 0x8cd7a0, 4)` | `(ram, 0x8cd7a0, 4)` | Direct copy/assignment of a value |
| 165 | `0x5440a8` | **COPY** | `(ram, 0x8cd7a4, 4)` | `(ram, 0x8cd7a4, 4)` | Direct copy/assignment of a value |
| 166 | `0x5440a8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5440af` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000382, 4)` | Floating-point less-than-or-equal |
| 168 | `0x5440af` | **CAST** | `(unique, 0x10000382, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5440ba` | **CBRANCH** | `` | `(ram, 0x543fac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5440c4` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000386, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| 171 | `0x5440c4` | **CAST** | `(unique, 0x10000386, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5440c8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000022c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 173 | `0x5440d3` | **CBRANCH** | `` | `(ram, 0x543fac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5440e5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000084, 4)` | Floating-point less-than |
| | | | | | |
| 175 | `0x5440e8` | **CBRANCH** | `` | `(ram, 0x543fa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5440f2` | **FLOAT_NEG** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000084, 4)` | Floating-point negation (unary minus) |
| 177 | `0x5440f2` | **CAST** | `(unique, 0x10000248, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5440f8` | **BRANCH** | `` | `(ram, 0x543fac, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |