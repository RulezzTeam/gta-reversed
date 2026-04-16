# P-code Listing: `FUN_006d6c00`

> **Function:** `FUN_006d6c00` | **Entry:** `0x6d6c00` | **Total ops:** 602

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short | short | — |
| int * | int | — |
| char | char | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6c03` | **COPY** | `(unique, 0x10000566, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d6c10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d6c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6d6c19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6d6c19` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5 | `0x6d6c19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6d6c1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x6d6c23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 8 | `0x6d6c23` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x6d6c25` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6d6c2d` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000028, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x6d6c2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6d6c2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x6d6c32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6d6c32` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 15 | `0x6d6c32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6d6c35` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x6d6c3f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 18 | `0x6d6c4a` | **CBRANCH** | `` | `(ram, 0x6d6c55, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6d6c4c` | **COPY** | `(ram, 0xc1cdae, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6d6c53` | **BRANCH** | `` | `(ram, 0x6d6c74, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x6d6c59` | **COPY** | `(ram, 0xc1cdae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6d6c60` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 23 | `0x6d6c66` | **COPY** | `(ram, 0xc1cdad, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d6c72` | **CBRANCH** | `` | `(ram, 0x6d6c7b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6d6c74` | **COPY** | `(ram, 0xc1cdad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x6d6c74` | **MULTIEQUAL** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x6d6c7b` | **MULTIEQUAL** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6d6c7b` | **MULTIEQUAL** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x6d6c88` | **FLOAT_MULT** | `(unique, 0x100006c3, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x6d6c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x6d6c8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6d6c95` | **CBRANCH** | `` | `(ram, 0x6d6ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6d6c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6d6c9e` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 35 | `0x6d6c9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x6d6c9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6d6ca4` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 38 | `0x6d6ca4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x6d6ca4` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x100006c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 40 | `0x6d6ca4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d6caa` | **COPY** | `(ram, 0xc1cdac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6d6cb5` | **CBRANCH** | `` | `(ram, 0x6d6ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6d6cb7` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 44 | `0x6d6cb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6d6cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6d6cba` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x6d6cbd` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x6d6cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6d6cbf` | **CBRANCH** | `` | `(ram, 0x6d6cc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6d6cc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x6d6cc3` | **CBRANCH** | `` | `(ram, 0x6d6ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6d6cc5` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 53 | `0x6d6cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x6d6cc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6d6ccb` | **FLOAT_ABS** | `(unique, 0x100006d2, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 56 | `0x6d6ccd` | **FLOAT_MULT** | `(unique, 0x100006d6, 4)` | `(unique, 0x100006d2, 4), (ram, 0x8d34c4, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6d6cd3` | **FLOAT_SUB** | `(unique, 0x100006da, 4)` | `(const, 0x3f800000, 4), (unique, 0x100006d6, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x6d6cd9` | **FLOAT_MULT** | `(unique, 0x100006de, 4)` | `(unique, 0x100006da, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x6d6ce1` | **MULTIEQUAL** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6d6ce1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x100006c3, 4), (unique, 0x10000074, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x6d6ce5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x6d6ce5` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6d6ce5` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d6ce5` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6d6ce5` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d6ce5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d6ce5` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d6ce5` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6d6ce5` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6d6ce5` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6d6ce5` | **COPY** | `(unique, 0x1000078e, 4)` | `(ram, 0x8d34b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6d6cec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6d6cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6d6cef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6d6cef` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 76 | `0x6d6cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6d6cf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x6d6cf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x6d6cf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6d6cf5` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 81 | `0x6d6cf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x6d6cf8` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x100000ad, 4), (unique, 0x10000081, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x6d6cfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x6d6cfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 85 | `0x6d6cfc` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6d6cfe` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x6d6d04` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000095, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 88 | `0x6d6d0f` | **CBRANCH** | `` | `(ram, 0x6d6daf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6d6d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x6d6d22` | **INT2FLOAT** | `(unique, 0x10000656, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 91 | `0x6d6d26` | **FLOAT_DIV** | `(unique, 0x10000652, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000656, 4)` | Floating-point division |
| | | | | | |
| 92 | `0x6d6d2a` | **FLOAT_NEG** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000652, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 93 | `0x6d6d30` | **CBRANCH** | `` | `(ram, 0x6d6dab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6d6d38` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8d34b8, 4), (unique, 0x1000003c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 95 | `0x6d6d43` | **CBRANCH** | `` | `(ram, 0x6d6d4f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6d6d43` | **COPY** | `(unique, 0x10000797, 4)` | `(unique, 0x1000083f, 4)` | Direct copy/assignment of a value |
| 97 | `0x6d6d43` | **CAST** | `(unique, 0x1000083f, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6d6d55` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000843, 4)` | Direct copy/assignment of a value |
| 99 | `0x6d6d55` | **COPY** | `(unique, 0x10000793, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 100 | `0x6d6d55` | **CAST** | `(unique, 0x10000843, 4)` | `(ram, 0x8d34b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6d6d59` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000793, 4), (unique, 0x10000797, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x6d6d65` | **FLOAT_MULT** | `(unique, 0x10000700, 4)` | `(ram, 0x8d34b4, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6d6d76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 104 | `0x6d6d76` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6d6d76` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d6d76` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d6d76` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d6d76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d6d76` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d6d76` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6d6d76` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d6d76` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d6d76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x6d6d82` | **INT2FLOAT** | `(unique, 0x1000063e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 115 | `0x6d6d89` | **FLOAT_MULT** | `(unique, 0x10000636, 4)` | `(unique, 0x1000063e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x6d6d93` | **FLOAT_SUB** | `(unique, 0x10000642, 4)` | `(unique, 0x1000078e, 4), (unique, 0x10000700, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6d6d9a` | **FLOAT_MULT** | `(unique, 0x10000632, 4)` | `(unique, 0x10000642, 4), (unique, 0x10000636, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x6d6d9c` | **FLOAT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x10000632, 4), (unique, 0x10000700, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x6d6da3` | **FLOAT_MULT** | `(unique, 0x10000622, 4)` | `(unique, 0x1000062a, 4), (unique, 0x10000847, 4)` | Floating-point multiplication |
| 120 | `0x6d6da3` | **CAST** | `(unique, 0x10000847, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6d6da7` | **FLOAT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x10000622, 4), (unique, 0x1000064e, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6d6daf` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6d6daf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6d6daf` | **MULTIEQUAL** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000064e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6d6daf` | **COPY** | `(unique, 0x10000792, 1)` | `(ram, 0xc1cdad, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x6d6db5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdad, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x6d6db7` | **CBRANCH** | `` | `(ram, 0x6d6e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x6d6dc5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6d6dcb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000056a, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 138 | `0x6d6dce` | **CBRANCH** | `` | `(ram, 0x6d6dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6d6dd6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (unique, 0x1000056a, 4)` | Floating-point less-than |
| | | | | | |
| 140 | `0x6d6dd9` | **CBRANCH** | `` | `(ram, 0x6d6f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6d6dd9` | **COPY** | `(unique, 0x1000079f, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 142 | `0x6d6dd9` | **COPY** | `(unique, 0x1000080f, 4)` | `(unique, 0x1000056a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6d6de5` | **BRANCH** | `` | `(ram, 0x6d6f32, 1)` | Unconditional jump to target address |
| 144 | `0x6d6de5` | **COPY** | `(unique, 0x100007a3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 145 | `0x6d6de5` | **COPY** | `(unique, 0x10000813, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x6d6dee` | **FLOAT_NEG** | `(unique, 0x100000cf, 4)` | `(stack, 0x20, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 147 | `0x6d6df7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000056a, 4), (unique, 0x100000cf, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x6d6e03` | **CBRANCH** | `` | `(ram, 0x6d6f32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6d6e03` | **COPY** | `(unique, 0x100007a7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 150 | `0x6d6e03` | **COPY** | `(unique, 0x10000817, 4)` | `(unique, 0x1000056a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6d6e12` | **BRANCH** | `` | `(ram, 0x6d6f32, 1)` | Unconditional jump to target address |
| 152 | `0x6d6e12` | **COPY** | `(unique, 0x100007ab, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 153 | `0x6d6e12` | **COPY** | `(unique, 0x1000081b, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x6d6e1b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 155 | `0x6d6e26` | **CBRANCH** | `` | `(ram, 0x6d6f30, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6d6e26` | **COPY** | `(unique, 0x100007bb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6d6e2c` | **INT2FLOAT** | `(unique, 0x100000e7, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 158 | `0x6d6e35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x6d6e37` | **FLOAT_DIV** | `(unique, 0x100000df, 4)` | `(unique, 0x1000003c, 4), (unique, 0x100000e7, 4)` | Floating-point division |
| | | | | | |
| 160 | `0x6d6e3b` | **FLOAT_NEG** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 161 | `0x6d6e41` | **CBRANCH** | `` | `(ram, 0x6d6ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6d6e41` | **COPY** | `(unique, 0x1000081f, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6d6e47` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 164 | `0x6d6e47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x6d6e47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6d6e4d` | **FLOAT_ABS** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 167 | `0x6d6e4f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ef, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 168 | `0x6d6e5a` | **CBRANCH** | `` | `(ram, 0x6d6ece, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6d6e5c` | **INT_ADD** | `(unique, 0x1000084f, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 170 | `0x6d6e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x6d6e5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6d6e64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x6d6e67` | **CBRANCH** | `` | `(ram, 0x6d6e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6d6e6f` | **INT_ADD** | `(unique, 0x10000867, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 175 | `0x6d6e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6d6e6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6d6e75` | **FLOAT_MULT** | `(unique, 0x100006aa, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x6d6e7b` | **INT_ADD** | `(unique, 0x1000086b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 179 | `0x6d6e7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x6d6e7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6d6e7e` | **FLOAT_ADD** | `(unique, 0x1000069e, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x6d6e84` | **FLOAT_DIV** | `(unique, 0x1000069a, 4)` | `(unique, 0x100006aa, 4), (unique, 0x1000069e, 4)` | Floating-point division |
| | | | | | |
| 183 | `0x6d6e86` | **BRANCH** | `` | `(ram, 0x6d6ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x6d6e88` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 185 | `0x6d6e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x6d6e88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 187 | `0x6d6e88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6d6e8f` | **CBRANCH** | `` | `(ram, 0x6d6e99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x6d6e91` | **COPY** | `(unique, 0x10000696, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x6d6e97` | **BRANCH** | `` | `(ram, 0x6d6ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x6d6e99` | **INT_ADD** | `(unique, 0x10000857, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 192 | `0x6d6e99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x6d6e99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6d6e9f` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x6d6e9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6d6e9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6d6ea2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43fa0000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 198 | `0x6d6eae` | **INT_ADD** | `(unique, 0x1000085f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x6d6eae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6d6eae` | **FLOAT_DIV** | `(unique, 0x10000682, 4)` | `(ram, 0xc2b9cc, 4), (unique, 0xa900, 4)` | Floating-point division |
| 201 | `0x6d6eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6d6eb6` | **CBRANCH** | `` | `(ram, 0x6d6ec0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x6d6eb8` | **FLOAT_MULT** | `(unique, 0x1000068e, 4)` | `(unique, 0x10000682, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x6d6ebe` | **BRANCH** | `` | `(ram, 0x6d6ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x6d6ec0` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 206 | `0x6d6ec0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6d6ec0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 208 | `0x6d6ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6d6ec6` | **CBRANCH** | `` | `(ram, 0x6d6ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x6d6ec8` | **FLOAT_MULT** | `(unique, 0x1000067a, 4)` | `(unique, 0x10000682, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x6d6ece` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000666, 4), (stack, 0x20, 4)` | Floating-point less-than |
| 212 | `0x6d6ece` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000666, 4), (stack, 0x20, 4)` | Floating-point equality comparison |
| 213 | `0x6d6ece` | **MULTIEQUAL** | `(unique, 0x10000666, 4)` | `(unique, 0x1000081f, 4), (unique, 0x1000081f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x6d6ed4` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x6d6ed7` | **CBRANCH** | `` | `(ram, 0x6d6f12, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6d6ee5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 217 | `0x6d6ee8` | **CBRANCH** | `` | `(ram, 0x6d6efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x6d6ef2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e3, 4), (unique, 0x10000666, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 219 | `0x6d6ef5` | **CBRANCH** | `` | `(ram, 0x6d6f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6d6ef5` | **COPY** | `(unique, 0x100007bf, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x6d6efd` | **FLOAT_NEG** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000666, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 222 | `0x6d6f03` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000066a, 4), (unique, 0x100000e3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 223 | `0x6d6f0a` | **CBRANCH** | `` | `(ram, 0x6d6f30, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6d6f0a` | **COPY** | `(unique, 0x100007c3, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x6d6f18` | **FLOAT_ABS** | `(unique, 0x1000011d, 4)` | `(unique, 0x1000003c, 4)` | Floating-point absolute value |
| | | | | | |
| 226 | `0x6d6f22` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ba3d70a, 4), (unique, 0x1000011d, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x6d6f25` | **CBRANCH** | `` | `(ram, 0x6d6f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6d6f25` | **COPY** | `(unique, 0x100007b3, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x6d6f27` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (const, 0x3, 4)` | Store value to memory address |
| 230 | `0x6d6f27` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6d6f27` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6d6f27` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6d6f27` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6d6f27` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6d6f27` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6d6f27` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6d6f27` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6d6f27` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x6d6f2e` | **BRANCH** | `` | `(ram, 0x6d6f32, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x6d6f30` | **MULTIEQUAL** | `(unique, 0x100007c7, 4)` | `(unique, 0x100007bb, 4), (unique, 0x100007bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6d6f30` | **COPY** | `(unique, 0x100007af, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 242 | `0x6d6f30` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007c7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6d6f32` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6d6f32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000079f, 4), (unique, 0x100007a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6d6f32` | **MULTIEQUAL** | `(unique, 0x1000056e, 4)` | `(unique, 0x1000080f, 4), (unique, 0x10000813, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x6d6f34` | **FLOAT_MULT** | `(unique, 0x1000057a, 4)` | `(unique, 0x1000056e, 4), (unique, 0x1000056e, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x6d6f3a` | **FLOAT_MULT** | `(unique, 0x100005fe, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | Floating-point multiplication |
| | | | | | |
| 256 | `0x6d6f3e` | **FLOAT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005fe, 4), (unique, 0x1000057a, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x6d6f4b` | **FLOAT_MULT** | `(unique, 0x100005f2, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x6d6f55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100005f2, 4), (unique, 0x100005ee, 4)` | Floating-point less-than |
| | | | | | |
| 259 | `0x6d6f58` | **CBRANCH** | `` | `(ram, 0x6d701a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x6d6f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| 261 | `0x6d6f5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x6d6f62` | **CBRANCH** | `` | `(ram, 0x6d6fb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x6d6f76` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e19999a, 4), (unique, 0x1000003c, 4)` | Floating-point less-than |
| | | | | | |
| 264 | `0x6d6f79` | **CBRANCH** | `` | `(ram, 0x6d6f8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6d6f79` | **COPY** | `(unique, 0x10000827, 4)` | `(ram, 0x8d34c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x6d6f7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x6d6f81` | **CBRANCH** | `` | `(ram, 0x6d6f87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x6d6f83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x6d6f85` | **CBRANCH** | `` | `(ram, 0x6d6f8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x6d6f89` | **FLOAT_ADD** | `(unique, 0x10000714, 4)` | `(ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4)` | Floating-point addition |
| | | | | | |
| 271 | `0x6d6f8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000792, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 272 | `0x6d6f8b` | **MULTIEQUAL** | `(unique, 0x10000718, 4)` | `(unique, 0x10000827, 4), (unique, 0x10000827, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x6d6f8d` | **CBRANCH** | `` | `(ram, 0x6d6fad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x6d6f93` | **FLOAT_ABS** | `(unique, 0x10000720, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Floating-point absolute value |
| | | | | | |
| 275 | `0x6d6f97` | **FLOAT_MULT** | `(unique, 0x1000071c, 4)` | `(unique, 0x10000718, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x6d6f9b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000720, 4), (unique, 0x1000071c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 277 | `0x6d6fa2` | **CBRANCH** | `` | `(ram, 0x6d6faf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6d6fa4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (const, 0x1, 4)` | Store value to memory address |
| 279 | `0x6d6fa4` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6d6fa4` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6d6fa4` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6d6fa4` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6d6fa4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6d6fa4` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6d6fa4` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6d6fa4` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6d6fa4` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x6d6fab` | **BRANCH** | `` | `(ram, 0x6d6fb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x6d6faf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (const, 0x2, 4)` | Store value to memory address |
| 290 | `0x6d6faf` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6d6faf` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6d6faf` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6d6faf` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6d6faf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6d6faf` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6d6faf` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6d6faf` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6d6faf` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6d6fb6` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x6d6fbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x6d6fbd` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 310 | `0x6d6fbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x6d6fbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x6d6fc3` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 313 | `0x6d6fc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 314 | `0x6d6fc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x6d6fc9` | **CBRANCH** | `` | `(ram, 0x6d6fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x6d6fcd` | **COPY** | `(unique, 0x100005c6, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x6d6fd3` | **BRANCH** | `` | `(ram, 0x6d6fff, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x6d6fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| 319 | `0x6d6fd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x6d6fd9` | **CBRANCH** | `` | `(ram, 0x6d6fff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x6d6fdb` | **INT_ADD** | `(unique, 0x10000877, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 322 | `0x6d6fdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x6d6fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x6d6fde` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 325 | `0x6d6fe1` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 326 | `0x6d6fe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x6d6fe3` | **CBRANCH** | `` | `(ram, 0x6d6fe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6d6fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x6d6fe7` | **CBRANCH** | `` | `(ram, 0x6d6fff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x6d6fe9` | **INT_ADD** | `(unique, 0x1000087b, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 331 | `0x6d6fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x6d6fe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6d6fef` | **FLOAT_ABS** | `(unique, 0x100005b6, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 334 | `0x6d6ff1` | **FLOAT_MULT** | `(unique, 0x100005ae, 4)` | `(unique, 0x100005b6, 4), (ram, 0x8d34c4, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x6d6ff7` | **FLOAT_SUB** | `(unique, 0x100005aa, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005ae, 4)` | Floating-point subtraction |
| | | | | | |
| 336 | `0x6d6ffd` | **FLOAT_MULT** | `(unique, 0x100005a6, 4)` | `(unique, 0x100005aa, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x6d6fff` | **MULTIEQUAL** | `(unique, 0x100005a2, 4)` | `(unique, 0x100005c6, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x6d7006` | **FLOAT_SQRT** | `(unique, 0x1000059a, 4)` | `(unique, 0x100005ee, 4)` | Floating-point square root |
| | | | | | |
| 339 | `0x6d7008` | **FLOAT_DIV** | `(unique, 0x10000596, 4)` | `(unique, 0x100005a2, 4), (unique, 0x1000059a, 4)` | Floating-point division |
| | | | | | |
| 340 | `0x6d700a` | **FLOAT_MULT** | `(unique, 0x10000586, 4)` | `(unique, 0x10000596, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x6d7012` | **FLOAT_MULT** | `(unique, 0x1000058a, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000586, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x6d7018` | **FLOAT_MULT** | `(unique, 0x10000582, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000056e, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (ram, 0x8d34b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (ram, 0x8d34b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (ram, 0x8d34c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (ram, 0x8d34c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (ram, 0xc1cdac, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (ram, 0xc1cdad, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (ram, 0xc1cdae, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6d701a` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6d701a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6d701a` | **MULTIEQUAL** | `(unique, 0x1000057e, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x6d701e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 355 | `0x6d7029` | **CBRANCH** | `` | `(ram, 0x6d703c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x6d702b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000057e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 357 | `0x6d7036` | **CBRANCH** | `` | `(ram, 0x6d739f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x6d7044` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 359 | `0x6d7044` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 360 | `0x6d7046` | **INT_ADD** | `(unique, 0x1000087f, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 361 | `0x6d7046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x6d7046` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x6d704c` | **COPY** | `(unique, 0x10000736, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x6d7056` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x6d7056` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 366 | `0x6d7056` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x6d7061` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x6d7061` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 369 | `0x6d7061` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x6d706a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 371 | `0x6d706a` | **FLOAT_MULT** | `(unique, 0x100005ca, 4)` | `(unique, 0x1000057e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x6d7072` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x6d7072` | **FLOAT_MULT** | `(unique, 0x100005ce, 4)` | `(unique, 0x1000057e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 374 | `0x6d7072` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x6d7079` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x6d7079` | **FLOAT_MULT** | `(unique, 0x100005d2, 4)` | `(unique, 0x1000057e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 377 | `0x6d7079` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x6d7080` | **FLOAT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x100005ca, 4), (unique, 0x1000014f, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x6d7094` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x100005ce, 4), (unique, 0x1000015f, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x6d70a0` | **FLOAT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (unique, 0x1000016b, 4)` | Floating-point addition |
| | | | | | |
| 381 | `0x6d70ac` | **INT_ADD** | `(unique, 0x10000883, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 382 | `0x6d70ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x6d70ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x6d70c2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 385 | `0x6d70c5` | **CBRANCH** | `` | `(ram, 0x6d7141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 386 | `0x6d70c5` | **COPY** | `(unique, 0x100007cb, 4)` | `(unique, 0x10000177, 4)` | Direct copy/assignment of a value |
| 387 | `0x6d70c5` | **COPY** | `(unique, 0x100007d7, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| 388 | `0x6d70c5` | **COPY** | `(unique, 0x100007e3, 4)` | `(unique, 0x100005d6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x6d70cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x6d70ce` | **CBRANCH** | `` | `(ram, 0x6d70d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x6d70d0` | **INT_ADD** | `(unique, 0x1000088b, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 392 | `0x6d70d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x6d70d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6d70d6` | **BRANCH** | `` | `(ram, 0x6d70ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x6d70dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdad, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 396 | `0x6d70df` | **CBRANCH** | `` | `(ram, 0x6d7141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x6d70e1` | **INT_ADD** | `(unique, 0x10000887, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 398 | `0x6d70e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x6d70e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x6d70e7` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x6d70ed` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(unique, 0xa900, 4), (unique, 0x1000020b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x6d70ef` | **COPY** | `(unique, 0x10000735, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x6d70f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 404 | `0x6d70f1` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000019b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x6d70f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x6d70f5` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x1000019b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 407 | `0x6d70f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x6d70fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x6d70fe` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x1000019b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 410 | `0x6d70fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x6d7105` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001cf, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x6d710d` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001c3, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x6d7115` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0x100001b7, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x6d7121` | **FLOAT_SUB** | `(unique, 0x100001fb, 4)` | `(unique, 0x10000177, 4), (unique, 0x100001e7, 4)` | Floating-point subtraction |
| | | | | | |
| 415 | `0x6d712b` | **FLOAT_SUB** | `(unique, 0x10000233, 4)` | `(unique, 0x10000183, 4), (unique, 0x1000021b, 4)` | Floating-point subtraction |
| | | | | | |
| 416 | `0x6d7139` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(unique, 0x100005d6, 4), (unique, 0x10000243, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x6d713d` | **COPY** | `(unique, 0x100007cf, 4)` | `(unique, 0x100001fb, 4)` | Direct copy/assignment of a value |
| 418 | `0x6d713d` | **COPY** | `(unique, 0x100007db, 4)` | `(unique, 0x10000233, 4)` | Direct copy/assignment of a value |
| 419 | `0x6d713d` | **COPY** | `(unique, 0x100007e7, 4)` | `(unique, 0x1000024f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x6d7141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100007cb, 4), (unique, 0x100007cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6d7141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100007d7, 4), (unique, 0x100007db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6d7141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100007e3, 4), (unique, 0x100007e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6d7141` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005ce, 4), (unique, 0x100001c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6d7141` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000243, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6d7141` | **MULTIEQUAL** | `(unique, 0x10000733, 1)` | `(unique, 0x10000736, 1), (unique, 0x10000735, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x6d7147` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005d6, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x6d7157` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000183, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x6d715f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x6d7167` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| | | | | | |
| 430 | `0x6d7169` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x6d7173` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000177, 4), (unique, 0x10000177, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x6d7181` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000027b, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| | | | | | |
| 433 | `0x6d7187` | **FLOAT_SQRT** | `(unique, 0x10000277, 4)` | `(unique, 0x1000026f, 4)` | Floating-point square root |
| | | | | | |
| 434 | `0x6d7198` | **CBRANCH** | `` | `(ram, 0x6d71bf, 1), (unique, 0x10000733, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6d7198` | **COPY** | `(unique, 0x1000079b, 4)` | `(unique, 0x10000277, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x6d719e` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 437 | `0x6d71a6` | **FLOAT_MULT** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 438 | `0x6d71aa` | **FLOAT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x100002c7, 4), (unique, 0x1000029b, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x6d71b0` | **FLOAT_MULT** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 440 | `0x6d71b4` | **FLOAT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002a3, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x6d71b6` | **FLOAT_SQRT** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002af, 4)` | Floating-point square root |
| | | | | | |
| 442 | `0x6d71bf` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x1000079b, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x6d71c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Floating-point less-than |
| 444 | `0x6d71c3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 445 | `0x6d71cb` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x6d71ce` | **CBRANCH** | `` | `(ram, 0x6d71da, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x6d71d0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x6d71d8` | **BRANCH** | `` | `(ram, 0x6d721c, 1)` | Unconditional jump to target address |
| | | | | | |
| 449 | `0x6d71e0` | **FLOAT_DIV** | `(unique, 0x100002e3, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000277, 4)` | Floating-point division |
| | | | | | |
| 450 | `0x6d71e8` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0x10000177, 4), (unique, 0x100002e3, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x6d71fa` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x10000183, 4), (unique, 0x100002e3, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x6d7208` | **FLOAT_MULT** | `(unique, 0x10000303, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100002e3, 4)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x6d7218` | **COPY** | `(unique, 0x100007fb, 4)` | `(unique, 0x100002eb, 4)` | Direct copy/assignment of a value |
| 454 | `0x6d7218` | **COPY** | `(unique, 0x10000803, 4)` | `(unique, 0x100002f7, 4)` | Direct copy/assignment of a value |
| 455 | `0x6d7218` | **COPY** | `(unique, 0x1000080b, 4)` | `(unique, 0x10000303, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x6d721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100002eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6d721c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000183, 4), (unique, 0x100002f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6d721c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005d6, 4), (unique, 0x10000303, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6d721c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005ca, 4), (unique, 0x100007fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6d721c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000803, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6d721c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000080b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x6d721e` | **CBRANCH** | `` | `(ram, 0x6d722e, 1), (unique, 0x10000733, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x6d7224` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x6d722c` | **BRANCH** | `` | `(ram, 0x6d728d, 1)` | Unconditional jump to target address |
| 465 | `0x6d722c` | **COPY** | `(unique, 0x100007ef, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 466 | `0x6d722c` | **COPY** | `(unique, 0x100007f3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x6d7235` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Floating-point less-than |
| 468 | `0x6d7235` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 469 | `0x6d723d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x6d7240` | **CBRANCH** | `` | `(ram, 0x6d724c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x6d7242` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x6d724a` | **BRANCH** | `` | `(ram, 0x6d7291, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x6d7252` | **FLOAT_DIV** | `(unique, 0x10000323, 4)` | `(const, 0x3f800000, 4), (stack, 0x30, 4)` | Floating-point division |
| | | | | | |
| 474 | `0x6d725d` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000323, 4)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x6d726f` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000323, 4)` | Floating-point multiplication |
| | | | | | |
| 476 | `0x6d727d` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000323, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x6d7289` | **COPY** | `(unique, 0x100007f7, 4)` | `(unique, 0x1000032b, 4)` | Direct copy/assignment of a value |
| 478 | `0x6d7289` | **COPY** | `(unique, 0x100007ff, 4)` | `(unique, 0x10000337, 4)` | Direct copy/assignment of a value |
| 479 | `0x6d7289` | **COPY** | `(unique, 0x10000807, 4)` | `(unique, 0x10000343, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x6d7291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6d7291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100007ef, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6d7291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100007f3, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6d7291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6d7291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6d7291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x6d7299` | **INT_ADD** | `(unique, 0x1000088f, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 487 | `0x6d7299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x6d7299` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x6d729f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x6d72a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x6d72b1` | **CALL** | `(unique, 0x10000893, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 492 | `0x6d72b1` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6d72b1` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6d72b1` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6d72b1` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6d72b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6d72b1` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6d72b1` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6d72b1` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6d72b1` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6d72b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6d72b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6d72b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6d72b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6d72b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6d72b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6d72b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6d72b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6d72b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6d72b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x6d72bd` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (unique, 0x10000277, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x6d72c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x6d72c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x6d72c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x6d72c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x6d72ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 517 | `0x6d72d0` | **FLOAT_MULT** | `(unique, 0x1000049b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x6d72d4` | **FLOAT_MULT** | `(unique, 0x100004af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 519 | `0x6d72d6` | **FLOAT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x100004af, 4), (unique, 0x1000049b, 4)` | Floating-point addition |
| | | | | | |
| 520 | `0x6d72da` | **FLOAT_MULT** | `(unique, 0x100003fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x6d72dc` | **FLOAT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x100003fb, 4), (unique, 0x10000493, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x6d72de` | **INT_ADD** | `(unique, 0x10000897, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 523 | `0x6d72de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x6d72de` | **FLOAT_DIV** | `(unique, 0x10000407, 4)` | `(unique, 0x100003ff, 4), (unique, 0xa900, 4)` | Floating-point division |
| 525 | `0x6d72de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x6d72ea` | **INT_ADD** | `(unique, 0x1000089b, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 527 | `0x6d72ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x6d72ea` | **FLOAT_DIV** | `(unique, 0x1000047b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 529 | `0x6d72ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x6d72f0` | **FLOAT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000047b, 4), (unique, 0x10000407, 4)` | Floating-point addition |
| | | | | | |
| 531 | `0x6d72f2` | **FLOAT_DIV** | `(unique, 0x10000417, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000040f, 4)` | Floating-point division |
| | | | | | |
| 532 | `0x6d72f8` | **FLOAT_MULT** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000417, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x6d7307` | **FLOAT_MULT** | `(unique, 0x100003cf, 4)` | `(unique, 0x1000036b, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x6d7319` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000036b, 4)` | Floating-point multiplication |
| | | | | | |
| 535 | `0x6d7327` | **FLOAT_MULT** | `(unique, 0x100003bf, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000036b, 4)` | Floating-point multiplication |
| | | | | | |
| 536 | `0x6d7338` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000041b, 4)` | Floating-point multiplication |
| | | | | | |
| 537 | `0x6d7347` | **FLOAT_MULT** | `(unique, 0x10000457, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000041b, 4)` | Floating-point multiplication |
| | | | | | |
| 538 | `0x6d7351` | **FLOAT_MULT** | `(unique, 0x10000463, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000041b, 4)` | Floating-point multiplication |
| | | | | | |
| 539 | `0x6d735b` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x100003cf, 4), (unique, 0x1...` | Direct function call |
| 540 | `0x6d735b` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6d735b` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6d735b` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6d735b` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6d735b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6d735b` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6d735b` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6d735b` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6d735b` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6d735b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6d735b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6d735b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6d735b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000044b, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6d735b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000457, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6d735b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000463, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6d735b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cf, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6d735b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b3, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6d735b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003bf, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x6d7360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 559 | `0x6d7362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x6d7362` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x6d736c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x6d736c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x6d7390` | **CALL** | `` | `(ram, 0x542a50, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 564 | `0x6d7390` | **INDIRECT** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6d7390` | **INDIRECT** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6d7390` | **INDIRECT** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6d7390` | **INDIRECT** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6d7390` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6d7390` | **INDIRECT** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6d7390` | **INDIRECT** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6d7390` | **INDIRECT** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6d7390` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6d7390` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6d7390` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6d7390` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6d7390` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6d7390` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6d7390` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6d7390` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6d7390` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6d7390` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x6d739c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 583 | `0x6d739c` | **COPY** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4)` | Direct copy/assignment of a value |
| 584 | `0x6d739c` | **COPY** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4)` | Direct copy/assignment of a value |
| 585 | `0x6d739c` | **COPY** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4)` | Direct copy/assignment of a value |
| 586 | `0x6d739c` | **COPY** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4)` | Direct copy/assignment of a value |
| 587 | `0x6d739c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 588 | `0x6d739c` | **COPY** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1)` | Direct copy/assignment of a value |
| 589 | `0x6d739c` | **COPY** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1)` | Direct copy/assignment of a value |
| 590 | `0x6d739c` | **COPY** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1)` | Direct copy/assignment of a value |
| 591 | `0x6d739c` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x6d73a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 593 | `0x6d73a8` | **COPY** | `(ram, 0x8d34b4, 4)` | `(ram, 0x8d34b4, 4)` | Direct copy/assignment of a value |
| 594 | `0x6d73a8` | **COPY** | `(ram, 0x8d34b8, 4)` | `(ram, 0x8d34b8, 4)` | Direct copy/assignment of a value |
| 595 | `0x6d73a8` | **COPY** | `(ram, 0x8d34c0, 4)` | `(ram, 0x8d34c0, 4)` | Direct copy/assignment of a value |
| 596 | `0x6d73a8` | **COPY** | `(ram, 0x8d34c4, 4)` | `(ram, 0x8d34c4, 4)` | Direct copy/assignment of a value |
| 597 | `0x6d73a8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 598 | `0x6d73a8` | **COPY** | `(ram, 0xc1cdac, 1)` | `(ram, 0xc1cdac, 1)` | Direct copy/assignment of a value |
| 599 | `0x6d73a8` | **COPY** | `(ram, 0xc1cdad, 1)` | `(ram, 0xc1cdad, 1)` | Direct copy/assignment of a value |
| 600 | `0x6d73a8` | **COPY** | `(ram, 0xc1cdae, 1)` | `(ram, 0xc1cdae, 1)` | Direct copy/assignment of a value |
| 601 | `0x6d73a8` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |