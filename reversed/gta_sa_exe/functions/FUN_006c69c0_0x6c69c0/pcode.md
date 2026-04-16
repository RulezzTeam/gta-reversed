# P-code Listing: `FUN_006c69c0`

> **Function:** `FUN_006c69c0` | **Entry:** `0x6c69c0` | **Total ops:** 505

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_006c4760` | `0x6c4760` | — | [method.md](../FUN_006c4760_0x6c4760/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_00556b40` | `0x556b40` | — | [method.md](../FUN_00556b40_0x556b40/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00659470` | `0x659470` | — | [method.md](../FUN_00659470_0x659470/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00460c80` | `0x460c80` | — | [method.md](../FUN_00460c80_0x460c80/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| byte | byte | — |
| char | char | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c69c0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c69c8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8484f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6c69cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6c69cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6c69e0` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 5 | `0x6c69e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6c69e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6c69e6` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x6c69e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6c69e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c69e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6c69ec` | **CBRANCH** | `` | `(ram, 0x6c69f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6c69ee` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 13 | `0x6c69ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6c69f1` | **BRANCH** | `` | `(ram, 0x6c69f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x6c69f3` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x6c69f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6c69f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x6c69f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x6c69f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6c69f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6c69fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6c69fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6c6a02` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x9b9, 4)` | Integer addition |
| 24 | `0x6c6a02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6c6a02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6c6a08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6c6a12` | **CBRANCH** | `` | `(ram, 0x6c6d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6c6a18` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 29 | `0x6c6a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6c6a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6c6a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x6c6a1b` | **INT_AND** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x6c6a1e` | **CBRANCH** | `` | `(ram, 0x6c6d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6c6a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6314, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x6c6a2b` | **CBRANCH** | `` | `(ram, 0x6c6d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6c6a31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 37 | `0x6c6a31` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6c6a31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000305, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c6a31` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6c6a31` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6c6a31` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6c6a31` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c6a31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c6a31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6c6a31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6c6a31` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6c6a36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x6c6a36` | **INT_AND** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x6c6a38` | **CBRANCH** | `` | `(ram, 0x6c6d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6c6a3e` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x6c6a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6c6a3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6c6a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6c6a43` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x6c6a43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6c6a46` | **CBRANCH** | `` | `(ram, 0x6c6a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6c6a48` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x6c6a48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6c6a4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6c6a4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6c6a4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6c6a4e` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x6c6a52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6c6a52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6c6a55` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x6c6a59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x6c6a5b` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x6c6a61` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6c6a65` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000128, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x6c6a67` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000f8, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x6c6a6b` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6c6a6d` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000f0, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x6c6a75` | **FLOAT_SQRT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000c8, 4)` | Floating-point square root |
| | | | | | |
| 74 | `0x6c6a82` | **CBRANCH** | `` | `(ram, 0x6c6d0a, 1), (unique, 0x100002c7, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6c6a82` | **FLOAT_LESSEQUAL** | `(unique, 0x100002c7, 1)` | `(unique, 0x100000e0, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 76 | `0x6c6a8b` | **CALL** | `(unique, 0x1000032d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 77 | `0x6c6a8b` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c6a8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6c6a8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6c6a8b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000032d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6c6a90` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 88 | `0x6c6a9b` | **CBRANCH** | `` | `(ram, 0x6c6d0a, 1), (unique, 0x100002ca, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6c6a9b` | **FLOAT_LESSEQUAL** | `(unique, 0x100002ca, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 90 | `0x6c6aa6` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 91 | `0x6c6aa6` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6c6aa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6c6aa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6c6aab` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x4, 4), (const, 0x9b9, 4)` | Integer addition |
| 101 | `0x6c6aab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x6c6aab` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x6c6aab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6c6ab2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 105 | `0x6c6ab4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x6c6abb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x6c6ac6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4760, 8), (unique, 0x7600, 4), (register, 0x4, 4)` | Direct function call |
| 108 | `0x6c6ac6` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6c6ac6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6c6ac6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6c6acc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x6c6ad1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x6c6ad6` | **CALL** | `(unique, 0x1000033b, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 120 | `0x6c6ad6` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6c6ad6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6c6ad6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6c6ad6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6c6adb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x6c6ae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6c6ae1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6c6ae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6c6ae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6c6aeb` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x6c6aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6c6aeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6c6af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x6c6af7` | **CBRANCH** | `` | `(ram, 0x6c6afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x6c6af9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 141 | `0x6c6afc` | **BRANCH** | `` | `(ram, 0x6c6b01, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x6c6afe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 143 | `0x6c6b01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x6c6b06` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 145 | `0x6c6b06` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6c6b06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6c6b06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6c6b06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6c6b06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6c6b06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x6c6b1e` | **CALL** | `(unique, 0x10000343, 10)` | `(ram, 0x5696c0, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 158 | `0x6c6b1e` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6c6b1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6c6b1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6c6b1e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000343, 10)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6c6b23` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 172 | `0x6c6b2e` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x6c6b32` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 174 | `0x6c6b3d` | **CBRANCH** | `` | `(ram, 0x6c6b41, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x6c6b3f` | **FLOAT_NEG** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 176 | `0x6c6b41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a4, 4), (const, 0x40200000, 4)` | Floating-point less-than |
| 177 | `0x6c6b41` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x6c6b4c` | **CBRANCH** | `` | `(ram, 0x6c6cf6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6c6b5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x6c6b6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 181 | `0x6c6b6a` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6c6b6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6c6b6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x6c6b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x6c6b74` | **CBRANCH** | `` | `(ram, 0x6c6b89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x6c6b7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x6c6b83` | **CBRANCH** | `` | `(ram, 0x6c6cf6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x6c6bac` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x9b9, 4)` | Integer addition |
| 198 | `0x6c6bac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x6c6bac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x6c6bac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6c6bb6` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 202 | `0x6c6bb6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 203 | `0x6c6bbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556b40, 8), (unique, 0x7400, 4), (const, 0x8, 4),...` | Direct function call |
| 204 | `0x6c6bbd` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6c6bbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6c6bbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x6c6bc5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 216 | `0x6c6bc7` | **CBRANCH** | `` | `(ram, 0x6c6cf6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6c6bcf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x6c6bd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (const, 0x6, 4), (const, 0x3, 4), (un...` | Direct function call |
| 219 | `0x6c6bd8` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6c6bd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6c6bd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x6c6be1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 231 | `0x6c6be1` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6c6be1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6c6be1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6c6be1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c6be1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6c6be1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6c6be1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6c6be1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6c6be1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6c6be1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6c6be1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x6c6bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x6c6bef` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 244 | `0x6c6bef` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x6c6bf7` | **CBRANCH** | `` | `(ram, 0x6c6c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6c6bfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 247 | `0x6c6bfb` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6c6bfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6c6bfb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x6c6c02` | **BRANCH** | `` | `(ram, 0x6c6c06, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x6c6c04` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x6c6c06` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6c6c06` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6c6c06` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6c6c06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x6c6c08` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x6c6c10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 275 | `0x6c6c10` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6c6c10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6c6c10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6c6c10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6c6c10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6c6c10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6c6c10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6c6c10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6c6c10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6c6c10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6c6c10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6c6c10` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x6c6c1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x6c6c1e` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x6c6c26` | **CBRANCH** | `` | `(ram, 0x6c6c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x6c6c28` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x9b9, 4)` | Integer addition |
| 291 | `0x6c6c28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x6c6c28` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x6c6c28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6c6c2f` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 295 | `0x6c6c2f` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 296 | `0x6c6c37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x659470, 8), (unique, 0x7400, 4), (register, 0x4, 4)` | Direct function call |
| 297 | `0x6c6c37` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6c6c37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6c6c37` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6c6c37` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6c6c37` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6c6c37` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6c6c37` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6c6c37` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6c6c37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6c6c37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6c6c37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6c6c37` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x6c6c3c` | **BRANCH** | `` | `(ram, 0x6c6c40, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x6c6c3e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x6c6c40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6c6c40` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6c6c40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6c6c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x6c6c43` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x6c6c4b` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 325 | `0x6c6c4b` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6c6c4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6c6c4b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x6c6c52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 338 | `0x6c6c52` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6c6c52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6c6c52` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6c6c52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6c6c52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6c6c52` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6c6c52` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6c6c52` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6c6c52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6c6c52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6c6c52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6c6c52` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x6c6c60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x6c6c62` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x6c6c6a` | **CBRANCH** | `` | `(ram, 0x6c6c84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x6c6c70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 354 | `0x6c6c70` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6c6c70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6c6c70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6c6c70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6c6c70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6c6c70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6c6c70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6c6c70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6c6c70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6c6c70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6c6c70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6c6c70` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x6c6c7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x460c80, 8), (const, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 367 | `0x6c6c7d` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6c6c7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6c6c7d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x6c6c82` | **BRANCH** | `` | `(ram, 0x6c6c86, 1)` | Unconditional jump to target address |
| | | | | | |
| 380 | `0x6c6c84` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x6c6c86` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6c6c86` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6c6c86` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6c6c86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x6c6c89` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002d1, 4), (const, 0x8, 4)` | Left bit shift |
| 394 | `0x6c6c89` | **INT_ZEXT** | `(unique, 0x100002d1, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 395 | `0x6c6c91` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 396 | `0x6c6c91` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c6c91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c6c91` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c6c91` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c6c91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6c6c91` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6c6c91` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6c6c91` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6c6c91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6c6c91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6c6c91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x6c6ca4` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x14, 4), (const, 0x3, 4),...` | Direct function call |
| 408 | `0x6c6ca4` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6c6ca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6c6ca4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x6c6ca9` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 420 | `0x6c6ca9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x6c6ca9` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 422 | `0x6c6ca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 423 | `0x6c6ca9` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c6ca9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c6ca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6c6cad` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x9b9, 4)` | Integer addition |
| 427 | `0x6c6cad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x6c6cad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x6c6cb3` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 430 | `0x6c6cb5` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x9b9, 4)` | Integer addition |
| 431 | `0x6c6cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 432 | `0x6c6cb5` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6c6cb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6c6cb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x6c6cbb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 436 | `0x6c6cc8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x9ba, 4)` | Integer addition |
| 437 | `0x6c6cc8` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 438 | `0x6c6cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xaa, 1)` | Store value to memory address |
| 439 | `0x6c6cc8` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6c6cc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6c6cc8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x6c6cd0` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 443 | `0x6c6cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x6c6cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x6c6cd6` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 446 | `0x6c6cd6` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6c6cd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6c6cd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x6c6ce2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x6c6ced` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 459 | `0x6c6ced` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6c6ced` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6c6ced` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6c6ced` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6c6ced` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6c6ced` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6c6ced` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6c6ced` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6c6ced` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6c6ced` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6c6ced` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x6c6cf6` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6c6cf6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6c6cf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x6c6cfa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x6c6d05` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 482 | `0x6c6d05` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6c6d05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6c6d05` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6c6d05` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6c6d05` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6c6d05` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6c6d05` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6c6d05` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6c6d05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6c6d05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6c6d05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x6c6d0a` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1), (ram, 0x8e6314, 1...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6c6d0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 495 | `0x6c6d0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 496 | `0x6c6d0c` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 497 | `0x6c6d0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x6c6d16` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x6c6d24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 500 | `0x6c6d24` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 501 | `0x6c6d24` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 502 | `0x6c6d24` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 503 | `0x6c6d24` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 504 | `0x6c6d24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |