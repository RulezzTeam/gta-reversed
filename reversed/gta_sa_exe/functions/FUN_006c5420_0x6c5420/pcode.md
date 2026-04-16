_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006c5420`

> **Function:** `FUN_006c5420` | **Entry:** `0x6c5420` | **Total ops:** 928

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d6480` | `0x6d6480` | — | [method.md](../FUN_006d6480_0x6d6480/method.md) | No |
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_006c45b0` | `0x6c45b0` | — | [method.md](../FUN_006c45b0_0x6c45b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `thunk_FUN_00401a84` | `0x6aa290` | — | [method.md](../thunk_FUN_00401a84_0x6aa290/method.md) | No |
| `FUN_006b0690` | `0x6b0690` | — | [method.md](../FUN_006b0690_0x6b0690/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059b060` | `0x59b060` | — | [method.md](../FUN_0059b060_0x59b060/method.md) | No |
| `FUN_0070bda0` | `0x70bda0` | — | [method.md](../FUN_0070bda0_0x70bda0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c5420` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c5422` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848488, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6c542d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6c542d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6c543d` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| 5 | `0x6c543d` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6c543d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6c543d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000492, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6c543d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c543d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c543d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6c543d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6c543d` | **COPY** | `(unique, 0x10000492, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6c544d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6c544f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6c5456` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6c545d` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004c6, 4), (const, 0xa11, 4)` | Integer addition |
| 27 | `0x6c545d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6c545d` | **CAST** | `(unique, 0x100004c6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x6c545d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6c5463` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x6c5465` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6c546c` | **CBRANCH** | `` | `(ram, 0x6c54ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6c5472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x6c5472` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x280, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6c5480` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100004ce, 4)` | Floating-point less-than |
| 36 | `0x6c5480` | **CAST** | `(unique, 0x100004ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6c5483` | **CBRANCH** | `` | `(ram, 0x6c54ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6c5489` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (const, 0x13, 4), (const, 0x6, 4)` | Direct function call |
| 39 | `0x6c5489` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6c5489` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6c5489` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c5489` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c5489` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6c5489` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6c5489` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6c5489` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x6c5491` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x6c5493` | **CBRANCH** | `` | `(ram, 0x6c54ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6c5495` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x6c5495` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6c549b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x6c549b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6c54a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x6c54a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6c54a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6c54a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6c54ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x6c54ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x280, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x6c54c0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4), (const, 0xb, 4)` | Integer addition |
| 71 | `0x6c54c0` | **CAST** | `(unique, 0x100004d2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6c54ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x6c54cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x6c54d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x6c54da` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6c54de` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40600000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6c54e6` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6c54ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 79 | `0x6c54ee` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c54ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6c54ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0xa900, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6c54ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6c54ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c54ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6c54ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6c54ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x6c54f7` | **CALL** | `` | `(ram, 0x6c45b0, 8), (register, 0x0, 4)` | Direct function call |
| 99 | `0x6c54f7` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6c54f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6c54f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6c54f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6c54f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6c54f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6c54f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6c54f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6c54ff` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6c54ff` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6c54ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6c54ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x6c5501` | **CALL** | `` | `(ram, 0x535300, 8)` | Direct function call |
| 138 | `0x6c5501` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6c5501` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6c5501` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6c5501` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6c5501` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6c5501` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6c5501` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6c5501` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x6c5506` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x100004d6, 4), (const, 0x42b, 4)` | Integer addition |
| 158 | `0x6c5506` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x6c5506` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 160 | `0x6c5506` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x6c5506` | **CAST** | `(unique, 0x100004d6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 162 | `0x6c5506` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6c550d` | **CBRANCH** | `` | `(ram, 0x6c55b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6c5513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x6c5518` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 166 | `0x6c5518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x6c5518` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 168 | `0x6c5518` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6c5518` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6c5518` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6c5518` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c5518` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6c5518` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6c5518` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6c5518` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6c5518` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6c551e` | **PTRADD** | `(unique, 0x100004e2, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6c551e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6c5524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6c5524` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6c5524` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6c5524` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6c5524` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6c5524` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6c5524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6c5524` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6c5529` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x6c5529` | **FLOAT_DIV** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 215 | `0x6c5529` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x6c552c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x6c5534` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010a, 4)` | Floating-point subtraction |
| | | | | | |
| 218 | `0x6c553a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x6c553a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x6c553d` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0x1000010e, 4)` | Floating-point subtraction |
| | | | | | |
| 221 | `0x6c5545` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010e, 4)` | Floating-point subtraction |
| | | | | | |
| 222 | `0x6c5547` | **FLOAT_DIV** | `(unique, 0x10000122, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011e, 4)` | Floating-point division |
| | | | | | |
| 223 | `0x6c554f` | **CALL** | `` | `(ram, 0x4c7d20, 8), (register, 0x14, 4), (unique, 0x7600,...` | Direct function call |
| 224 | `0x6c554f` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6c554f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6c554f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6c554f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6c554f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6c554f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6c554f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6c554f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x6c5554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x6c5554` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x6c555e` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 246 | `0x6c555e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x6c555e` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 248 | `0x6c555e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6c5570` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000122, 4)` | Floating-point less-than |
| | | | | | |
| 250 | `0x6c5573` | **CBRANCH** | `` | `(ram, 0x6c557e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6c5579` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6c5579` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000122, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 253 | `0x6c5579` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x6c557c` | **FLOAT_SUB** | `(unique, 0x10000166, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000016e, 4)` | Floating-point subtraction |
| | | | | | |
| 255 | `0x6c557e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 256 | `0x6c557e` | **MULTIEQUAL** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x6c5582` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015e, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 258 | `0x6c5585` | **CBRANCH** | `` | `(ram, 0x6c55a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x6c5587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x6c5587` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 261 | `0x6c5587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x6c5587` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x6c558e` | **CBRANCH** | `` | `(ram, 0x6c559c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6c5590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x6c5590` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 266 | `0x6c5590` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x6c5590` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6c559a` | **CBRANCH** | `` | `(ram, 0x6c55a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x6c559c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 270 | `0x6c559c` | **FLOAT_SUB** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000015e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x6c559e` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x6c55a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 273 | `0x6c55a4` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x6c55a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 275 | `0x6c55a6` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000015e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6c55a6` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6c55a6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6c55a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x6c55a8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 280 | `0x6c55a9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x6c55af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 282 | `0x6c55af` | **CBRANCH** | `` | `(ram, 0x6c5524, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x6c55b8` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6c55b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6c55b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6c55b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x6c55be` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 302 | `0x6c55be` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6c55be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6c55be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6c55be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6c55be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6c55be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6c55be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6c55be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x6c55c9` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x7, 4), (const, 0x1, 4)` | Direct function call |
| 321 | `0x6c55c9` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6c55c9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6c55c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6c55c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6c55c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6c55c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6c55c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6c55c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x6c55d4` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 340 | `0x6c55d4` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6c55d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6c55d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6c55d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6c55d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6c55d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6c55d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6c55d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x6c55df` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| 359 | `0x6c55df` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6c55df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6c55df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6c55df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6c55df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6c55df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6c55df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6c55df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x6c55e4` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x100004ea, 4), (const, 0x22, 4)` | Integer addition |
| 378 | `0x6c55e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x6c55e4` | **CAST** | `(unique, 0x100004ea, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 380 | `0x6c55e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x6c55e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x6c55ec` | **CBRANCH** | `` | `(ram, 0x6c5605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6c55ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x6c55f2` | **CBRANCH** | `` | `(ram, 0x6c5605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x6c5600` | **CALL** | `` | `(ram, 0x6b0690, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 386 | `0x6c5600` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6c5600` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6c5600` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c5600` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c5600` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6c5600` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6c5600` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6c5600` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x6c5605` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004f2, 4), (const, 0x22, 4)` | Integer addition |
| 405 | `0x6c5605` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x6c5605` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6c5605` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6c5605` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6c5605` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6c5605` | **CAST** | `(unique, 0x100004f2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 425 | `0x6c5605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6c5609` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x6c560e` | **CBRANCH** | `` | `(ram, 0x6c563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6c5610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x6c5615` | **CBRANCH** | `` | `(ram, 0x6c563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x6c5617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x6c561c` | **CBRANCH** | `` | `(ram, 0x6c563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x6c561e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x6c5623` | **CBRANCH** | `` | `(ram, 0x6c563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x6c5625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x6c562a` | **CBRANCH** | `` | `(ram, 0x6c563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x6c5632` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x6c5632` | **FLOAT_MULT** | `(unique, 0x1000039c, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100004fe, 4)` | Floating-point multiplication |
| 438 | `0x6c5632` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x213, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x6c5632` | **CAST** | `(unique, 0x100004fe, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x6c5638` | **BRANCH** | `` | `(ram, 0x6c564c, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x6c5640` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 442 | `0x6c5640` | **FLOAT_MULT** | `(unique, 0x100003b4, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100004fa, 4)` | Floating-point multiplication |
| 443 | `0x6c5640` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x213, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x6c5640` | **CAST** | `(unique, 0x100004fa, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x6c5646` | **FLOAT_MULT** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003b4, 4), (ram, 0x8d33a0, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x6c564c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 447 | `0x6c564c` | **MULTIEQUAL** | `(unique, 0x100003a0, 4)` | `(unique, 0x1000039c, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6c564c` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(unique, 0x10000502, 4), (unique, 0x100003a0, 4)` | Floating-point subtraction |
| 449 | `0x6c564c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 450 | `0x6c564c` | **CAST** | `(unique, 0x10000502, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x6c5652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 452 | `0x6c5652` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6c5652` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6c5652` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6c5652` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x6c5652` | **CAST** | `(unique, 0x10000506, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x6c5658` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 458 | `0x6c5658` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x6c565e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000050a, 4), (const, 0xc0c90fdb, 4)` | Floating-point less-than |
| 460 | `0x6c565e` | **CAST** | `(unique, 0x1000050a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x6c5669` | **CBRANCH** | `` | `(ram, 0x6c568a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x6c566b` | **LOAD** | `(unique, 0x1000050e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 463 | `0x6c566b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 464 | `0x6c566b` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x6c5671` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(unique, 0xa900, 4), (unique, 0x1000020c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6c5671` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 467 | `0x6c5677` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020c, 4), (const, 0xc0c90fdb, 4)` | Floating-point less-than |
| | | | | | |
| 468 | `0x6c5682` | **CBRANCH** | `` | `(ram, 0x6c5671, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x6c5684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 470 | `0x6c5684` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6c5684` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6c5684` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6c5684` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 474 | `0x6c5684` | **CAST** | `(unique, 0x10000512, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x6c568a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| 476 | `0x6c568a` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6c568a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6c568a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x6c5695` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x6c5695` | **FLOAT_MULT** | `(unique, 0x100003c9, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x10000516, 4)` | Floating-point multiplication |
| 481 | `0x6c5695` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x213, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 482 | `0x6c5695` | **CAST** | `(unique, 0x10000516, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6c569b` | **CBRANCH** | `` | `(ram, 0x6c56a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x6c569d` | **FLOAT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c9, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x6c569f` | **BRANCH** | `` | `(ram, 0x6c56a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 486 | `0x6c56a1` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| | | | | | |
| 487 | `0x6c56a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x6c56a7` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6c56a7` | **FLOAT_SUB** | `(unique, 0x100003d9, 4)` | `(unique, 0x1000051a, 4), (unique, 0x100003d5, 4)` | Floating-point subtraction |
| 490 | `0x6c56a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x6c56a7` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6c56ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 493 | `0x6c56ad` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6c56ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6c56ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6c56ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x6c56ad` | **CAST** | `(unique, 0x1000051e, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6c56b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x6c56b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x6c56c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x10000522, 4)` | Floating-point less-than |
| 501 | `0x6c56c1` | **CAST** | `(unique, 0x10000522, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x6c56c4` | **CBRANCH** | `` | `(ram, 0x6c56e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x6c56c6` | **LOAD** | `(unique, 0x10000526, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 504 | `0x6c56c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 505 | `0x6c56c6` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6c56d0` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(unique, 0xa900, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6c56d0` | **FLOAT_SUB** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000022a, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 508 | `0x6c56de` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x1000022e, 4)` | Floating-point less-than |
| | | | | | |
| 509 | `0x6c56e1` | **CBRANCH** | `` | `(ram, 0x6c56d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x6c56e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 511 | `0x6c56e3` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6c56e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6c56e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6c56e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 515 | `0x6c56e3` | **CAST** | `(unique, 0x1000052a, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x6c56e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 517 | `0x6c56e9` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6c56e9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6c56e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6c56e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x6c56ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x6c56f1` | **CBRANCH** | `` | `(ram, 0x6c5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x6c56f4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 524 | `0x6c56fc` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 525 | `0x6c56fc` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6c56fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6c56fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6c56fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6c56fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6c56fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6c56fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6c56fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x6c5711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x6c5711` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x6c5724` | **CALL** | `` | `(ram, 0x59b0e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 546 | `0x6c5724` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6c5724` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6c5724` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000496, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100004a6, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100004b6, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6c5724` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6c5724` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6c5724` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6c5724` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6c5724` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6c5724` | **COPY** | `(unique, 0x10000496, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 568 | `0x6c5724` | **COPY** | `(unique, 0x100004a6, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 569 | `0x6c5724` | **COPY** | `(unique, 0x100004b6, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x6c572d` | **FLOAT_ADD** | `(unique, 0x1000025a, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff5...` | Floating-point addition |
| | | | | | |
| 571 | `0x6c573d` | **FLOAT_ADD** | `(unique, 0x10000266, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 572 | `0x6c5749` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 573 | `0x6c5751` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 574 | `0x6c5751` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6c5751` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6c5751` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000025a, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000266, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000272, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6c5751` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6c5751` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6c5751` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6c5751` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6c5751` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x6c5756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x6c5756` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6c5756` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6c5756` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6c5756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6c5756` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x6c575c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 613 | `0x6c575e` | **CBRANCH** | `` | `(ram, 0x6c57c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x6c5761` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 615 | `0x6c5769` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 616 | `0x6c5769` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6c5769` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6c5769` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6c5769` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6c5769` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6c5769` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6c5769` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6c5769` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x6c577e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 635 | `0x6c577e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x268, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x6c5791` | **CALL** | `` | `(ram, 0x59b0e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 637 | `0x6c5791` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6c5791` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6c5791` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000049a, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100004aa, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100004ba, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6c5791` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6c5791` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6c5791` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6c5791` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6c5791` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6c5791` | **COPY** | `(unique, 0x1000049a, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 659 | `0x6c5791` | **COPY** | `(unique, 0x100004aa, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 660 | `0x6c5791` | **COPY** | `(unique, 0x100004ba, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x6c579a` | **FLOAT_ADD** | `(unique, 0x1000029a, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff5...` | Floating-point addition |
| | | | | | |
| 662 | `0x6c57aa` | **FLOAT_ADD** | `(unique, 0x100002a6, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 663 | `0x6c57b6` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 664 | `0x6c57be` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 665 | `0x6c57be` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6c57be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6c57be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000029a, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002a6, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002b2, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6c57be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6c57be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6c57be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6c57be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6c57be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x6c57c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 684 | `0x6c57c3` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6c57c3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6c57c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6c57c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6c57c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x6c57c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 704 | `0x6c57cb` | **CBRANCH** | `` | `(ram, 0x6c5830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x6c57ce` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 706 | `0x6c57d6` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 707 | `0x6c57d6` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6c57d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6c57d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6c57d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6c57d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6c57d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6c57d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6c57d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 725 | `0x6c57eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 726 | `0x6c57eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x6c57fe` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x17200, 4)` | Direct function call |
| 728 | `0x6c57fe` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6c57fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6c57fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000049e, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100004ae, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100004be, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6c57fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6c57fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6c57fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6c57fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6c57fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6c57fe` | **COPY** | `(unique, 0x1000049e, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 750 | `0x6c57fe` | **COPY** | `(unique, 0x100004ae, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 751 | `0x6c57fe` | **COPY** | `(unique, 0x100004be, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x6c5807` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff5...` | Floating-point addition |
| | | | | | |
| 753 | `0x6c5817` | **FLOAT_ADD** | `(unique, 0x100002e6, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 754 | `0x6c5823` | **FLOAT_ADD** | `(unique, 0x100002f2, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 755 | `0x6c582b` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 756 | `0x6c582b` | **INDIRECT** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6c582b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6c582b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100002da, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002e6, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002f2, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6c582b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6c582b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6c582b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6c582b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6c582b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x6c5830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 775 | `0x6c5830` | **MULTIEQUAL** | `(ram, 0x8d33a0, 4)` | `(ram, 0x8d33a0, 4), (ram, 0x8d33a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x6c5830` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x6c5830` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x6c5830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x6c5830` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x6c5836` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 795 | `0x6c5838` | **CBRANCH** | `` | `(ram, 0x6c589d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)