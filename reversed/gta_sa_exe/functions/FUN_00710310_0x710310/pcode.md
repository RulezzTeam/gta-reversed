_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00710310`

> **Function:** `FUN_00710310` | **Entry:** `0x710310` | **Total ops:** 1532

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
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0040f640` | `0x40f640` | — | [method.md](../FUN_0040f640_0x40f640/method.md) | No |
| `FUN_0054eef0` | `0x54eef0` | — | [method.md](../FUN_0054eef0_0x54eef0/method.md) | No |
| `FUN_0070fa70` | `0x70fa70` | — | [method.md](../FUN_0070fa70_0x70fa70/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| float[3] | float[3 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710310` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x710312` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x71031d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x71031d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x710334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x710339` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 6 | `0x710339` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x710339` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x710339` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x710339` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x710339` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x710339` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x710339` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006db, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x710339` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x710339` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x710339` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x710339` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x710339` | **COPY** | `(unique, 0x100006db, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x71033e` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 45 | `0x71033e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x71033e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x710343` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x710349` | **CBRANCH** | `` | `(ram, 0x710354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x71034b` | **LOAD** | `(unique, 0x1000069f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x71034b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x71034b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x71034b` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000069f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x71034f` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x71034f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x71034f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 56 | `0x71034f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x710352` | **CBRANCH** | `` | `(ram, 0x71035b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x710354` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x710356` | **BRANCH** | `` | `(ram, 0x710acc, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x71035b` | **INT_ADD** | `(unique, 0x10000737, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x71035b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x71035b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x71035b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000737, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x71035e` | **CBRANCH** | `` | `(ram, 0x710373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x710362` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 66 | `0x710362` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x710362` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x710362` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x710362` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x710362` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x710362` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x710362` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x710362` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x710362` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x710362` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x710362` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x710362` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x710367` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x710367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x710367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x71036e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 108 | `0x71036e` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x71036e` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71036e` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71036e` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71036e` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71036e` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x71036e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x71036e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x71036e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71036e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71036e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71036e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x710373` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x710373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x710373` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x710373` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x710373` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x710373` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x710373` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x710373` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x710373` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x710373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x710373` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x710373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x710373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x710373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x71037b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x710382` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x710389` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x710392` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x710399` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 191 | `0x710399` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x710399` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x710399` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x710399` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x710399` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x710399` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x710399` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x710399` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x710399` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x710399` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x710399` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x710399` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x710399` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x710399` | **COPY** | `(unique, 0x100006a7, 4)` | `(ram, 0x8d5244, 4)` | Direct copy/assignment of a value |
| 232 | `0x710399` | **COPY** | `(unique, 0x100006ab, 4)` | `(ram, 0x8d5248, 4)` | Direct copy/assignment of a value |
| 233 | `0x710399` | **COPY** | `(unique, 0x100006af, 4)` | `(ram, 0x8d524c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7103b3` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(ram, 0x8d524c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x7103b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x7103bf` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(ram, 0x8d5244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x7103c4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x7103cf` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(ram, 0x8d5248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x7103d4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x7103dc` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x7103e4` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x7103ec` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7103f4` | **CALL** | `(unique, 0x10000743, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 244 | `0x7103f4` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7103f4` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7103f4` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7103f4` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7103f4` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7103f4` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7103f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7103f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7103f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7103f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7103f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x7103ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x7103ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x710406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x710406` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x710409` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x71040e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x71041a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x710422` | **CALL** | `(unique, 0x10000747, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 300 | `0x710422` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x710422` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x710422` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x710422` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x710422` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x710422` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x710422` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x710422` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x710422` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x710422` | **COPY** | `(unique, 0x100006b3, 4)` | `(ram, 0xc6a170, 4)` | Direct copy/assignment of a value |
| 347 | `0x710422` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x710427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x710433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x710433` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x710436` | **LOAD** | `(unique, 0x100006a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x710436` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 353 | `0x710436` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 354 | `0x710436` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100006a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 355 | `0x71043e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x71043e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x710449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 358 | `0x710449` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x710449` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x710449` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x710449` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x710449` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x710449` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x710449` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x710449` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x710449` | **COPY** | `(unique, 0x100006b7, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| 367 | `0x710449` | **COPY** | `(unique, 0x100006bb, 4)` | `(ram, 0xc6a178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x710450` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x24, 4)` | Integer addition |
| 369 | `0x710450` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x710450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x710453` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee8, 4)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x71045d` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x710477` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee4, 4)` | Floating-point subtraction |
| | | | | | |
| 374 | `0x71047f` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100006b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x710483` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x710493` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x71049b` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point subtraction |
| | | | | | |
| 378 | `0x7104a6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 379 | `0x7104a6` | **CBRANCH** | `` | `(ram, 0x7104e1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x7104a8` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7104b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100000bc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100000b0, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000c8, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7104b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x7104be` | **CALL** | `` | `(ram, 0x40f640, 8), (stack, 0xfffffffffffffebc, 4), (stac...` | Direct function call |
| 436 | `0x7104be` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7104be` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7104be` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7104be` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7104be` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7104be` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7104be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7104be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7104be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x7104cf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 489 | `0x7104d0` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x1000074f, 4), (const, 0xc, 4)` | Integer addition |
| 490 | `0x7104d0` | **CAST** | `(unique, 0x1000074f, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Type cast without changing bit representation |
| 491 | `0x7104d0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x7104dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 493 | `0x7104dd` | **CBRANCH** | `` | `(ram, 0x7104b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7104e1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100000bc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100000b0, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000c8, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7104e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 546 | `0x7104e9` | **CALL** | `` | `(ram, 0x54eef0, 8), (unique, 0x100006bb, 4), (unique, 0x1...` | Direct function call |
| 547 | `0x7104e9` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7104e9` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7104e9` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7104e9` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7104e9` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7104e9` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7104e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7104e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7104e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x7104f9` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x7104fd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 601 | `0x7104fd` | **CBRANCH** | `` | `(ram, 0x7108df, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 602 | `0x7104fd` | **COPY** | `(unique, 0x100006d3, 4)` | `(unique, 0x100006b7, 4)` | Direct copy/assignment of a value |
| 603 | `0x7104fd` | **COPY** | `(unique, 0x100006e7, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 604 | `0x7104fd` | **COPY** | `(unique, 0x100006ff, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x710510` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006d3, 4), (unique, 0x100006d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x710510` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x710510` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x710510` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x710510` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x710510` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x710510` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x710510` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x710510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x710510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x710510` | **COPY** | `(unique, 0x100006bf, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x710514` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c, 4)` | Integer addition |
| 640 | `0x710514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x710514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x710517` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8, 4)` | Integer multiplication |
| 643 | `0x710517` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 644 | `0x710517` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x71051c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 646 | `0x710521` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x710521` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x710525` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x710525` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x71052e` | **INT_ZEXT** | `(unique, 0x100000f4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 651 | `0x710538` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100000f4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 652 | `0x71053b` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(register, 0x0, 4), (unique, 0x1000075f, 4)` | Integer addition |
| 653 | `0x71053b` | **CAST** | `(unique, 0x1000075f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 654 | `0x71053b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x71053e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x710544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x710544` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x710547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x710547` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x71054e` | **INT_ZEXT** | `(unique, 0x100000fc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 661 | `0x710558` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x100000fc, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 662 | `0x71055b` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(register, 0x4, 4), (unique, 0x10000767, 4)` | Integer addition |
| 663 | `0x71055b` | **CAST** | `(unique, 0x10000767, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 664 | `0x71055b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x710562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 666 | `0x710568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x710568` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x71056b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x71056b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x710575` | **INT_ZEXT** | `(unique, 0x10000560, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 671 | `0x710581` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 672 | `0x710588` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000560, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 673 | `0x71058b` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x1000076f, 4), (register, 0x8, 4)` | Integer addition |
| 674 | `0x71058b` | **CAST** | `(unique, 0x1000076f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 675 | `0x71058b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x710594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 677 | `0x7105a4` | **FLOAT_SUB** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 678 | `0x7105a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x7105a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x7105ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x7105ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x7105b2` | **FLOAT_SUB** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 683 | `0x7105bd` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(register, 0x0, 4), (unique, 0x100006bb, 4)` | Integer addition |
| 684 | `0x7105bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x7105c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 686 | `0x7105c8` | **FLOAT_SUB** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 687 | `0x7105e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x7105e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x7105e4` | **FLOAT_SUB** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 690 | `0x7105e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x7105e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x7105eb` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(register, 0x4, 4), (unique, 0x100006bb, 4)` | Integer addition |
| 693 | `0x7105eb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x7105f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 695 | `0x710608` | **FLOAT_SUB** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 696 | `0x71060c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x71060c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 698 | `0x71060f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x71060f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x710612` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(register, 0x8, 4), (unique, 0x100006bb, 4)` | Integer addition |
| 701 | `0x710612` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x710622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 703 | `0x71062d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x71062d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x710630` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000250, 4)` | Floating-point multiplication |
| | | | | | |
| 706 | `0x710636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x710636` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x710639` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x100002ac, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 709 | `0x710657` | **FLOAT_SUB** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000130, 4)` | Floating-point subtraction |
| | | | | | |
| 710 | `0x710667` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x100002b8, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 711 | `0x71066b` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000288, 4)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x71066d` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| | | | | | |
| 713 | `0x71067a` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x100002ac, 4), (unique, 0x10000288, 4)` | Floating-point multiplication |
| | | | | | |
| 714 | `0x710683` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100002b8, 4), (unique, 0x10000250, 4)` | Floating-point multiplication |
| | | | | | |
| 715 | `0x710685` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0x10000168, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 716 | `0x710691` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 717 | `0x71069a` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x1000014c, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 718 | `0x71069e` | **FLOAT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x100001b8, 4), (unique, 0x1000018c, 4)` | Floating-point addition |
| | | | | | |
| 719 | `0x7106a7` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001f8, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| | | | | | |
| 720 | `0x7106ae` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x10000194, 4)` | Floating-point addition |
| | | | | | |
| 721 | `0x7106b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 722 | `0x7106bd` | **CBRANCH** | `` | `(ram, 0x71077e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x7106d6` | **CALL** | `` | `(ram, 0x70fa70, 8), (unique, 0x17100, 2)` | Direct function call |
| 724 | `0x7106d6` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7106d6` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7106d6` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7106d6` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7106d6` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7106d6` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7106d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100001f8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000014c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100002b8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7106d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7106d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 776 | `0x7106ea` | **CALL** | `` | `(ram, 0x70fa70, 8), (unique, 0x17100, 2)` | Direct function call |
| 777 | `0x7106ea` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7106ea` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7106ea` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7106ea` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7106ea` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7106ea` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7106ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7106ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7106ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 829 | `0x7106fc` | **CALL** | `` | `(ram, 0x70fa70, 8), (unique, 0x17100, 2)` | Direct function call |
| 830 | `0x7106fc` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)