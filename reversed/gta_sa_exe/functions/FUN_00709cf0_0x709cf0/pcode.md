# P-code Listing: `FUN_00709cf0`

> **Function:** `FUN_00709cf0` | **Entry:** `0x709cf0` | **Total ops:** 290

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_00708290` | `0x708290` | — | [method.md](../FUN_00708290_0x708290/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007077a0` | `0x7077a0` | — | [method.md](../FUN_007077a0_0x7077a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| undefined1 | undefined1 | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709cfc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x709d02` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4)` | Direct function call |
| 2 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x709d02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x709d02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x709d02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x709d02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x709d02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x709d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x709d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x709d0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x709d0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x709d0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x709d19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x709d19` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x709d19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x709d28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x709d28` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x709d28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x709d2e` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000043, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x709d34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 35 | `0x709d34` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x709d36` | **FLOAT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000004b, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x709d40` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 38 | `0x709d43` | **CBRANCH** | `` | `(ram, 0x70a02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x709d49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x709d4f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x709d54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x709d59` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 43 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x709d59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x709d59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x709d59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x709d59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x709d59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x709d62` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 67 | `0x709d70` | **CBRANCH** | `` | `(ram, 0x709d98, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x709d76` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x709d81` | **CBRANCH** | `` | `(ram, 0x709d98, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x709d87` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 71 | `0x709d92` | **CBRANCH** | `` | `(ram, 0x70a02e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x709d9c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 73 | `0x709da7` | **CBRANCH** | `` | `(ram, 0x709dcf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x709dad` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x709db8` | **CBRANCH** | `` | `(ram, 0x709dcf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x709dbe` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 77 | `0x709dc9` | **CBRANCH** | `` | `(ram, 0x70a02e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x709ddb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x709dde` | **CBRANCH** | `` | `(ram, 0x709e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x709dec` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 81 | `0x709def` | **CBRANCH** | `` | `(ram, 0x709e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x709dfd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 83 | `0x709e00` | **CBRANCH** | `` | `(ram, 0x70a02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x709e0a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x709e15` | **CBRANCH** | `` | `(ram, 0x709e3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x709e1b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x709e26` | **CBRANCH** | `` | `(ram, 0x709e3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x709e2c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x709e37` | **CBRANCH** | `` | `(ram, 0x70a02e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x709e49` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 91 | `0x709e4c` | **CBRANCH** | `` | `(ram, 0x709e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x709e5a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 93 | `0x709e5d` | **CBRANCH** | `` | `(ram, 0x709e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x709e6b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 95 | `0x709e6e` | **CBRANCH** | `` | `(ram, 0x70a02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x709e74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x709e79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x709e82` | **CALL** | `` | `(ram, 0x708290, 8), (const, 0x3, 4), (const, 0x3, 4), (un...` | Direct function call |
| 99 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x709e82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x709e82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x709e82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x709e82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x709e82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x709e82` | **COPY** | `(unique, 0x100002e0, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x709e8f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa4, 4), (stack...` | Store value to memory address |
| | | | | | |
| 124 | `0x709e95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 125 | `0x709e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x709e9c` | **FLOAT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x709ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 128 | `0x709ea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x709eac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 130 | `0x709eac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x709eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 132 | `0x709eb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x709eba` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x709ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 135 | `0x709ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x709ec7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 137 | `0x709ec7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x709ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 139 | `0x709ece` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x709ed5` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x709edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 142 | `0x709edb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x709ee2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 144 | `0x709ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x709ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 146 | `0x709ee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x709ef0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 148 | `0x709ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x709ef7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 150 | `0x709ef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x709efe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 152 | `0x709efe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x709f05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 154 | `0x709f05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x709f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x709f08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x709f0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x709f0d` | **CBRANCH** | `` | `(ram, 0x709ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x709f17` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 160 | `0x709f1b` | **FLOAT_SUB** | `(unique, 0x1000016b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000167, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x709f21` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000016b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 162 | `0x709f2c` | **CBRANCH** | `` | `(ram, 0x709f32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x709f2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x709f30` | **BRANCH** | `` | `(ram, 0x709f45, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x709f32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 166 | `0x709f32` | **INT_ZEXT** | `(unique, 0x100002ec, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x709f32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x709f32` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 169 | `0x709f32` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x709f40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 171 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x709f40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x709f45` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 179 | `0x709f45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x709f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x709f4c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 188 | `0x709f4f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 189 | `0x709f51` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 190 | `0x709f54` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 191 | `0x709f56` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 192 | `0x709f59` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 193 | `0x709f5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 194 | `0x709f5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x709f62` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 196 | `0x709f66` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000187, 4)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x709f6c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000018b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 198 | `0x709f77` | **CBRANCH** | `` | `(ram, 0x709f7d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x709f79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x709f7b` | **BRANCH** | `` | `(ram, 0x709f90, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x709f7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002f0, 4)` | Load value from memory address |
| 202 | `0x709f7d` | **INT_ZEXT** | `(unique, 0x100002f4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x709f7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x709f7d` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 205 | `0x709f7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x709f8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 207 | `0x709f8b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x709f8b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x709f8b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x709f8b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x709f8b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x709f8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x709f90` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 214 | `0x709f90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x709f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x709f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x709f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x709f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x709f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x709f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x709f97` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 222 | `0x709f9a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 223 | `0x709f9c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 224 | `0x709f9f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 225 | `0x709fa1` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 226 | `0x709fa4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 227 | `0x709fa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 228 | `0x709fa6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x709fad` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 230 | `0x709fb1` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001a7, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x709fb7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001ab, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 232 | `0x709fc2` | **CBRANCH** | `` | `(ram, 0x709fc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x709fc4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x709fc6` | **BRANCH** | `` | `(ram, 0x709fdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x709fc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4)` | Load value from memory address |
| 236 | `0x709fc8` | **INT_ZEXT** | `(unique, 0x100002fc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x709fc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x709fc8` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 239 | `0x709fc8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x709fd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 241 | `0x709fd6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x709fd6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x709fd6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x709fd6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x709fd6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x709fdb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 247 | `0x709fdb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x709fdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x709fdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x709fdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x709fdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x709fdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x709fe2` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 254 | `0x709fe5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 255 | `0x709fe7` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 256 | `0x709fea` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 257 | `0x709fec` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 258 | `0x709fef` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 259 | `0x709ff1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 260 | `0x709ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x709ff4` | **BRANCH** | `` | `(ram, 0x70a014, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x709ff6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002e4, 4)` | Load value from memory address |
| 263 | `0x709ff6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x709ff6` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x709fff` | **PIECE** | `(unique, 0x10000226, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 266 | `0x70a004` | **PIECE** | `(unique, 0x10000228, 3)` | `(unique, 0x10000226, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 267 | `0x70a009` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x10000228, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 268 | `0x70a00b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 269 | `0x70a00b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x70a00e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 271 | `0x70a00e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x70a011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 273 | `0x70a011` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x70a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x70a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x70a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x70a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x70a014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x70a018` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa8, 4), (const...` | Store value to memory address |
| | | | | | |
| 280 | `0x70a01d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 281 | `0x70a01d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x70a023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 283 | `0x70a023` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x70a029` | **CALL** | `` | `(ram, 0x7077a0, 8)` | Direct function call |
| 285 | `0x70a029` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x70a029` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70a029` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x70a029` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x70a034` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |