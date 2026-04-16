# P-code Listing: `FUN_007b1277`

> **Function:** `FUN_007b1277` | **Entry:** `0x7b1277` | **Total ops:** 529

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ad316` | `0x7ad316` | — | [method.md](../FUN_007ad316_0x7ad316/method.md) | No |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_007ae34d` | `0x7ae34d` | — | [method.md](../FUN_007ae34d_0x7ae34d/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| int[32] | int[32 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1284` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7b1284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7b1284` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b128a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b128d` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b1294` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7b1298` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7b129f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7b12a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7b12a7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b12b1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7b12b4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7b12b7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7b12be` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7b12c5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7b12cc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7b12cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 17 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7b12cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7b12cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b12cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7b12cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7b12cf` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0x881d78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7b12d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7b12d6` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7b12dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x7b12e1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x7b12e8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7b12ec` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7b12f5` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 35 | `0x7b12f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7b12f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b12fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 38 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7b12fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7b12fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7b12fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7b12fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7b12fd` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x881dd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x7b1302` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x7b1304` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7b130b` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7b1311` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7b1315` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x7b1319` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7b1320` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x7b1324` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x7b132d` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 58 | `0x7b132d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7b132d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b1335` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 61 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b1335` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7b1335` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7b1335` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7b1335` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7b1335` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x881e38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x7b133a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7b133c` | **CBRANCH** | `` | `(ram, 0x7b1373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7b133f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7b1343` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x7b134a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x7b134e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x7b1357` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 79 | `0x7b1357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x7b1357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7b135f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 82 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b135f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b135f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b135f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b135f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b135f` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0x881e98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x7b1364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x7b1366` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7b136d` | **CBRANCH** | `` | `(ram, 0x7b15b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7b1373` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7b1373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x7b1375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7b1377` | **CBRANCH** | `` | `(ram, 0x7b1392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7b1379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 109 | `0x7b1379` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7b1379` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b1379` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000028c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7b1380` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 113 | `0x7b1380` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 114 | `0x7b1380` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b1380` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000029c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7b1387` | **CBRANCH** | `` | `(ram, 0x7b14a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7b138d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x7b138e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x7b1390` | **CBRANCH** | `` | `(ram, 0x7b1379, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7b1392` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 121 | `0x7b1392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7b1392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 123 | `0x7b1392` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7b1399` | **CBRANCH** | `` | `(ram, 0x7b13e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7b13ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x10000230, 4), (const, 0x18...` | Direct function call |
| 126 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7b13ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7b13ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7b13ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7b13ab` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x879a94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7b13b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x7b13b3` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 138 | `0x7b13b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 139 | `0x7b13b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7b13b9` | **CBRANCH** | `` | `(ram, 0x7b149e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7b13d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 142 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7b13d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7b13d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7b13d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x7b13d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7b13d9` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 153 | `0x7b13d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 154 | `0x7b13d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7b13df` | **CBRANCH** | `` | `(ram, 0x7b149e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7b13e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7b13e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x7b13e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x7b13e9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7b13f0` | **CBRANCH** | `` | `(ram, 0x7b1417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7b13f2` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 170 | `0x7b13f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x7b13f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7b13f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 173 | `0x7b13f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7b13f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7b13f8` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x7b13f8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ac, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7b13ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 187 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7b13ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7b13ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7b13ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7b13ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7b13ff` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x7b13ff` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002bc, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x7b1406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x7b140c` | **CBRANCH** | `` | `(ram, 0x7b1412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7b140e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x7b1412` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x7b1412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x7b1413` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 205 | `0x7b1415` | **CBRANCH** | `` | `(ram, 0x7b13f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7b1417` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x7b141d` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x7b141d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7b141d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7b1420` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x7b1420` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 221 | `0x7b1420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x7b1420` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7b1423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 224 | `0x7b1425` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 225 | `0x7b1425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x7b1425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7b1428` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 228 | `0x7b1428` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 229 | `0x7b1428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 230 | `0x7b1428` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7b142b` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 232 | `0x7b142b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7b142b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 234 | `0x7b142b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x7b142b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7b142f` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7b1435` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x7b1437` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x7b143a` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7b1440` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 241 | `0x7b1440` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7b1449` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7b1449` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x7b144c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x7b144e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x7b1451` | **CBRANCH** | `` | `(ram, 0x7b146d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7b1453` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 248 | `0x7b1453` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 249 | `0x7b1453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 250 | `0x7b1453` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7b1456` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 252 | `0x7b1456` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7b1456` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7b1459` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100003ab, 4)` | Load value from memory address |
| 255 | `0x7b1459` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 256 | `0x7b1459` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7b1459` | **CAST** | `(unique, 0x100003ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7b1461` | **CBRANCH** | `` | `(ram, 0x7b146d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7b1463` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7b1467` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 261 | `0x7b1468` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 262 | `0x7b146b` | **CBRANCH** | `` | `(ram, 0x7b1449, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7b146d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 264 | `0x7b146d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7b146d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x7b1470` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7b1472` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 268 | `0x7b1472` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 269 | `0x7b1472` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 270 | `0x7b1472` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7b1479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 272 | `0x7b1479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x7b147c` | **CBRANCH** | `` | `(ram, 0x7b14b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x7b147e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100003b3, 4)` | Load value from memory address |
| 275 | `0x7b147e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x7b147e` | **CAST** | `(unique, 0x100003b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7b1486` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 278 | `0x7b148a` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 279 | `0x7b148a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x7b148a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7b1492` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 282 | `0x7b1492` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7b1492` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7b1492` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7b1492` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7b1492` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7b1492` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7b1492` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7b1492` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7b1492` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x7b1497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x7b149a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 293 | `0x7b149c` | **CBRANCH** | `` | `(ram, 0x7b14b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7b14b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7b14b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x7b14b2` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7b14b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x7b14b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x7b14b8` | **COPY** | `(unique, 0x1000034b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 308 | `0x7b14b8` | **COPY** | `(unique, 0x1000034f, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x7b14be` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x7b14be` | **CBRANCH** | `` | `(ram, 0x7b14c0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7b14be` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 312 | `0x7b14be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 313 | `0x7b14be` | **BRANCH** | `` | `(ram, 0x7b14be, 1)` | Unconditional jump to target address |
| 314 | `0x7b14be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000034b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7b14be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000034f, 4), (unique, 0x10000353, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7b14be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7b14be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7b14be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7b14be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7b14be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7b14be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7b14be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7b14be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7b14be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b14be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7b14be` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7b14be` | **COPY** | `(unique, 0x10000353, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7b14c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x7b14c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 346 | `0x7b14c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7b14c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7b14c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7b14c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7b14c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7b14c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7b14c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7b14c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7b14c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x7b14c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x7b14ca` | **CBRANCH** | `` | `(ram, 0x7b14d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7b14ce` | **CALL** | `(unique, 0x100003bb, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 358 | `0x7b14ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7b14ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7b14ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7b14ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7b14ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7b14ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7b14ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7b14ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7b14ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7b14ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x7b14d5` | **BRANCH** | `` | `(ram, 0x7b14d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x7b14d7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7b14d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 371 | `0x7b14d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7b14d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x7b14de` | **CBRANCH** | `` | `(ram, 0x7b14ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x7b14f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x7b14f7` | **CBRANCH** | `` | `(ram, 0x7b1500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x7b14f9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xf6000000, 4)` | Bitwise OR |
| | | | | | |
| 384 | `0x7b14fe` | **BRANCH** | `` | `(ram, 0x7b1505, 1)` | Unconditional jump to target address |
| | | | | | |
| 385 | `0x7b1500` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xf5000000, 4)` | Bitwise OR |
| | | | | | |
| 386 | `0x7b1505` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x7b1508` | **INT_MULT** | `(unique, 0x10000184, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 388 | `0x7b150f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 389 | `0x7b150f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7b150f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7b150f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7b150f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7b150f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7b150f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7b150f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7b150f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000367, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7b150f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7b150f` | **COPY** | `(unique, 0x10000367, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x7b1514` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100003bf, 4)` | Signed integer less-than (<) |
| 400 | `0x7b1514` | **CAST** | `(unique, 0x100003bf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7b1519` | **CBRANCH** | `` | `(ram, 0x7b15b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x7b1527` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| 403 | `0x7b1527` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7b1527` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7b1527` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7b1527` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7b1527` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7b1527` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7b1527` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7b1527` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7b1527` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x7b152c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100003c3, 4)` | Signed integer less-than (<) |
| 413 | `0x7b152c` | **CAST** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7b1531` | **CBRANCH** | `` | `(ram, 0x7b15b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x7b1537` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x7b153b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x7b153d` | **CBRANCH** | `` | `(ram, 0x7b15a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7b153d` | **COPY** | `(unique, 0x10000357, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x7b1541` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 420 | `0x7b1544` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x7b1549` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 422 | `0x7b154c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x7b154c` | **COPY** | `(unique, 0x1000035f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x7b154f` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 425 | `0x7b154f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 426 | `0x7b154f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000035f, 4), (unique, 0x1000035b, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7b154f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7b154f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7b154f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7b154f` | **COPY** | `(unique, 0x1000033f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 431 | `0x7b154f` | **COPY** | `(unique, 0x10000343, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 432 | `0x7b154f` | **COPY** | `(unique, 0x10000347, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 433 | `0x7b154f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7b1555` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 435 | `0x7b1555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x7b1555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x7b1558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x7b1558` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x7b155e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 440 | `0x7b1561` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 441 | `0x7b1561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 442 | `0x7b1561` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7b1564` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 444 | `0x7b1564` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7b1567` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 446 | `0x7b1567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 447 | `0x7b1567` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7b156a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x7b156a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x7b156d` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x7b156d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002e8, 4), (unique, 0x10000347, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x7b1574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x7b1574` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 454 | `0x7b1574` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000347, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x7b1577` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 456 | `0x7b1577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 457 | `0x7b1577` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x7b157d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x7b157d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x7b1580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x7b1585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x7b1585` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x7b1585` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000347, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x7b1588` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer addition |
| 465 | `0x7b1588` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x7b158c` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x1000033f, 4), (unique, 0x17200, 4)` | Integer addition |
| 467 | `0x7b158c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 468 | `0x7b158c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x7b1595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x7b1595` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x7b1598` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| 472 | `0x7b1598` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x7b159c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 474 | `0x7b159f` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x10000343, 4), (unique, 0x17200, 4)` | Integer addition |
| 475 | `0x7b159f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x7b159f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x7b15a2` | **CBRANCH** | `` | `(ram, 0x7b154f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 478 | `0x7b15a2` | **COPY** | `(unique, 0x1000035b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x7b15a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000357, 4), (unique, 0x1000035b, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7b15a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7b15a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7b15a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x7b15a7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x7b15ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ae34d, 8), (register, 0x1c, 4), (unique, 0x6600,...` | Direct function call |
| 485 | `0x7b15ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7b15ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7b15ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7b15ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7b15ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7b15ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7b15ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7b15ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7b15ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x7b15b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x7b15b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 496 | `0x7b15b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7b15b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x7b15bb` | **CBRANCH** | `` | `(ram, 0x7b15c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x7b15c1` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 507 | `0x7b15c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7b15c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7b15c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7b15c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7b15c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7b15c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7b15c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7b15c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x7b15c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7b15c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 517 | `0x7b15c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 518 | `0x7b15c9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 519 | `0x7b15c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 520 | `0x7b15c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 521 | `0x7b15c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 523 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 524 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 525 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 526 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 527 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 528 | `0x7b15cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |