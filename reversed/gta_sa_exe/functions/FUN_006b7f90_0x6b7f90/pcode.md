# P-code Listing: `FUN_006b7f90`

> **Function:** `FUN_006b7f90` | **Entry:** `0x6b7f90` | **Total ops:** 500

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00403c8d` | `0x403c8d` | — | [method.md](../FUN_00403c8d_0x403c8d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined4[19] | undefined4[19 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4[17] | undefined4[17 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b7f98` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8482ce, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6b7f9d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x6b7f9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b7f9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6b7fae` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x7b5, 4)` | Integer addition |
| 5 | `0x6b7fae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6b7fae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b7fb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6b7fb6` | **CBRANCH** | `` | `(ram, 0x6b7fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6b7fb8` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x7b4, 4)` | Integer addition |
| 10 | `0x6b7fb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6b7fb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6b7fbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x6b7fc0` | **CBRANCH** | `` | `(ram, 0x6b8919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6b7fc8` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6b7fcf` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6b7fdd` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6b7fe4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6b7feb` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x5a4, 4)` | Integer addition |
| 19 | `0x6b7feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6b7feb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6b7ff1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6b7ff3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6b7ffb` | **CBRANCH** | `` | `(ram, 0x6b88f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6b8005` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6b8010` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 26 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6b8010` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6b8010` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015d, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6b8010` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6b8010` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6b8010` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6b8010` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6b8010` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6b8010` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6b8010` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6b8010` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6b8010` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6b8010` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b8010` | **COPY** | `(unique, 0x1000015d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6b8015` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x6b8015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6b8015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6b801d` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 54 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6b801d` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6b801d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6b801d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6b801d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b801d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b801d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b801d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b801d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b801d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b801d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6b801d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6b801d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6b8022` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6b802e` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7f00, 4)` | Direct function call |
| 79 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b802e` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6b802e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6b802e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b802e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b802e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b802e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b802e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6b802e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6b802e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b802e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b802e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b802e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x6b803a` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 103 | `0x6b803a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6b803a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6b803e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 106 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6b803e` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6b803e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6b803e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b803e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b803e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b803e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b803e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6b803e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b803e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b803e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b803e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b803e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x6b8043` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 130 | `0x6b8043` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6b8043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6b8049` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x6b804c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 134 | `0x6b804c` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b804c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011d, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6b8053` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 137 | `0x6b8053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x6b8053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6b8056` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 140 | `0x6b8056` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6b8059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x6b805f` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| 143 | `0x6b805f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6b805f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6b806a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 146 | `0x6b8070` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 147 | `0x6b8070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6b8070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6b807f` | **CBRANCH** | `` | `(ram, 0x6b811f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6b8089` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 151 | `0x6b8094` | **CBRANCH** | `` | `(ram, 0x6b811f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6b809e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 153 | `0x6b80a9` | **CBRANCH** | `` | `(ram, 0x6b811f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x6b80ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1fe, 2)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x6b80b0` | **CBRANCH** | `` | `(ram, 0x6b80d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6b80c3` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(ram, 0x8d3250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6b80c7` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(ram, 0x8d3254, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x6b80cb` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(ram, 0x8d3258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x6b80cf` | **BRANCH** | `` | `(ram, 0x6b81fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x6b80d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1fd, 2)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x6b80d9` | **CBRANCH** | `` | `(ram, 0x6b80fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6b80ec` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(ram, 0x8d325c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6b80f0` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(ram, 0x8d3260, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6b80f4` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(ram, 0x8d3264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6b80f8` | **BRANCH** | `` | `(ram, 0x6b81fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x6b810e` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(ram, 0x8d3244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6b8112` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(ram, 0x8d3248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x6b8116` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(ram, 0x8d324c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x6b811a` | **BRANCH** | `` | `(ram, 0x6b81fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x6b8122` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x18, 4)` | Direct function call |
| 171 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6b8122` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6b8122` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6b8122` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x17200, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6b8122` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x17200, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6b8122` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x17200, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6b8122` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6b8122` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6b8122` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6b8122` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6b8122` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6b8122` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6b8122` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x6b812a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 195 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6b812a` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6b812a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6b812a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6b812a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6b812a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6b812a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6b812a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6b812a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6b812a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6b812a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6b812a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6b812a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x6b813e` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(ram, 0x8d3274, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x6b8148` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 220 | `0x6b814b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 221 | `0x6b814f` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000189, 4)` | Direct copy/assignment of a value |
| 222 | `0x6b814f` | **CAST** | `(unique, 0x10000189, 4)` | `(ram, 0x8d327c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6b815b` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 224 | `0x6b815b` | **CAST** | `(unique, 0x1000018d, 4)` | `(ram, 0x8d3278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6b815f` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 226 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6b815f` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6b815f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b815f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b815f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b815f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6b815f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6b815f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b815f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x6b8164` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x6b8169` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x6b8171` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x6b8176` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 256 | `0x6b8176` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x6b817e` | **CALL** | `(unique, 0x10000191, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 258 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6b817e` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6b817e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6b817e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6b817e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6b817e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b817e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6b817e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6b817e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6b817e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6b8183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 287 | `0x6b8189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x6b8189` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x6b8190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6b8190` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6b8193` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x6b8198` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x6b81a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x6b81a6` | **CALL** | `(unique, 0x10000195, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 295 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6b81a6` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6b81a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6b81a6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6b81a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6b81a6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6b81a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6b81a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6b81a6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6b81a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x6b81ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x6b81b5` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| | | | | | |
| 325 | `0x6b81b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x6b81b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x6b81c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x6b81c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x6b81d2` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point addition |
| | | | | | |
| 330 | `0x6b81dd` | **PIECE** | `(unique, 0x10000199, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 331 | `0x6b81dd` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6b81ed` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x6b81f5` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 334 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6b81f5` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6b81f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100000e9, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100000f5, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6b81f5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000101, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6b81f5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b81f5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b81f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b81f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6b81f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x6b81fb` | **CALL** | `` | `(ram, 0x403c8d, 8)` | Direct function call |
| 361 | `0x6b81fb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 362 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6b81fb` | **COPY** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4)` | Direct copy/assignment of a value |
| 364 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (ram, 0x8d3244, 4), (ram, 0x8d3244, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b81fb` | **COPY** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4)` | Direct copy/assignment of a value |
| 367 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (ram, 0x8d3248, 4), (ram, 0x8d3248, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6b81fb` | **COPY** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4)` | Direct copy/assignment of a value |
| 370 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (ram, 0x8d324c, 4), (ram, 0x8d324c, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b81fb` | **COPY** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4)` | Direct copy/assignment of a value |
| 373 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (ram, 0x8d3250, 4), (ram, 0x8d3250, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b81fb` | **COPY** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4)` | Direct copy/assignment of a value |
| 376 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (ram, 0x8d3254, 4), (ram, 0x8d3254, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6b81fb` | **COPY** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4)` | Direct copy/assignment of a value |
| 379 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (ram, 0x8d3258, 4), (ram, 0x8d3258, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b81fb` | **COPY** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4)` | Direct copy/assignment of a value |
| 382 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (ram, 0x8d325c, 4), (ram, 0x8d325c, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6b81fb` | **COPY** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4)` | Direct copy/assignment of a value |
| 385 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (ram, 0x8d3260, 4), (ram, 0x8d3260, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6b81fb` | **COPY** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4)` | Direct copy/assignment of a value |
| 388 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (ram, 0x8d3264, 4), (ram, 0x8d3264, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6b81fb` | **COPY** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4)` | Direct copy/assignment of a value |
| 391 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (ram, 0x8d3274, 4), (ram, 0x8d3274, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6b81fb` | **COPY** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4)` | Direct copy/assignment of a value |
| 394 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (ram, 0x8d3278, 4), (ram, 0x8d3278, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6b81fb` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6b81fb` | **COPY** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4)` | Direct copy/assignment of a value |
| 397 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (ram, 0x8d327c, 4), (ram, 0x8d327c, 4...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6b81fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6b81fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 400 | `0x6b81fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x6b81fb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x6b81fb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6b81fb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6b81fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6b81fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6b81fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6b81fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x6b88f8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x6b8900` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 429 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b8900` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6b8900` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000159, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6b8900` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6b8900` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6b8900` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b8900` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b8900` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b8900` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b8900` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b8900` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x6b8909` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x6b8914` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 452 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6b8914` | **INDIRECT** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b8914` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b8914` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b8914` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b8914` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6b8914` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6b8914` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6b8914` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6b8914` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4), (ram, 0x8d3244, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4), (ram, 0x8d3248, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4), (ram, 0x8d324c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4), (ram, 0x8d3250, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4), (ram, 0x8d3254, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4), (ram, 0x8d3258, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4), (ram, 0x8d325c, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4), (ram, 0x8d3260, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4), (ram, 0x8d3264, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4), (ram, 0x8d3274, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4), (ram, 0x8d3278, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6b8919` | **MULTIEQUAL** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4), (ram, 0x8d327c, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6b8919` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x6b8921` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x6b892e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 487 | `0x6b892e` | **COPY** | `(ram, 0x8d3244, 4)` | `(ram, 0x8d3244, 4)` | Direct copy/assignment of a value |
| 488 | `0x6b892e` | **COPY** | `(ram, 0x8d3248, 4)` | `(ram, 0x8d3248, 4)` | Direct copy/assignment of a value |
| 489 | `0x6b892e` | **COPY** | `(ram, 0x8d324c, 4)` | `(ram, 0x8d324c, 4)` | Direct copy/assignment of a value |
| 490 | `0x6b892e` | **COPY** | `(ram, 0x8d3250, 4)` | `(ram, 0x8d3250, 4)` | Direct copy/assignment of a value |
| 491 | `0x6b892e` | **COPY** | `(ram, 0x8d3254, 4)` | `(ram, 0x8d3254, 4)` | Direct copy/assignment of a value |
| 492 | `0x6b892e` | **COPY** | `(ram, 0x8d3258, 4)` | `(ram, 0x8d3258, 4)` | Direct copy/assignment of a value |
| 493 | `0x6b892e` | **COPY** | `(ram, 0x8d325c, 4)` | `(ram, 0x8d325c, 4)` | Direct copy/assignment of a value |
| 494 | `0x6b892e` | **COPY** | `(ram, 0x8d3260, 4)` | `(ram, 0x8d3260, 4)` | Direct copy/assignment of a value |
| 495 | `0x6b892e` | **COPY** | `(ram, 0x8d3264, 4)` | `(ram, 0x8d3264, 4)` | Direct copy/assignment of a value |
| 496 | `0x6b892e` | **COPY** | `(ram, 0x8d3274, 4)` | `(ram, 0x8d3274, 4)` | Direct copy/assignment of a value |
| 497 | `0x6b892e` | **COPY** | `(ram, 0x8d3278, 4)` | `(ram, 0x8d3278, 4)` | Direct copy/assignment of a value |
| 498 | `0x6b892e` | **COPY** | `(ram, 0x8d327c, 4)` | `(ram, 0x8d327c, 4)` | Direct copy/assignment of a value |
| 499 | `0x6b892e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |