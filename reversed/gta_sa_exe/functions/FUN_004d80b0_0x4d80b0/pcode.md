# P-code Listing: `FUN_004d80b0`

> **Function:** `FUN_004d80b0` | **Entry:** `0x4d80b0` | **Total ops:** 262

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d80b0` | **COPY** | `(unique, 0x1000039d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d80b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bdf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d80bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d80bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d80bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d80bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4d80dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4d80df` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d80e7` | **CBRANCH** | `` | `(ram, 0x4d831b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d80e7` | **COPY** | `(unique, 0x100003a9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d80ed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x4d80fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4d80fa` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d80fa` | **INT_MULT** | `(unique, 0x1000035b, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 14 | `0x4d80fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000343, 4), (unique, 0x1000035b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4d8104` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Signed integer less-than (<) |
| 16 | `0x4d8104` | **CBRANCH** | `` | `(ram, 0x4d819e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4d810d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 18 | `0x4d810d` | **CBRANCH** | `` | `(ram, 0x4d8118, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4d810f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4d8112` | **CBRANCH** | `` | `(ram, 0x4d819e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4d8121` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x10000347, 4)` | Direct function call |
| 22 | `0x4d8121` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d8121` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d8121` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d8121` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d8121` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d8121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003a5, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d8121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d8121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d8121` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d8121` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d8121` | **COPY** | `(unique, 0x100003a5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4d812a` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(stack, 0xffffffffffffffc4, 4), (ram, 0x8ac26c, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x4d8135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4d813b` | **FLOAT_MULT** | `(unique, 0x100002ce, 4)` | `(stack, 0xffffffffffffffc0, 4), (ram, 0x8ac26c, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x4d8149` | **FLOAT_MULT** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffffbc, 4), (ram, 0x8ac26c, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x4d8153` | **CBRANCH** | `` | `(ram, 0x4d815a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4d8155` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x4d8155` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4d8158` | **BRANCH** | `` | `(ram, 0x4d815f, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4d815a` | **PTRSUB** | `(unique, 0x10000405, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d815a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4d815f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4d815f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4d815f` | **FLOAT_SUB** | `(unique, 0x100002b6, 4)` | `(unique, 0xa900, 4), (unique, 0x100002b2, 4)` | Floating-point subtraction |
| 46 | `0x4d815f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4d8162` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4d8162` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4d8165` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0x100002ce, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x4d8169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x4d816b` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0xa900, 4), (unique, 0x100002da, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x4d8173` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4d8173` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4d8176` | **FLOAT_SUB** | `(unique, 0x100002ba, 4)` | `(unique, 0xa900, 4), (unique, 0x100002b6, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x4d817c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4d817c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4d817f` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0x10000048, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x4d8185` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x4d8187` | **FLOAT_SUB** | `(unique, 0x100001f0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000021c, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x4d818f` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100002ba, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x4d8197` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x4d8199` | **BRANCH** | `` | `(ram, 0x4d82cf, 1)` | Unconditional jump to target address |
| 63 | `0x4d8199` | **COPY** | `(unique, 0x100003ad, 4)` | `(unique, 0x1000040d, 4)` | Direct copy/assignment of a value |
| 64 | `0x4d8199` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4d81a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x4d81a0` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4d81a0` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4d81a0` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4d81a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4d81a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d81a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003a1, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d81a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d81a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d81a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d81a0` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4d81a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x4d81aa` | **CBRANCH** | `` | `(ram, 0x4d81b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4d81aa` | **COPY** | `(unique, 0x100003b5, 4)` | `(ram, 0x8ac268, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4d81ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x4d81bc` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x4d81bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4d81bf` | **CBRANCH** | `` | `(ram, 0x4d81c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4d81c1` | **PTRSUB** | `(unique, 0x100003c5, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d81c1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d81c6` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x4d81c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4d81c6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4d81c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4d81c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x4d81cb` | **CBRANCH** | `` | `(ram, 0x4d81d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4d81cd` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 92 | `0x4d81cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4d81d0` | **BRANCH** | `` | `(ram, 0x4d81d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x4d81d2` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 95 | `0x4d81d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4d81d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4d81d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4d81d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x4d81d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4d81d8` | **FLOAT_SUB** | `(unique, 0x10000336, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 101 | `0x4d81d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x4d81db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4d81db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x4d81de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4d81de` | **FLOAT_SUB** | `(unique, 0x10000326, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 106 | `0x4d81de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x4d81e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x4d81e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 109 | `0x4d81e3` | **FLOAT_SUB** | `(unique, 0x10000316, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x4d81e7` | **FLOAT_MULT** | `(unique, 0x10000312, 4)` | `(unique, 0x10000316, 4), (unique, 0x10000316, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x4d81eb` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x10000326, 4), (unique, 0x10000326, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x4d81ed` | **FLOAT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000312, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x4d81f1` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x10000336, 4), (unique, 0x10000336, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x4d81f3` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000332, 4), (unique, 0x1000030e, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x4d81fb` | **FLOAT_SQRT** | `(unique, 0x10000306, 4)` | `(unique, 0x1000030a, 4)` | Floating-point square root |
| 116 | `0x4d81fb` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x10000306, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x4d81fd` | **MULTIEQUAL** | `(unique, 0x100002e6, 4)` | `(unique, 0x100003b1, 4), (unique, 0x100003b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4d81fd` | **FLOAT_SUB** | `(unique, 0x100003d5, 4)` | `(unique, 0x100002e6, 4), (ram, 0x8ac268, 4)` | Floating-point subtraction |
| 119 | `0x4d81fd` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4d8203` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d9, 4), (ram, 0x8ac264, 4)` | Floating-point less-than |
| 121 | `0x4d8203` | **CAST** | `(unique, 0x100003d9, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4d820e` | **CBRANCH** | `` | `(ram, 0x4d8214, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4d820e` | **COPY** | `(unique, 0x100003b9, 4)` | `(ram, 0x8ac264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4d8212` | **BRANCH** | `` | `(ram, 0x4d821a, 1)` | Unconditional jump to target address |
| 125 | `0x4d8212` | **COPY** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003dd, 4)` | Direct copy/assignment of a value |
| 126 | `0x4d8212` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4d821a` | **MULTIEQUAL** | `(unique, 0x100002ee, 4)` | `(unique, 0x100003bd, 4), (unique, 0x100003b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4d8226` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100002ee, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 129 | `0x4d8229` | **CBRANCH** | `` | `(ram, 0x4d8235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4d822b` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x4d8233` | **BRANCH** | `` | `(ram, 0x4d8252, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x4d8235` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ac264, 4), (unique, 0x100003e1, 4)` | Floating-point less-than-or-equal |
| 133 | `0x4d8235` | **CAST** | `(unique, 0x100003e1, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4d8240` | **CBRANCH** | `` | `(ram, 0x4d8248, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4d824e` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x100003e5, 4)` | Direct copy/assignment of a value |
| 136 | `0x4d824e` | **CAST** | `(unique, 0x100003e5, 4)` | `(ram, 0x8ac264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4d8254` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100002ea, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x4d825d` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x1000034b, 4)` | Direct function call |
| 139 | `0x4d825d` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4d825d` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4d825d` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4d825d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4d825d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4d825d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d825d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d825d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d825d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4d825d` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x4d8266` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100003e9, 4)` | Floating-point multiplication |
| 150 | `0x4d8266` | **CAST** | `(unique, 0x100003e9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4d826f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x4d8275` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100003ed, 4)` | Floating-point multiplication |
| 153 | `0x4d8275` | **CAST** | `(unique, 0x100003ed, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4d8281` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100003f1, 4)` | Floating-point multiplication |
| 155 | `0x4d8281` | **CAST** | `(unique, 0x100003f1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4d8289` | **CBRANCH** | `` | `(ram, 0x4d8290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4d828b` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 158 | `0x4d828b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4d828e` | **BRANCH** | `` | `(ram, 0x4d8295, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x4d8290` | **PTRSUB** | `(unique, 0x100003f5, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x4d8290` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4d8295` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x4d8295` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4d8295` | **FLOAT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000023c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 165 | `0x4d8295` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x4d829c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4d829c` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x10000278, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 168 | `0x4d829c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x4d82a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 170 | `0x4d82a3` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x10000284, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x4d82a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x4d82a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x4d82ac` | **FLOAT_SUB** | `(unique, 0x100003fd, 4)` | `(unique, 0xa900, 4), (unique, 0x10000250, 4)` | Floating-point subtraction |
| 174 | `0x4d82ac` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4d82b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4d82b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x4d82b5` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0x10000198, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x4d82bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000039d, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x4d82bd` | **FLOAT_SUB** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000290, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x4d82c5` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000180, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x4d82cb` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000401, 4)` | Floating-point multiplication |
| 182 | `0x4d82cb` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4d82cf` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4d82cf` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x100001bc, 4), (unique, 0x10000160, 4)` | Floating-point addition |
| 185 | `0x4d82cf` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(unique, 0x100001b0, 4), (unique, 0x10000168, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4d82cf` | **MULTIEQUAL** | `(unique, 0x100001bc, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4d82cf` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4d82cf` | **MULTIEQUAL** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (ram, 0x8ac264, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4d82cf` | **MULTIEQUAL** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (ram, 0x8ac268, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4d82cf` | **MULTIEQUAL** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (ram, 0x8ac26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4d82cf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4d82cf` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4d82cf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4d82cf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003ad, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4d82cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4d82cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x4d82d7` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x100001d0, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x4d82db` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (unique, 0x1000015c, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x4d82dd` | **FLOAT_NEG** | `(unique, 0x10000150, 4)` | `(unique, 0x10000148, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 200 | `0x4d82df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000150, 4)` | Store value to memory address |
| 201 | `0x4d82df` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d82df` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d82df` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d82df` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d82df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d82df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4d82e5` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x4d82eb` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x4d82ed` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x1000009c, 4), (unique, 0x10000100, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x4d82f3` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000411, 4)` | Floating-point multiplication |
| 211 | `0x4d82f3` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4d82f7` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000108, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x4d82f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 214 | `0x4d82f9` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d82f9` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4d82f9` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4d82f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4d82f9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4d82f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4d82f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x4d8300` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x4d8306` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x4d8308` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000e0, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x4d830e` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000415, 4)` | Floating-point multiplication |
| 225 | `0x4d830e` | **CAST** | `(unique, 0x10000415, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4d8312` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000bc, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x4d8314` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 228 | `0x4d8314` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4d8314` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4d8314` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4d8314` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4d8314` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4d8314` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4d8314` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x4d831b` | **MULTIEQUAL** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (ram, 0x8ac264, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4d831b` | **MULTIEQUAL** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (ram, 0x8ac268, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4d831b` | **MULTIEQUAL** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (ram, 0x8ac26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4d831b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4d831b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4d831b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003a9, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4d831b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4d831b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x4d831f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x4d8327` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 245 | `0x4d8327` | **INDIRECT** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4d8327` | **INDIRECT** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4d8327` | **INDIRECT** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4d8327` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4d8327` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d8327` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d8327` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d8327` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4d8327` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x4d8331` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x4d833b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x4d833b` | **COPY** | `(ram, 0x8ac264, 4)` | `(ram, 0x8ac264, 4)` | Direct copy/assignment of a value |
| 257 | `0x4d833b` | **COPY** | `(ram, 0x8ac268, 4)` | `(ram, 0x8ac268, 4)` | Direct copy/assignment of a value |
| 258 | `0x4d833b` | **COPY** | `(ram, 0x8ac26c, 4)` | `(ram, 0x8ac26c, 4)` | Direct copy/assignment of a value |
| 259 | `0x4d833b` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 260 | `0x4d833b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 261 | `0x4d833b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |