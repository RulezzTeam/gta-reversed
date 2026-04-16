# P-code Listing: `FUN_00741c00`

> **Function:** `FUN_00741c00` | **Entry:** `0x741c00` | **Total ops:** 598

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00712e40` | `0x712e40` | — | [method.md](../FUN_00712e40_0x712e40/method.md) | No |
| `FUN_00707550` | `0x707550` | — | [method.md](../FUN_00707550_0x707550/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `thunk_FUN_004019ce` | `0x73f480` | — | [method.md](../thunk_FUN_004019ce_0x73f480/method.md) | No |
| `FUN_0073b380` | `0x73b380` | — | [method.md](../FUN_0073b380_0x73b380/method.md) | No |
| `FUN_0073b550` | `0x73b550` | — | [method.md](../FUN_0073b550_0x73b550/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |
| char | char | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741c00` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x741c0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x741c0d` | **PTRSUB** | `(unique, 0x1000039c, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x741c0d` | **INT_MULT** | `(unique, 0x100003c0, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 4 | `0x741c0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039c, 4), (unique, 0x100003c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x741c17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x741c1e` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x741c20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x741c24` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x741c26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x741c2a` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x741c2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x741c30` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x741c32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x741c36` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x741c38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x741c3c` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x741c3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x741c42` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x741c44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x741c48` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x741c4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x741c4e` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x741c50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x741c54` | **CBRANCH** | `` | `(ram, 0x741c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x741c56` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x741c5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x741c5c` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 28 | `0x741c5c` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 29 | `0x741c5c` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 30 | `0x741c5c` | **COPY** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1)` | Direct copy/assignment of a value |
| 31 | `0x741c5c` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x741c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x741c68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 34 | `0x741c68` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x741c68` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x741c68` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x741c68` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x741c68` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x741c68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x741c68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x741c68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x741c68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x741c6f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x741c76` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x741c7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x741c7c` | **PTRSUB** | `(unique, 0x100003b4, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x741c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042c, 4)` | Load value from memory address |
| 48 | `0x741c82` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x741c88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x741c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000430, 4)` | Load value from memory address |
| 51 | `0x741c88` | **PTRSUB** | `(unique, 0x100003b8, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x741c88` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x741c8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x741c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000434, 4)` | Load value from memory address |
| 55 | `0x741c8b` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x741c8b` | **CAST** | `(unique, 0x10000434, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x741c9d` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x741c9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x741c9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x741ca0` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x741ca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x741ca7` | **PTRSUB** | `(unique, 0x100003a8, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x741ca7` | **INT_MULT** | `(unique, 0x100003c8, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 64 | `0x741ca7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4), (unique, 0x100003c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x741cad` | **COPY** | `(ram, 0xb7cd70, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x741cb4` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x1000043c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 67 | `0x741cb4` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x741cba` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x741cc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x741cc1` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x741cc1` | **INT_MULT** | `(unique, 0x100003d0, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 72 | `0x741cc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x741cc7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x741ccd` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000440, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 75 | `0x741ccd` | **CAST** | `(unique, 0x10000440, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x741cd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x741cd3` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x741cd3` | **INT_MULT** | `(unique, 0x100003d8, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 79 | `0x741cd3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4), (unique, 0x100003d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x741cd9` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x10000444, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 81 | `0x741cd9` | **CAST** | `(unique, 0x10000444, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x741ce5` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000114, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x741ceb` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000f8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x741cf1` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000124, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x741cfb` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x100000b0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x741d0f` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x741d11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x741d26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x741d2f` | **FLOAT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x741d3f` | **CALL** | `` | `(ram, 0x712e40, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 91 | `0x741d3f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x741d3f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x741d3f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x741d3f` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x741d3f` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000130, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000dc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000140, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000420, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000424, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000428, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000b0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000c0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x741d3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x741d3f` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| 112 | `0x741d3f` | **COPY** | `(unique, 0x10000424, 4)` | `(unique, 0x100000dc, 4)` | Direct copy/assignment of a value |
| 113 | `0x741d3f` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x741d44` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x741d49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x741d4e` | **CALL** | `` | `(ram, 0x707550, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 117 | `0x741d4e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x741d4e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x741d4e` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x741d4e` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x741d4e` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x741d4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x741d63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x741d68` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x741d70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x741d75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x741d7a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 142 | `0x741d7a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x741d7a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x741d7a` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x741d7a` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x741d7a` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x741d7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x741d82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x741d84` | **CBRANCH** | `` | `(ram, 0x741da6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x741d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x741d89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x741d8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x741d94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x741d99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x741d9e` | **CALL** | `` | `(ram, 0x73f480, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 170 | `0x741d9e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x741d9e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x741d9e` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x741d9e` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x741d9e` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x741d9e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x741da6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x741da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x741daa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x741dac` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x741db2` | **COPY** | `(ram, 0xb7cd70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x741db8` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x741dbe` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x741dc4` | **CBRANCH** | `` | `(ram, 0x741e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x741dca` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 213 | `0x741dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x741dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x741dcd` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 216 | `0x741dd7` | **FLOAT_SUB** | `(unique, 0x100001ec, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 217 | `0x741de4` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001ec, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x741de8` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x741dea` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001e4, 4)` | Floating-point addition |
| | | | | | |
| 220 | `0x741dec` | **FLOAT_SQRT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001c8, 4)` | Floating-point square root |
| | | | | | |
| 221 | `0x741df6` | **CALL** | `(unique, 0x1000044c, 10)` | `(ram, 0x73b380, 8), (stack, 0xffffffffffffff9c, 4), (stac...` | Direct function call |
| 222 | `0x741df6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x741df6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x741df6` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x741df6` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x741df6` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001d0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x741df6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x741df6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x741dfb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 242 | `0x741dfb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x741e05` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 244 | `0x741e05` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 245 | `0x741e0e` | **CBRANCH** | `` | `(ram, 0x741e18, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x741e12` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x741e16` | **BRANCH** | `` | `(ram, 0x741e1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x741e1c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x741e1c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x741e1c` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x741e1c` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x741e1c` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x741e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x741e1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x741e22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x741e27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x741e30` | **CALL** | `` | `(ram, 0x73b550, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 270 | `0x741e30` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x741e30` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x741e30` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x741e30` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x741e30` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x741e30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x741e35` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 289 | `0x741e35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x741e35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x741e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x741e3d` | **CBRANCH** | `` | `(ram, 0x741e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x741e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x741e42` | **CBRANCH** | `` | `(ram, 0x741fbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x741e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x741e4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x741e4e` | **CBRANCH** | `` | `(ram, 0x741e67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x741e50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x741e51` | **CBRANCH** | `` | `(ram, 0x741e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x741e53` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x741e5b` | **BRANCH** | `` | `(ram, 0x741e6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x741e5d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x399d4952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x741e65` | **BRANCH** | `` | `(ram, 0x741e6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x741e67` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x391d4952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x741e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x741e71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 307 | `0x741e71` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x741e71` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x741e71` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x741e71` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x741e71` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x741e71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x741e76` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 327 | `0x741e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x741e76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x741e7f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 330 | `0x741e7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x741e85` | **CBRANCH** | `` | `(ram, 0x741e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x741e89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 333 | `0x741e89` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x741e89` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x741e89` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x741e89` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x741e89` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x741e89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x741e8e` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Integer addition |
| 353 | `0x741e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 354 | `0x741e8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x741e97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x741e99` | **CBRANCH** | `` | `(ram, 0x741ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x741e9b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x741e9b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x741e9b` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x741e9b` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x741e9b` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x741e9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x741e9f` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x741ea9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 378 | `0x741ea9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x741ea9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x741ea9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x741ea9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x741ea9` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x741ea9` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x741ea9` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x741ea9` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x741ea9` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x741ea9` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x741ea9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x741ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x741eae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 417 | `0x741eb5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 418 | `0x741eb8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 419 | `0x741ebe` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 420 | `0x741ec5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x741ec5` | **PTRSUB** | `(unique, 0x100003a4, 4)` | `(const, 0x0, 4), (const, 0xb6f258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 422 | `0x741ecb` | **INT2FLOAT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000462, 4)` | P-code operation |
| 423 | `0x741ecb` | **CAST** | `(unique, 0x10000462, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x741ecf` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x10000280, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x741ed3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000466, 4)` | Load value from memory address |
| 426 | `0x741ed3` | **FLOAT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 427 | `0x741ed3` | **CAST** | `(unique, 0x10000466, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x741ed5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000046a, 4), (unique, 0x10...` | Store value to memory address |
| 429 | `0x741ed5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x741ed5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x741ed5` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x741ed5` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x741ed5` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x741ed5` | **CAST** | `(unique, 0x1000046a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x741ed7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 436 | `0x741ed7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x741ed7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x741ed7` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x741ed7` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x741ed7` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x741ed7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x741edc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 456 | `0x741ee3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 457 | `0x741ee6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 458 | `0x741eec` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 459 | `0x741ef3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x741ef3` | **PTRSUB** | `(unique, 0x100003a0, 4)` | `(const, 0x0, 4), (const, 0xb6f248, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x741ef9` | **INT2FLOAT** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000046e, 4)` | P-code operation |
| 462 | `0x741ef9` | **CAST** | `(unique, 0x1000046e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x741efd` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x100002a4, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x741f01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000472, 4)` | Load value from memory address |
| 465 | `0x741f01` | **FLOAT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000298, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 466 | `0x741f01` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x741f03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000476, 4), (unique, 0x10...` | Store value to memory address |
| 468 | `0x741f03` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x741f03` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x741f03` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x741f03` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x741f03` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x741f03` | **CAST** | `(unique, 0x10000476, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x741f11` | **CALL** | `(unique, 0x1000047a, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 475 | `0x741f11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x741f11` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x741f11` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x741f11` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x741f11` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x741f11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x741f11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x741f79` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 496 | `0x741f79` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x741f79` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x741f79` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x741f79` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x741f79` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x741f79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x741f8a` | **INT_ZEXT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 516 | `0x741f8e` | **INT_ZEXT** | `(unique, 0x1000047e, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 517 | `0x741f8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x741f99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 519 | `0x741f99` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x741f99` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x741f99` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x741f99` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x741f99` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x741f99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x741fa2` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 540 | `0x741fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x741fa2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x741fa8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x741fac` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 544 | `0x741fac` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x741fac` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x741fac` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x741fac` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x741fac` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x741fac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x741fb6` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffff68, 4), (stac...` | Direct function call |
| 567 | `0x741fb6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x741fb6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x741fb6` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x741fb6` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x741fb6` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x741fb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x741fbb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x741fbb` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x741fbb` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x741fbb` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x741fbb` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x741fbe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x741fc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x741fc4` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 594 | `0x741fc4` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 595 | `0x741fc4` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 596 | `0x741fc4` | **COPY** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1)` | Direct copy/assignment of a value |
| 597 | `0x741fc4` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |