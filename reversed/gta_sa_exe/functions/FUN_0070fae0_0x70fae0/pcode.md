_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0070fae0`

> **Function:** `FUN_0070fae0` | **Entry:** `0x70fae0` | **Total ops:** 1645

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_004019fc` | `0x6b7150` | — | [method.md](../thunk_FUN_004019fc_0x6b7150/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0040f640` | `0x40f640` | — | [method.md](../FUN_0040f640_0x40f640/method.md) | No |
| `FUN_0054eef0` | `0x54eef0` | — | [method.md](../FUN_0054eef0_0x54eef0/method.md) | No |
| `FUN_0070fa70` | `0x70fa70` | — | [method.md](../FUN_0070fa70_0x70fa70/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| float[3] | float[3 | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70fae6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70fae8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848bb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x70faed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x70faed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x70fb05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x70fb07` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x70fb07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x70fb07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x70fb0a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x70fb0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x70fb0e` | **CBRANCH** | `` | `(ram, 0x70fb2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x70fb10` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 12 | `0x70fb10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x70fb10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x70fb16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x70fb19` | **CBRANCH** | `` | `(ram, 0x70fb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x70fb1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x70fb1e` | **CBRANCH** | `` | `(ram, 0x70fb2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x70fb20` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x70fb28` | **BRANCH** | `` | `(ram, 0x70fb32, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x70fb2a` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x70fb32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x70fb34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 23 | `0x70fb34` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70fb34` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70fb34` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70fb34` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70fb34` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x70fb34` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x70fb34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006f3, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x70fb34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x70fb34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70fb34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70fb34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70fb34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70fb34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70fb34` | **COPY** | `(unique, 0x100006f3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x70fb39` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 62 | `0x70fb39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x70fb39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x70fb3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x70fb44` | **CBRANCH** | `` | `(ram, 0x70fb4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x70fb46` | **LOAD** | `(unique, 0x100006b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x70fb46` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x70fb46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x70fb46` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100006b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 70 | `0x70fb4a` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 71 | `0x70fb4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x70fb4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 73 | `0x70fb4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x70fb4d` | **CBRANCH** | `` | `(ram, 0x70fb56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x70fb4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x70fb51` | **BRANCH** | `` | `(ram, 0x7102f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x70fb56` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x70fb56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x70fb56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x70fb56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x70fb59` | **CBRANCH** | `` | `(ram, 0x70fb6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x70fb5d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 83 | `0x70fb5d` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70fb5d` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70fb5d` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70fb5d` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70fb5d` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70fb5d` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70fb5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70fb5d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70fb5d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x17200, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70fb5d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70fb5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70fb5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70fb5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x70fb62` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x70fb62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x70fb62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x70fb69` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 125 | `0x70fb69` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70fb69` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70fb69` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70fb69` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70fb69` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70fb69` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70fb69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70fb69` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70fb69` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70fb69` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70fb69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70fb69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70fb69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x70fb6e` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 164 | `0x70fb6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x70fb6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x70fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x70fb6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x70fb71` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x70fb71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x70fb71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x70fb74` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 208 | `0x70fb77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x70fb7e` | **CBRANCH** | `` | `(ram, 0x70fb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x70fb80` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 211 | `0x70fb80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x70fb80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 213 | `0x70fb80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x70fb87` | **CBRANCH** | `` | `(ram, 0x70fb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x70fb8b` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 216 | `0x70fb8b` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x70fb8b` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x70fb8b` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x70fb8b` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70fb8b` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70fb8b` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70fb8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70fb8b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x70fb90` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(unique, 0x17200, 4), (const, 0x5cc, 4)` | Integer addition |
| 255 | `0x70fb90` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x70fb9a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x70fb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x70fb9b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x70fba2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x70fbad` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x70fbb6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x70fbbd` | **CALL** | `` | `(ram, 0x59b920, 8), (stack, 0xfffffffffffffeb0, 4), (uniq...` | Direct function call |
| 299 | `0x70fbbd` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70fbbd` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70fbbd` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70fbbd` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70fbbd` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70fbbd` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70fbbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x70fbbd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70fbbd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x70fbbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x70fbbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70fbbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70fbbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70fbbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70fbbd` | **COPY** | `(unique, 0x100006bf, 4)` | `(ram, 0x8d5244, 4)` | Direct copy/assignment of a value |
| 340 | `0x70fbbd` | **COPY** | `(unique, 0x100006c3, 4)` | `(ram, 0x8d5248, 4)` | Direct copy/assignment of a value |
| 341 | `0x70fbbd` | **COPY** | `(unique, 0x100006c7, 4)` | `(ram, 0x8d524c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x70fbd7` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(ram, 0x8d5248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x70fbdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x70fbe3` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(ram, 0x8d524c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x70fbe8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x70fbf3` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(ram, 0x8d5244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x70fbf8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x70fc00` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x70fc08` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x70fc10` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x70fc18` | **CALL** | `(unique, 0x1000076f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 352 | `0x70fc18` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70fc18` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x70fc18` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x70fc18` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x70fc18` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70fc18` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70fc18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x70fc18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70fc18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x70fc18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x70fc1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x70fc23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x70fc23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x70fc2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x70fc2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x70fc2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x70fc32` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x70fc3e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x70fc46` | **CALL** | `(unique, 0x10000773, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 408 | `0x70fc46` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70fc46` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70fc46` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70fc46` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70fc46` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x70fc46` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70fc46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x70fc46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x70fc46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x70fc46` | **COPY** | `(unique, 0x100006cb, 4)` | `(ram, 0xc6a170, 4)` | Direct copy/assignment of a value |
| 455 | `0x70fc46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x70fc4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 457 | `0x70fc57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x70fc57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x70fc5a` | **LOAD** | `(unique, 0x100006bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x70fc5a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 461 | `0x70fc5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x70fc5a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100006bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 463 | `0x70fc62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x70fc62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x70fc70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 466 | `0x70fc70` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x70fc70` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x70fc70` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x70fc70` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x70fc70` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x70fc70` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x70fc70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x70fc70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 474 | `0x70fc70` | **COPY** | `(unique, 0x100006cf, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| 475 | `0x70fc70` | **COPY** | `(unique, 0x100006d3, 4)` | `(ram, 0xc6a178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x70fc77` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x24, 4)` | Integer addition |
| 477 | `0x70fc77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x70fc77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x70fc7a` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point subtraction |
| | | | | | |
| 480 | `0x70fc8d` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x70fc9b` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed8, 4)` | Floating-point subtraction |
| | | | | | |
| 482 | `0x70fca3` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100006cb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x70fca7` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x70fcb7` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x70fcbf` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed4, 4)` | Floating-point subtraction |
| | | | | | |
| 486 | `0x70fcca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 487 | `0x70fcca` | **CBRANCH** | `` | `(ram, 0x70fd01, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x70fccc` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x70fcd0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100000d3, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100000c7, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000df, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x70fcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x70fcde` | **CALL** | `` | `(ram, 0x40f640, 8), (stack, 0xfffffffffffffebc, 4), (stac...` | Direct function call |
| 544 | `0x70fcde` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x70fcde` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x70fcde` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x70fcde` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x70fcde` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x70fcde` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x70fcde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x70fcde` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x70fcde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x70fcef` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 597 | `0x70fcf0` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(unique, 0x1000077b, 4), (const, 0xc, 4)` | Integer addition |
| 598 | `0x70fcf0` | **CAST** | `(unique, 0x1000077b, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Type cast without changing bit representation |
| 599 | `0x70fcf0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x70fcfd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 601 | `0x70fcfd` | **CBRANCH** | `` | `(ram, 0x70fcd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x70fd01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100000d3, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100000c7, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000df, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x70fd01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x70fd09` | **CALL** | `` | `(ram, 0x54eef0, 8), (unique, 0x100006d3, 4), (unique, 0x1...` | Direct function call |
| 655 | `0x70fd09` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x70fd09` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x70fd09` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x70fd09` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x70fd09` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x70fd09` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x70fd09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x70fd09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x70fd09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x70fd19` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x70fd1d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 709 | `0x70fd1d` | **CBRANCH** | `` | `(ram, 0x7100ff, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x70fd1d` | **COPY** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006cf, 4)` | Direct copy/assignment of a value |
| 711 | `0x70fd1d` | **COPY** | `(unique, 0x100006f7, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 712 | `0x70fd1d` | **COPY** | `(unique, 0x1000070f, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x70fd30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006eb, 4), (unique, 0x100006ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x70fd30` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x70fd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x70fd30` | **COPY** | `(unique, 0x100006d7, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x70fd34` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c, 4)` | Integer addition |
| 749 | `0x70fd34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x70fd34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x70fd37` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8, 4)` | Integer multiplication |
| 752 | `0x70fd37` | **INT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 753 | `0x70fd37` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x70fd3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 755 | `0x70fd41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x70fd41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x70fd45` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x70fd45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 759 | `0x70fd49` | **SUBPIECE** | `(stack, 0xfffffffffffffeb2, 2)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 760 | `0x70fd49` | **PIECE** | `(unique, 0x1000078b, 4)` | `(stack, 0xfffffffffffffeb2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 761 | `0x70fd49` | **CAST** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x70fd4e` | **INT_ZEXT** | `(unique, 0x1000010b, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 763 | `0x70fd58` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 764 | `0x70fd5b` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(register, 0x0, 4), (unique, 0x1000078f, 4)` | Integer addition |
| 765 | `0x70fd5b` | **CAST** | `(unique, 0x1000078f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 766 | `0x70fd5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x70fd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 768 | `0x70fd64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x70fd64` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x70fd67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x70fd67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x70fd6e` | **INT_ZEXT** | `(unique, 0x10000113, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 773 | `0x70fd78` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000113, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 774 | `0x70fd7b` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(register, 0x4, 4), (unique, 0x10000797, 4)` | Integer addition |
| 775 | `0x70fd7b` | **CAST** | `(unique, 0x10000797, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 776 | `0x70fd7b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x70fd82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 778 | `0x70fd8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x70fd8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x70fd8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x70fd8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 782 | `0x70fd98` | **INT_ZEXT** | `(unique, 0x1000057a, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 783 | `0x70fda4` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 784 | `0x70fdab` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000057a, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 785 | `0x70fdae` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x1000079f, 4), (register, 0x8, 4)` | Integer addition |
| 786 | `0x70fdae` | **CAST** | `(unique, 0x1000079f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 787 | `0x70fdae` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x70fdb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 789 | `0x70fdc7` | **FLOAT_SUB** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 790 | `0x70fdcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x70fdcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x70fdce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 793 | `0x70fdce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x70fdd8` | **FLOAT_SUB** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 795 | `0x70fde3` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(register, 0x0, 4), (unique, 0x100006d3, 4)` | Integer addition |
| 796 | `0x70fde3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x70fdec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 798 | `0x70fdee` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 799 | `0x70fe07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x70fe07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x70fe0a` | **FLOAT_SUB** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 802 | `0x70fe0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x70fe0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x70fe11` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x4, 4), (unique, 0x100006d3, 4)` | Integer addition |
| 805 | `0x70fe11` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x70fe1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 807 | `0x70fe2e` | **FLOAT_SUB** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 808 | `0x70fe32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x70fe32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x70fe35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x70fe35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x70fe38` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(register, 0x8, 4), (unique, 0x100006d3, 4)` | Integer addition |
| 813 | `0x70fe38` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x70fe48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 815 | `0x70fe53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x70fe53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 817 | `0x70fe56` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000267, 4)` | Floating-point multiplication |
| | | | | | |
| 818 | `0x70fe5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x70fe5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 820 | `0x70fe5f` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x100002c3, 4), (unique, 0x1000011f, 4)` | Floating-point multiplication |
| | | | | | |
| 821 | `0x70fe7d` | **FLOAT_SUB** | `(unique, 0x1000020f, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000147, 4)` | Floating-point subtraction |
| | | | | | |

---

[Next part →](pcode_2.md)