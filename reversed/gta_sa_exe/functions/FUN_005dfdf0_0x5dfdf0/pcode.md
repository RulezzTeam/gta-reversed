# P-code Listing: `FUN_005dfdf0`

> **Function:** `FUN_005dfdf0` | **Entry:** `0x5dfdf0` | **Total ops:** 512

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059acf0` | `0x59acf0` | — | [method.md](../FUN_0059acf0_0x59acf0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |
| short | short | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float10 | float10 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dfdf8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d8b3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5dfdfd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x5dfdfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5dfdfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5dfdfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5dfe10` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 6 | `0x5dfe10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5dfe10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5dfe18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5dfe1a` | **CBRANCH** | `` | `(ram, 0x5e00d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5dfe20` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5dfe24` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5dfe2f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5dfe36` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5dfe3d` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 15 | `0x5dfe3d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5dfe3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer inequality comparison (!=) |
| 17 | `0x5dfe3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5dfe43` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5dfe4b` | **CBRANCH** | `` | `(ram, 0x5dfeb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5dfe4d` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x69c, 4)` | Integer addition |
| 21 | `0x5dfe4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5dfe4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5dfe53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x5dfe55` | **CBRANCH** | `` | `(ram, 0x5dfeb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5dfe57` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0x774, 4)` | Integer addition |
| 26 | `0x5dfe57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x5dfe57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5dfe5d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc4610000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x5dfe68` | **CBRANCH** | `` | `(ram, 0x5dfeb1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5dfe6a` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5dfe6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 32 | `0x5dfe6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000203, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5dfe6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5dfe6c` | **COPY** | `(unique, 0x10000203, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5dfe79` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 48 | `0x5dfe79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5dfe79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5dfe79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5dfe79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5dfe79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5dfe79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x5dfe82` | **CALL** | `` | `(ram, 0x59acf0, 8)` | Direct function call |
| 62 | `0x5dfe82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5dfe82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5dfe82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5dfe82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5dfe82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dfe82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5dfe87` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4), (const, 0x76c, 4)` | Integer addition |
| 76 | `0x5dfe87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5dfe8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x5dfe8f` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x770, 4)` | Integer addition |
| 79 | `0x5dfe8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5dfe8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5dfe92` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x774, 4)` | Integer addition |
| 82 | `0x5dfe92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5dfe92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5dfe9d` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x447a0000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x5dfeaf` | **BRANCH** | `` | `(ram, 0x5dfef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5dfeb1` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x5dfeb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5dfeb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x5dfeb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5dfeb4` | **CBRANCH** | `` | `(ram, 0x5dfec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5dfeb4` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5dfeb8` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 93 | `0x5dfeb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ff, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dfeb8` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5dfebd` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x5dfebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5dfebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5dfec4` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 111 | `0x5dfec4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5dfec4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dfec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5dfec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5dfec4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x5dfec9` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x5dfec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5dfec9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000207, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5dfec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5dfec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5dfed1` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 141 | `0x5dfed1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5dfed1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dfed1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5dfed1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5dfed1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dfed1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x5dfed6` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x76c, 4)` | Integer addition |
| 155 | `0x5dfed6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5dfedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x5dfede` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x770, 4)` | Integer addition |
| 158 | `0x5dfede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x5dfede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x5dfee1` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x774, 4)` | Integer addition |
| 161 | `0x5dfee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5dfee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5dfef0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000095, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5dfef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5dfef0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5dfef5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x5dfefa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x5dfeff` | **CALL** | `(unique, 0x10000243, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 183 | `0x5dfeff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5dfeff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dfeff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dfeff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dfeff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5dfeff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5dfeff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5dff08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x5dff08` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 202 | `0x5dff08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x5dff12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x5dff12` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 205 | `0x5dff12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x5dff19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 207 | `0x5dff19` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x5dff1b` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 209 | `0x5dff1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x5dff1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5dff21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x5dff2f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| | | | | | |
| 213 | `0x5dff33` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 214 | `0x5dff35` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| | | | | | |
| 215 | `0x5dff39` | **CALLOTHER** | `(unique, 0x1000024b, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 216 | `0x5dff39` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000024b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5dff3b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 218 | `0x5dff3f` | **CBRANCH** | `` | `(ram, 0x5e002e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x5dff45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x5dff48` | **CBRANCH** | `` | `(ram, 0x5e002e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x5dff56` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x778, 4)` | Integer addition |
| 222 | `0x5dff56` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x5dff56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5dff5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x5dff5e` | **CBRANCH** | `` | `(ram, 0x5dff7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x5dff60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x5dff61` | **CBRANCH** | `` | `(ram, 0x5dff72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x5dff63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x5dff64` | **CBRANCH** | `` | `(ram, 0x5dff8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5dff64` | **COPY** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x5dff6a` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 232 | `0x5dff70` | **BRANCH** | `` | `(ram, 0x5dff88, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x5dff76` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x5dff7c` | **BRANCH** | `` | `(ram, 0x5dff88, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x5dff82` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 236 | `0x5dff8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000020b, 4), (unique, 0x10000119, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x5dff91` | **CALL** | `(unique, 0x10000259, 10)` | `(ram, 0x53cb50, 8), (stack, 0xffffffffffffff44, 4)` | Direct function call |
| 238 | `0x5dff91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000f9, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000e5, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000c9, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5dff91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5dff91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5dff91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5dff91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5dff91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5dff91` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000259, 10)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5dff96` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 254 | `0x5dff9a` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 255 | `0x5dff9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x5dff9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5dffa1` | **CALL** | `(unique, 0x10000267, 10)` | `(ram, 0x53cb50, 8), (unique, 0x17200, 4)` | Direct function call |
| 258 | `0x5dffa1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5dffa1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5dffa1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5dffa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5dffa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5dffa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5dffa1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000267, 10)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5dffa6` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 274 | `0x5dffa6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 275 | `0x5dffa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 276 | `0x5dffa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5dffa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5dffac` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 279 | `0x5dffac` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x5dffb3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 281 | `0x5dffbb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 282 | `0x5dffbe` | **CBRANCH** | `` | `(ram, 0x5dffc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x5dffc0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 284 | `0x5dffc0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 285 | `0x5dffc6` | **BRANCH** | `` | `(ram, 0x5dffdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x5dffc8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 287 | `0x5dffc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 288 | `0x5dffd3` | **CBRANCH** | `` | `(ram, 0x5dffdb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x5dffd5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 290 | `0x5dffd5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 291 | `0x5dffdb` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0x77c, 4)` | Integer addition |
| 292 | `0x5dffdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x5dffdb` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 294 | `0x5dffdb` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5dffdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x5dffe3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 297 | `0x5dffe6` | **CBRANCH** | `` | `(ram, 0x5dfff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5dffee` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x77c, 4)` | Integer addition |
| 299 | `0x5dffee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x5dffee` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 301 | `0x5dffee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5dfff4` | **BRANCH** | `` | `(ram, 0x5e0013, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x5dfff6` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x77c, 4)` | Integer addition |
| 304 | `0x5dfff6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x5dfff6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 306 | `0x5dfff6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5dfffc` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 308 | `0x5e0000` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 309 | `0x5e0007` | **CBRANCH** | `` | `(ram, 0x5e0019, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x5e000d` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x77c, 4)` | Integer addition |
| 311 | `0x5e000d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x5e000d` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 313 | `0x5e000d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5e0013` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 315 | `0x5e0013` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 316 | `0x5e0013` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5e0013` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5e0013` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x5e0019` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 320 | `0x5e0019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x5e0019` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5e0019` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5e0020` | **CALL** | `(unique, 0x1000028d, 10)` | `(ram, 0x53cb50, 8), (unique, 0x17200, 4)` | Direct function call |
| 324 | `0x5e0020` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5e0020` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5e0020` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5e0020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5e0020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5e0020` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5e0020` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x5e0025` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 340 | `0x5e0025` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 341 | `0x5e0025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 342 | `0x5e0025` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5e0025` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x5e002e` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 345 | `0x5e002e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x5e002e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000f9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000c9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5e002e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5e002e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x5e0035` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 362 | `0x5e0040` | **CALL** | `` | `(ram, 0x59b0e0, 8), (unique, 0x1000017d, 4)` | Direct function call |
| 363 | `0x5e0040` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e0040` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5e0040` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5e0040` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5e0040` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5e0040` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x5e0045` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x5e004e` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 379 | `0x5e004e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5e004e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5e004e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5e004e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5e004e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5e004e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x5e0053` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x5e005a` | **CALL** | `` | `(ram, 0x54f610, 8), (unique, 0x7600, 4)` | Direct function call |
| 395 | `0x5e005a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5e005a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5e005a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5e005a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5e005a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5e005a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x5e005f` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 410 | `0x5e005f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 411 | `0x5e005f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x5e0065` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 413 | `0x5e0065` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x5e0065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5e0068` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 416 | `0x5e006a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x5e006c` | **CBRANCH** | `` | `(ram, 0x5e0072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5e006e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x5e0070` | **CBRANCH** | `` | `(ram, 0x5e009e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x5e0072` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 421 | `0x5e0072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x5e0075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 423 | `0x5e0077` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 424 | `0x5e0077` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x5e007a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 426 | `0x5e007a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x5e007c` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 428 | `0x5e007c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x5e007c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x5e007f` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 431 | `0x5e007f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 432 | `0x5e007f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5e007f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x5e0082` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 435 | `0x5e0082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x5e0082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x5e0085` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 438 | `0x5e0085` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 439 | `0x5e0085` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5e0085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x5e0088` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 442 | `0x5e0088` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x5e008b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x5e008d` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 445 | `0x5e008d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x5e0090` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 447 | `0x5e0090` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x5e0092` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 449 | `0x5e0092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x5e0092` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x5e0095` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 452 | `0x5e0095` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 453 | `0x5e0095` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5e0095` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x5e0098` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 456 | `0x5e0098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x5e0098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x5e009b` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 459 | `0x5e009b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 460 | `0x5e009b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5e009b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x5e009e` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 463 | `0x5e009e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 464 | `0x5e009e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5e009e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x5e00a4` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 467 | `0x5e00ab` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 468 | `0x5e00ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 469 | `0x5e00ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5e00ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x5e00b1` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 472 | `0x5e00b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 473 | `0x5e00b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5e00b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x5e00b7` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 476 | `0x5e00be` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 477 | `0x5e00be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5e00be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5e00be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5e00be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5e00be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5e00be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x5e00c7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x5e00d2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 493 | `0x5e00d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5e00d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5e00d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5e00d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5e00d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5e00d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x5e00e1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x5e00ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 509 | `0x5e00ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 510 | `0x5e00ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 511 | `0x5e00ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |