# P-code Listing: `FUN_00459b30`

> **Function:** `FUN_00459b30` | **Entry:** `0x459b30` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_00459960` | `0x459960` | — | [method.md](../FUN_00459960_0x459960/method.md) | No |
| `FUN_00459350` | `0x459350` | — | [method.md](../FUN_00459350_0x459350/method.md) | No |
| `FUN_0059bfa0` | `0x59bfa0` | — | [method.md](../FUN_0059bfa0_0x59bfa0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459b32` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8379de, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x459b3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x459b3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x459b50` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x459b54` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x459b5f` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x459b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x459b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x459b67` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x459b6e` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0x459b6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000181, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x459b6e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x459b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x459b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x459b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x459b6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x459b6e` | **COPY** | `(unique, 0x10000181, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x459b7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x459b80` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x459b80` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x459b88` | **CALL** | `` | `(ram, 0x459960, 8), (unique, 0x7600, 4), (stack, 0x8, 4)` | Direct function call |
| 29 | `0x459b88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x459b88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x459b88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x459b88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x459b88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x459b88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x459b9c` | **CALL** | `` | `(ram, 0x459350, 8), (stack, 0xc, 4)` | Direct function call |
| 44 | `0x459b9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x459b9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x459b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x459b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x459b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x459b9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x459ba5` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x459bb8` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x459bc7` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x459bd8` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(const, 0x3f800000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x459be8` | **CALL** | `` | `(ram, 0x459350, 8), (unique, 0x1000008d, 4)` | Direct function call |
| 63 | `0x459be8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000069, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000075, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000081, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x459be8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x459be8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x459be8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x459be8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x459be8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x459bf1` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x459bf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x459bfd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x459c0d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x459c14` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x459c27` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x459c35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59bfa0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 84 | `0x459c35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000a1, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000b5, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000c5, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x459c35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x459c35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x459c35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x459c35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x459c35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x459c41` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x459c41` | **PIECE** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| 100 | `0x459c41` | **CAST** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x459c49` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x459c49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x459c49` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x459c49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x459c49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x459c49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x459c49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x459c55` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 3)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x459c55` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x459c5d` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 119 | `0x459c5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x459c5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x459c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x459c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x459c5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x459c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x459c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 3)` | `(stack, 0xfffffffffffffff1, 3), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x459c62` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (const, 0x4, 4)` | Integer addition |
| 135 | `0x459c62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x459c62` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x459c62` | **CAST** | `(unique, 0x1000018d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 138 | `0x459c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x459c6a` | **INT2FLOAT** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 140 | `0x459c6e` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x10000105, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x459c74` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x459c7f` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 143 | `0x459c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x459c7f` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(register, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 145 | `0x459c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x459c82` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x459c84` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 148 | `0x459c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 149 | `0x459c84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x459c84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x459c87` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0x6, 4)` | Integer addition |
| 152 | `0x459c87` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x459c87` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x459c87` | **CAST** | `(unique, 0x1000019d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 155 | `0x459c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x459c8f` | **INT2FLOAT** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 157 | `0x459c93` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000131, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x459c99` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x459ca8` | **INT_LEFT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000169, 4), (const, 0x8, 4)` | Left bit shift |
| 160 | `0x459ca8` | **INT_ZEXT** | `(unique, 0x10000169, 4)` | `(stack, 0xfffffffffffffff1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x459caf` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 162 | `0x459caf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x459caf` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(register, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x459caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x459cb2` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000111, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x459cb4` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 167 | `0x459cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 168 | `0x459cb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x459cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x459cb7` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (const, 0x8, 4)` | Integer addition |
| 171 | `0x459cb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x459cb7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x459cb7` | **CAST** | `(unique, 0x100001ad, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 174 | `0x459cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x459cbf` | **INT2FLOAT** | `(unique, 0x1000015d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 176 | `0x459cc3` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x1000015d, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x459cc9` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x459cd4` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 179 | `0x459cd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x459cd4` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(register, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 181 | `0x459cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x459cd7` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x1000014d, 4), (unique, 0x1000013d, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x459cd9` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 184 | `0x459cd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 185 | `0x459cd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x459cd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x459cdc` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 188 | `0x459cdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x459cdc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x459cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x459cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x459cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x459cdc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x459ce5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x459cf0` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 204 | `0x459cf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x459cf0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x459cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x459cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x459cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x459cf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x459cff` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x459d0c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x459d0c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |