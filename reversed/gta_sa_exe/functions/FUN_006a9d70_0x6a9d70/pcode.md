_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a9d70`

> **Function:** `FUN_006a9d70` | **Entry:** `0x6a9d70` | **Total ops:** 930

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_006d1e60` | `0x6d1e60` | — | [method.md](../FUN_006d1e60_0x6d1e60/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_006f4540` | `0x6f4540` | — | [method.md](../FUN_006f4540_0x6f4540/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_006f4040` | `0x6f4040` | — | [method.md](../FUN_006f4040_0x6f4040/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |
| `FUN_004f7580` | `0x4f7580` | — | [method.md](../FUN_004f7580_0x4f7580/method.md) | No |
| `FUN_006d2700` | `0x6d2700` | — | [method.md](../FUN_006d2700_0x6d2700/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| float * | float | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float[4] | float[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9d70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a9d78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848093, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6a9d7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a9d7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6a9da1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c2230, 8), (stack, 0x8, 4)` | Direct function call |
| 5 | `0x6a9da1` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6a9da1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000038b, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a9da1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6a9da1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6a9da1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6a9da1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6a9da1` | **COPY** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6a9daf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 24 | `0x6a9daf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x6a9daf` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x6a9daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x6a9daf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6a9db6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x6a9db8` | **CBRANCH** | `` | `(ram, 0x6aa1da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6a9dbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6a9dc1` | **CBRANCH** | `` | `(ram, 0x6a9e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6a9dc3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 33 | `0x6a9dc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6a9dc6` | **CBRANCH** | `` | `(ram, 0x6a9e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6a9dc8` | **CBRANCH** | `` | `(ram, 0x6aa1da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6a9dce` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 37 | `0x6a9dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x6a9dce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6a9ddc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x6a9ddf` | **CBRANCH** | `` | `(ram, 0x6aa1da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6a9de8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 42 | `0x6a9de8` | **CBRANCH** | `` | `(ram, 0x6aa1da, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6a9dee` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 44 | `0x6a9dee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6a9dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6a9df1` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x6a9df4` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x6a9df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6a9df6` | **CBRANCH** | `` | `(ram, 0x6a9e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6a9df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x6a9dfa` | **CBRANCH** | `` | `(ram, 0x6aa1da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6a9e00` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 53 | `0x6a9e0d` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 54 | `0x6a9e0d` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6a9e0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6a9e0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6a9e12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x6a9e29` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x6a9e34` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x6a9e38` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6a9e3c` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6a9e40` | **CBRANCH** | `` | `(ram, 0x6a9e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6a9e42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x6a9e45` | **CBRANCH** | `` | `(ram, 0x6a9e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6a9e49` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1e60, 8)` | Direct function call |
| 80 | `0x6a9e49` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a9e49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6a9e49` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a9e49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6a9e49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6a9e49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x6a9e4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x6a9e50` | **CBRANCH** | `` | `(ram, 0x6a9e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6a9e52` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x6a9e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6a9e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6a9e55` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x6a9e5b` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a9e5b` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000363, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6a9e60` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 106 | `0x6a9e60` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6a9e60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6a9e60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6a9e60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6a9e60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6a9e60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6a9e68` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a9e68` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000036b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6a9e6d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8c0, 4)` | Integer addition |
| | | | | | |
| 126 | `0x6a9e74` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8b4, 4)` | Integer addition |
| | | | | | |
| 127 | `0x6a9e86` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f4540, 8), (register, 0x4, 4), (unique, 0x6800, ...` | Direct function call |
| 128 | `0x6a9e86` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6a9e86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6a9e86` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6a9e86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6a9e86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6a9e86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x6a9e8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x6a9e8d` | **CBRANCH** | `` | `(ram, 0x6a9e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6a9e8f` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 148 | `0x6a9e98` | **CALL** | `` | `(ram, 0x6c21c0, 8), (stack, 0x8, 4), (register, 0xc, 1)` | Direct function call |
| 149 | `0x6a9e98` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a9e98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6a9e98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6a9e98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6a9e98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6a9e98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x6a9e9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 167 | `0x6a9e9d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6a9e9d` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6a9e9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6a9e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x6a9ea0` | **CBRANCH** | `` | `(ram, 0x6a9eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6a9ea2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x6a9ea5` | **CBRANCH** | `` | `(ram, 0x6aa1c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6a9eb2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 189 | `0x6a9eb2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 190 | `0x6a9eb2` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 191 | `0x6a9eb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 192 | `0x6a9eb2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6a9ebb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 194 | `0x6a9ec3` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 195 | `0x6a9ec3` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a9ec3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6a9ec3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x6a9ec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x6a9ed6` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 208 | `0x6a9ed6` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 209 | `0x6a9ede` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x6a9ee2` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x6a9ee6` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6a9eea` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x6a9ef2` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6a9efa` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x6a9f02` | **CBRANCH** | `` | `(ram, 0x6a9f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6a9f04` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x5c0, 4)` | Integer addition |
| 217 | `0x6a9f04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x6a9f04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6a9f0a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 220 | `0x6a9f0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x6a9f10` | **CBRANCH** | `` | `(ram, 0x6a9f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x6a9f12` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0x5c4, 4)` | Integer addition |
| 223 | `0x6a9f12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x6a9f12` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 225 | `0x6a9f12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6a9f18` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x6a9f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6a9f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6a9f1b` | **CALLOTHER** | `(unique, 0x100003af, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 230 | `0x6a9f1b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003af, 10)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6a9f1d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 232 | `0x6a9f1d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 233 | `0x6a9f23` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d31cc, 4)` | P-code operation |
| 234 | `0x6a9f23` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x6a9f2b` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 236 | `0x6a9f2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6a9f2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 238 | `0x6a9f2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 239 | `0x6a9f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6a9f30` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 241 | `0x6a9f30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x6a9f30` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 243 | `0x6a9f30` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 244 | `0x6a9f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6a9f35` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 246 | `0x6a9f35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6a9f35` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 248 | `0x6a9f35` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 249 | `0x6a9f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x6a9f3a` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 251 | `0x6a9f3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6a9f3a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 253 | `0x6a9f3a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 254 | `0x6a9f3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6a9f3f` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 256 | `0x6a9f3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x6a9f3f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 258 | `0x6a9f3f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 259 | `0x6a9f3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x6a9f42` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 261 | `0x6a9f46` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 262 | `0x6a9f46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6a9f46` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 264 | `0x6a9f46` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 265 | `0x6a9f46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6a9f49` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 267 | `0x6a9f4b` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 268 | `0x6a9f4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x6a9f4b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 270 | `0x6a9f4b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 271 | `0x6a9f4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6a9f51` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 273 | `0x6a9f51` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 274 | `0x6a9f51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 275 | `0x6a9f51` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6a9f51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6a9f51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6a9f57` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x6a9f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6a9f57` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6a9f57` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6a9f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6a9f5a` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x6a9f5a` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000373, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x6a9f60` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x6a9f68` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 287 | `0x6a9f68` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6a9f68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a9f68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6a9f68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6a9f68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6a9f68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x6a9f91` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f4040, 8)` | Direct function call |
| 305 | `0x6a9f91` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6a9f91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6a9f91` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6a9f91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6a9f91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6a9f91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x6a9f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x6a9f98` | **CBRANCH** | `` | `(ram, 0x6a9fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x6a9f9a` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 325 | `0x6a9fa3` | **CALL** | `` | `(ram, 0x6c21c0, 8), (stack, 0x8, 4), (register, 0xc, 1)` | Direct function call |
| 326 | `0x6a9fa3` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6a9fa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6a9fa3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x6a9faa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| | | | | | |
| 344 | `0x6a9fb4` | **CALL** | `` | `(ram, 0x4f6420, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 345 | `0x6a9fb4` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6a9fb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6a9fb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x6a9fb9` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6a9fb9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6a9fb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x6a9fbc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5c2, 4)` | Integer addition |
| 380 | `0x6a9fbc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer multiplication |
| 381 | `0x6a9fbc` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 382 | `0x6a9fbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 383 | `0x6a9fbc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x6a9fbc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6a9fc4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5c4, 4)` | Integer addition |
| 386 | `0x6a9fc4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer multiplication |
| 387 | `0x6a9fc4` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 388 | `0x6a9fc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 389 | `0x6a9fc4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6a9fce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 391 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6a9fce` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6a9fce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6a9fce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6a9fce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6a9fce` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 407 | `0x6a9fce` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000031f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x6a9fe5` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0xffffffffffffff04, 4), (stac...` | Direct function call |
| 409 | `0x6a9fe5` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6a9fe5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6a9fe5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x6a9ff2` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff1...` | Floating-point addition |
| | | | | | |
| 427 | `0x6a9ffe` | **FLOAT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff1...` | Floating-point addition |
| | | | | | |
| 428 | `0x6aa00a` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff1...` | Floating-point addition |
| | | | | | |
| 429 | `0x6aa012` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 430 | `0x6aa012` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6aa012` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000017b, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000187, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6aa012` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000193, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6aa012` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6aa012` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6aa012` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x6aa017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x6aa019` | **CBRANCH** | `` | `(ram, 0x6aa1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x6aa01f` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4), (const, 0x5c3, 4)` | Integer addition |
| 450 | `0x6aa01f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x6aa01f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 452 | `0x6aa01f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x6aa026` | **CBRANCH** | `` | `(ram, 0x6aa1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6aa02c` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 455 | `0x6aa02c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x6aa02c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x6aa02f` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 458 | `0x6aa02f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x6aa02f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x6aa032` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 461 | `0x6aa032` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x6aa032` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 463 | `0x6aa032` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x6aa035` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 465 | `0x6aa035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x6aa038` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 467 | `0x6aa038` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x6aa038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x6aa03b` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 470 | `0x6aa03b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x6aa03b` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 472 | `0x6aa03b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x6aa03e` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001a4, 4)` | Floating-point addition |
| | | | | | |
| 474 | `0x6aa040` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 475 | `0x6aa042` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 476 | `0x6aa042` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x6aa042` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 478 | `0x6aa042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x6aa045` | **FLOAT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001ac, 4)` | Floating-point addition |
| | | | | | |
| 480 | `0x6aa04f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (unique, 0x100001b8, 4)` | Floating-point less-than |
| | | | | | |
| 481 | `0x6aa052` | **CBRANCH** | `` | `(ram, 0x6aa1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x6aa05e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a8580, 8), (const, 0x10, 4), (const, 0x2, 4)` | Direct function call |
| 483 | `0x6aa05e` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6aa05e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6aa05e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6aa05e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6aa05e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6aa05e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x6aa06e` | **CALL** | `` | `(ram, 0x4f7580, 8), (const, 0x5d, 4), (register, 0x0, 4)` | Direct function call |
| 501 | `0x6aa06e` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6aa06e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6aa06e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6aa06e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6aa06e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6aa06e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x6aa073` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4), (const, 0x688, 4)` | Integer addition |
| 519 | `0x6aa073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x6aa073` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x6aa07e` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 522 | `0x6aa07e` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6aa07e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6aa07e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6aa07e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6aa07e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6aa07e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x6aa089` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 540 | `0x6aa089` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6aa089` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6aa089` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6aa089` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6aa089` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6aa089` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x6aa08e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 558 | `0x6aa090` | **CBRANCH** | `` | `(ram, 0x6aa1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x6aa096` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 560 | `0x6aa096` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6aa096` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6aa096` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6aa096` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6aa096` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6aa096` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x6aa09b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000218, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 578 | `0x6aa09b` | **INT_AND** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 579 | `0x6aa09d` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 580 | `0x6aa09d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x6aa09d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x6aa0a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 583 | `0x6aa0a9` | **CBRANCH** | `` | `(ram, 0x6aa0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x6aa0ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 585 | `0x6aa0b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3f0000...` | Direct function call |
| 586 | `0x6aa0b0` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6aa0b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6aa0b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x6aa0ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 604 | `0x6aa0c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (const, 0x3dcccc...` | Direct function call |
| 605 | `0x6aa0c7` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6aa0c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6aa0c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x6aa0d1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 623 | `0x6aa0de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (const, 0x3ecccc...` | Direct function call |
| 624 | `0x6aa0de` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6aa0de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6aa0de` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6aa0de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6aa0de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6aa0de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x6aa0e7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 642 | `0x6aa0ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 643 | `0x6aa0ef` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6aa0ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6aa0ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x6aa0f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x6aa0fc` | **BRANCH** | `` | `(ram, 0x6aa14f, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x6aa0fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 663 | `0x6aa103` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3f0000...` | Direct function call |
| 664 | `0x6aa103` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6aa103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6aa103` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6aa103` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6aa103` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6aa103` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x6aa10d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x6aa11a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (const, 0x3dcccc...` | Direct function call |
| 683 | `0x6aa11a` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6aa11a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6aa11a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6aa11a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6aa11a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6aa11a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x6aa124` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 701 | `0x6aa131` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (const, 0x3ecccc...` | Direct function call |
| 702 | `0x6aa131` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6aa131` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6aa131` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6aa131` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6aa131` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6aa131` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x6aa13a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 720 | `0x6aa142` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 721 | `0x6aa142` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6aa142` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6aa142` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6aa142` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6aa142` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6aa142` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x6aa14b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 739 | `0x6aa14f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6aa14f` | **MULTIEQUAL** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (ram, 0x8d31cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6aa14f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6aa14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 758 | `0x6aa150` | **CALL** | `(unique, 0x1000040d, 4)` | `(ram, 0x40fe30, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 759 | `0x6aa150` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6aa150` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6aa150` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6aa150` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6aa150` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6aa150` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6aa150` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x6aa155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 778 | `0x6aa157` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 779 | `0x6aa157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x6aa15a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 781 | `0x6aa15a` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6aa15a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 783 | `0x6aa15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x6aa15c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x6aa15f` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 786 | `0x6aa15f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 787 | `0x6aa15f` | **INDIRECT** | `(ram, 0x8d31cc, 4)` | `(ram, 0x8d31cc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)