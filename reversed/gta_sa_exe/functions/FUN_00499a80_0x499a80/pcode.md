_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00499a80`

> **Function:** `FUN_00499a80` | **Entry:** `0x499a80` | **Total ops:** 2224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00499820` | `0x499820` | — | [method.md](../FUN_00499820_0x499820/method.md) | No |
| `FUN_004997a0` | `0x4997a0` | — | [method.md](../FUN_004997a0_0x4997a0/method.md) | No |
| `FUN_004998a0` | `0x4998a0` | — | [method.md](../FUN_004998a0_0x4998a0/method.md) | No |
| `FUN_00499860` | `0x499860` | — | [method.md](../FUN_00499860_0x499860/method.md) | No |
| `FUN_004997e0` | `0x4997e0` | — | [method.md](../FUN_004997e0_0x4997e0/method.md) | No |
| `thunk_FUN_004011ef` | `0x41c070` | — | [method.md](../thunk_FUN_004011ef_0x41c070/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00499690` | `0x499690` | — | [method.md](../FUN_00499690_0x499690/method.md) | No |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `thunk_FUN_0156e930` | `0x4993d0` | — | [method.md](../thunk_FUN_0156e930_0x4993d0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| short | short | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499a86` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x499a88` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x838e44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x499a93` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x499a93` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x499aa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x499aa8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x499aaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x499aad` | **CBRANCH** | `` | `(ram, 0x499ac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x499ab5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9c40, 4)` | Integer addition |
| | | | | | |
| 9 | `0x499abc` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x499abc` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x499ac5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x499acb` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 13 | `0x499acb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x499acb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000c35, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x499acb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x499acb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x499acb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x499acb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x499acb` | **COPY** | `(unique, 0x10000c35, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x499ad0` | **LOAD** | `(unique, 0x10000be9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x499ad0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x499ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x499ad0` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000be9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x499adb` | **INT2FLOAT** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 37 | `0x499adf` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000256, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x499aeb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (unique, 0x1000024e, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x499aee` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x499af4` | **LOAD** | `(unique, 0x10000bed, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x499af4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x499af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x499af4` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000bed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x499afc` | **INT2FLOAT** | `(unique, 0x1000026a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 45 | `0x499b00` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000026a, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x499b06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000262, 4), (stack, 0xfffffffffffffe48, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x499b0f` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x499b15` | **INT_ADD** | `(unique, 0x10000c49, 4)` | `(unique, 0x10000c45, 4), (const, 0x6, 4)` | Integer addition |
| 49 | `0x499b15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x499b15` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x499b15` | **CAST** | `(unique, 0x10000c45, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x499b15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x499b1d` | **INT2FLOAT** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 54 | `0x499b21` | **FLOAT_MULT** | `(unique, 0x10000272, 4)` | `(unique, 0x1000027a, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x499b2d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x10000272, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x499b30` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x499b36` | **INT_ADD** | `(unique, 0x10000c51, 4)` | `(unique, 0x10000c4d, 4), (const, 0xa, 4)` | Integer addition |
| 58 | `0x499b36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x499b36` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x499b36` | **CAST** | `(unique, 0x10000c4d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 61 | `0x499b36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x499b3e` | **INT2FLOAT** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 63 | `0x499b42` | **FLOAT_MULT** | `(unique, 0x10000286, 4)` | `(unique, 0x1000028e, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x499b48` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000286, 4), (stack, 0xfffffffffffffe4c, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x499b51` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x499b57` | **LOAD** | `(unique, 0x10000bf1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x499b57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x499b57` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000bf1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x499b65` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 70 | `0x499b6d` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 71 | `0x499b6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x499b6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x499b6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x499b6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x499b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x499b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x499b77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 78 | `0x499b77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x499b77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x499b77` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x499b77` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x499b77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x499b77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x499b7f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 85 | `0x499b7f` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x499b87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 87 | `0x499b87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x499b87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x499b87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x499b87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x499b87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x499b87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x499b8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x499b91` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x499b97` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x499ba1` | **CALL** | `(unique, 0x10000e83, 4)` | `(ram, 0x499820, 8), (unique, 0x7f00, 4)` | Direct function call |
| 97 | `0x499ba1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x499ba1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x499ba1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x499ba1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x499ba1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x499ba1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x499ba1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x499ba8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x499bb2` | **CALL** | `(unique, 0x10000e87, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 106 | `0x499bb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x499bb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x499bb2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x499bb2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x499bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x499bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x499bb2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x499bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x499bb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x499bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x499bbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x499bbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x499bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x499bc7` | **CALL** | `(unique, 0x10000e8b, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 120 | `0x499bc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x499bc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x499bc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x499bc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x499bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x499bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x499bc7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x499bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x499bd0` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x499bd6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x499be0` | **CALL** | `(unique, 0x10000e8f, 4)` | `(ram, 0x499860, 8), (unique, 0x7f00, 4)` | Direct function call |
| 131 | `0x499be0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x499be0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x499be0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x499be0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x499be0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x499be0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x499be0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x499be5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x499bee` | **CALL** | `(unique, 0x10000e93, 4)` | `(ram, 0x4997e0, 8), (unique, 0x7600, 4)` | Direct function call |
| 140 | `0x499bee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x499bee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x499bee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x499bee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x499bee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x499bee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x499bee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x499bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x499bf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x499bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x499bf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x499bf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x499bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x499c03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 154 | `0x499c03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x499c03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x499c03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x499c03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x499c03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x499c03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x499c0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x499c0c` | **CBRANCH** | `` | `(ram, 0x499d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x499c12` | **INT_ADD** | `(unique, 0x10000e9f, 4)` | `(unique, 0x10000e9b, 4), (const, 0x36, 4)` | Integer addition |
| 163 | `0x499c12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x499c12` | **CAST** | `(unique, 0x10000e9b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 165 | `0x499c12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x499c15` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 167 | `0x499c18` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 168 | `0x499c1b` | **INT_ADD** | `(unique, 0x10000ea7, 4)` | `(unique, 0x10000ea3, 4), (const, 0x36, 4)` | Integer addition |
| 169 | `0x499c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 170 | `0x499c1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x499c1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x499c1b` | **CAST** | `(unique, 0x10000ea3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 173 | `0x499c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x499c1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000eab, 4), (const, 0x4, 1)` | Store value to memory address |
| 175 | `0x499c1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x499c1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x499c1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x499c1e` | **CAST** | `(unique, 0x10000eab, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x499c25` | **LOAD** | `(unique, 0x10000bf5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x499c25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x499c25` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000bf5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 182 | `0x499c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x499c2c` | **CBRANCH** | `` | `(ram, 0x499c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x499c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000eaf, 4), (const, 0x18, 1)` | Store value to memory address |
| 185 | `0x499c2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x499c2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x499c2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x499c2e` | **CAST** | `(unique, 0x10000eaf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x499c35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000eb3, 4)` | Load value from memory address |
| 190 | `0x499c35` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x499c35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x499c35` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x499c35` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x499c35` | **CAST** | `(unique, 0x10000eb3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x499c40` | **INT_ADD** | `(unique, 0x10000ebb, 4)` | `(unique, 0x10000eb7, 4), (const, 0x3b9, 4)` | Integer addition |
| 196 | `0x499c40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 197 | `0x499c40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x499c40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x499c40` | **CAST** | `(unique, 0x10000eb7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 200 | `0x499c40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ebb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x499c47` | **INT_ADD** | `(unique, 0x10000ec3, 4)` | `(unique, 0x10000ebf, 4), (const, 0x3ba, 4)` | Integer addition |
| 202 | `0x499c47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x18, 1)` | Store value to memory address |
| 203 | `0x499c47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x499c47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x499c47` | **CAST** | `(unique, 0x10000ebf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 206 | `0x499c47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x499c4e` | **INT2FLOAT** | `(unique, 0x10000307, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 208 | `0x499c52` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x499c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 210 | `0x499c62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x499c62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x499c62` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x499c68` | **LOAD** | `(unique, 0x10000bf9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x499c68` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 215 | `0x499c68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x499c68` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000bf9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 217 | `0x499c6c` | **INT_ADD** | `(unique, 0x10000ecb, 4)` | `(unique, 0x10000ec7, 4), (const, 0x16, 4)` | Integer addition |
| 218 | `0x499c6c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x499c6c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x499c6c` | **CAST** | `(unique, 0x10000ec7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 221 | `0x499c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ecb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x499c75` | **INT2FLOAT** | `(unique, 0x10000317, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 223 | `0x499c7d` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(unique, 0x10000317, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x499c87` | **INT2FLOAT** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 225 | `0x499c8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 226 | `0x499c8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x499c8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x499c95` | **FLOAT_MULT** | `(unique, 0x1000031f, 4)` | `(unique, 0x10000323, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x499ca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 230 | `0x499ca3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x499ca3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x499ca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x499ca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x499ca6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x499ca6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x499ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x499caf` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61a8, 4)` | Integer addition |
| | | | | | |
| 238 | `0x499cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 239 | `0x499cb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x499cb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x499cb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x134, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x499cbb` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 243 | `0x499cbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x499cbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x499cbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x499cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x499cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x499cc0` | **INT_ADD** | `(unique, 0x10000ecf, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 249 | `0x499cc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x499cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ecf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x499cc3` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 252 | `0x499cc6` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 253 | `0x499cc9` | **INT_ADD** | `(unique, 0x10000ed3, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 254 | `0x499cc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 255 | `0x499cc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x499cc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x499cc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x499ccc` | **INT_ADD** | `(unique, 0x10000ed7, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 259 | `0x499ccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 260 | `0x499ccc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x499ccc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x499ccc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x499cd3` | **LOAD** | `(unique, 0x10000bfd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x499cd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x499cd3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000bfd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 266 | `0x499cd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x499cdb` | **CBRANCH** | `` | `(ram, 0x499ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x499cdd` | **INT_ADD** | `(unique, 0x10000edb, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 269 | `0x499cdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x18, 1)` | Store value to memory address |
| 270 | `0x499cdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x499cdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x499cdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000edb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x499ce4` | **INT_ADD** | `(unique, 0x10000edf, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 274 | `0x499ce4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x499ce4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x499ce4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x499ce4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x499ce4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000edf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x499cef` | **INT_ADD** | `(unique, 0x10000ee3, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 280 | `0x499cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 281 | `0x499cef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x499cef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x499cef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x499cf6` | **INT_ADD** | `(unique, 0x10000ee7, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 285 | `0x499cf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x18, 1)` | Store value to memory address |
| 286 | `0x499cf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x499cf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x499cf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x499cfd` | **INT2FLOAT** | `(unique, 0x10000330, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 290 | `0x499d01` | **INT_ADD** | `(unique, 0x10000eeb, 4)` | `(register, 0x0, 4), (const, 0x3ec, 4)` | Integer addition |
| 291 | `0x499d01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x499d11` | **INT_ADD** | `(unique, 0x10000eef, 4)` | `(register, 0x0, 4), (const, 0x3c8, 4)` | Integer addition |
| 293 | `0x499d11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 294 | `0x499d11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x499d11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x499d11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x499d17` | **LOAD** | `(unique, 0x10000c01, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x499d17` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 299 | `0x499d17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x499d17` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c01, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 301 | `0x499d1b` | **INT_ADD** | `(unique, 0x10000ef7, 4)` | `(unique, 0x10000ef3, 4), (const, 0x1a, 4)` | Integer addition |
| 302 | `0x499d1b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x499d1b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 304 | `0x499d1b` | **CAST** | `(unique, 0x10000ef3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 305 | `0x499d1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x499d24` | **INT2FLOAT** | `(unique, 0x10000340, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 307 | `0x499d2c` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000340, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x499d36` | **INT2FLOAT** | `(unique, 0x1000034c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 309 | `0x499d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 310 | `0x499d3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x499d3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x499d44` | **FLOAT_MULT** | `(unique, 0x10000348, 4)` | `(unique, 0x1000034c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x499d52` | **INT_ADD** | `(unique, 0x10000efb, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer addition |
| 314 | `0x499d52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 315 | `0x499d52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x499d52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x499d52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000efb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x499d55` | **INT_ADD** | `(unique, 0x10000eff, 4)` | `(register, 0x0, 4), (const, 0x3f4, 4)` | Integer addition |
| 319 | `0x499d55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x499d55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x499d55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x499d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x499d5e` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61a8, 4)` | Integer addition |
| | | | | | |
| 324 | `0x499d64` | **INT_ADD** | `(unique, 0x10000f03, 4)` | `(register, 0x0, 4), (const, 0x4d0, 4)` | Integer addition |
| 325 | `0x499d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 326 | `0x499d64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x499d64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x499d64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x499d6a` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 330 | `0x499d6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x499d6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x499d6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x499d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x499d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x499d77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 336 | `0x499d77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x499d80` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x499d8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 339 | `0x499d8e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 340 | `0x499d8e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x499d90` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x0, 4)` | Direct function call |
| 342 | `0x499d90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x499d90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x499d90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x499d90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x499d90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x499d90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x499d95` | **LOAD** | `(unique, 0x10000e97, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 349 | `0x499d95` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000e97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x499d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 351 | `0x499d9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 352 | `0x499d9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x499d9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x499d9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x499d9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x499d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x499d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x499da7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x499db5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 360 | `0x499db5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 361 | `0x499db5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x499db7` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 363 | `0x499db7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x499db7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x499db7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x499db7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x499db7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x499dc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 369 | `0x499dc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x499dc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x499dc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x499dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x499dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x499dc9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 375 | `0x499dc9` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x499dd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 377 | `0x499dd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x499dd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x499dd1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x499dd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x499dd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x499dd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x499ddb` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x499de1` | **LOAD** | `(unique, 0x10000c05, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x499de1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 386 | `0x499de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x499de1` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c05, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 388 | `0x499de5` | **INT_ADD** | `(unique, 0x10000e33, 4)` | `(unique, 0x10000e2f, 4), (const, 0xe, 4)` | Integer addition |
| 389 | `0x499de5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x499de5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 391 | `0x499de5` | **CAST** | `(unique, 0x10000e2f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 392 | `0x499de5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x499ded` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x499df5` | **INT2FLOAT** | `(unique, 0x10000390, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 395 | `0x499dfe` | **FLOAT_MULT** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000390, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x499e08` | **INT2FLOAT** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 397 | `0x499e0c` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0x1000039c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x499e16` | **CALL** | `(unique, 0x10000e37, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 399 | `0x499e16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x499e16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x499e16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x499e16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x499e16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x499e16` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x499e1e` | **CALL** | `(unique, 0x10000e3b, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 406 | `0x499e1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x499e1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x499e1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x499e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x499e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x499e1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x499e25` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x499e2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 414 | `0x499e2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x499e2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x499e2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x499e2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x499e2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x499e33` | **INT_ADD** | `(unique, 0x10000e3f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 420 | `0x499e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x499e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x499e36` | **FLOAT_SUB** | `(unique, 0x100003bc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000398, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x499e3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 424 | `0x499e3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x499e3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x499e3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x499e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x499e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x499e48` | **INT_ADD** | `(unique, 0x10000e43, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 430 | `0x499e48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x499e48` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003bc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 432 | `0x499e48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x499e4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 434 | `0x499e50` | **FLOAT_SUB** | `(unique, 0x100003ec, 4)` | `(unique, 0xa900, 4), (unique, 0x1000038c, 4)` | Floating-point subtraction |
| | | | | | |
| 435 | `0x499e54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 436 | `0x499e54` | **FLOAT_MULT** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003ec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x499e57` | **FLOAT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003d0, 4)` | Floating-point addition |
| | | | | | |
| 438 | `0x499e59` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100003d8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 439 | `0x499e64` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x499e6a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x499e74` | **CALL** | `(unique, 0x10000e47, 4)` | `(ram, 0x499820, 8), (unique, 0x7f00, 4)` | Direct function call |
| 442 | `0x499e74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x499e74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x499e74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x499e74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x499e74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x499e74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x499e79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x499e82` | **CALL** | `(unique, 0x10000e4b, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 450 | `0x499e82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x499e82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x499e82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x128a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x499e82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x128a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x499e82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x499e82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x499e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x499e87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x499e8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 459 | `0x499e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x499e8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x499e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 462 | `0x499e97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 463 | `0x499e97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x499e97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x499e97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x499e97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x499e97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x499e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x499ea0` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x499ea6` | **INT_ADD** | `(unique, 0x10000e4f, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 471 | `0x499ea6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x499ea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x499ea9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 474 | `0x499eab` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 475 | `0x499ead` | **INT_ADD** | `(unique, 0x10000e53, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 476 | `0x499ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 477 | `0x499ead` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x499ead` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x499ead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x499eb0` | **INT_ADD** | `(unique, 0x10000e57, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x499eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x499eb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x499eb3` | **INT_ADD** | `(unique, 0x10000e5b, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 484 | `0x499eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 485 | `0x499eb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x499eb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x499eb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x499eba` | **INT_ADD** | `(unique, 0x10000e5f, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 489 | `0x499eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 490 | `0x499eba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x499eba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x499eba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x499ec1` | **INT_ADD** | `(unique, 0x10000e63, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 494 | `0x499ec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1a, 1)` | Store value to memory address |
| 495 | `0x499ec1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x499ec1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x499ec1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x499ec8` | **INT_ADD** | `(unique, 0x10000e67, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 499 | `0x499ec8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 500 | `0x499ec8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x499ec8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x499ec8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x499ed5` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 504 | `0x499ed8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 505 | `0x499ee0` | **INT_ADD** | `(unique, 0x10000e6b, 4)` | `(register, 0x0, 4), (const, 0x3bc, 4)` | Integer addition |
| 506 | `0x499ee0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 507 | `0x499ee0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ef, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x499ee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12ef, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x499ee0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x499eed` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x499ef4` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 512 | `0x499efb` | **INT_ADD** | `(unique, 0x10000e6f, 4)` | `(register, 0x0, 4), (const, 0x4d0, 4)` | Integer addition |
| 513 | `0x499efb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 514 | `0x499efb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x499efb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x499efb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x499f01` | **CALL** | `(unique, 0x10000e73, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 518 | `0x499f01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x499f01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x499f01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x499f01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x499f01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x499f01` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x499f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 525 | `0x499f08` | **INT_ADD** | `(unique, 0x10000e77, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 526 | `0x499f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x499f0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 528 | `0x499f0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x130d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x499f0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x499f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x499f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x499f10` | **INT_ADD** | `(unique, 0x10000e7b, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 533 | `0x499f10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 534 | `0x499f10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1313, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x499f10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1313, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x499f10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x499f13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x499f13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x499f16` | **INT_ADD** | `(unique, 0x10000e7f, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 540 | `0x499f16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 541 | `0x499f16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x499f16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x499f16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x499f19` | **BRANCH** | `` | `(ram, 0x49a9ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 545 | `0x499f1f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 546 | `0x499f1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x499f1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x499f1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x499f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x499f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x499f29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 552 | `0x499f29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff8, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x499f29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xff8, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x499f29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xff8, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x499f29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff8, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x499f29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x499f31` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 558 | `0x499f31` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x499f39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 560 | `0x499f39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x499f39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x499f39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x499f39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x499f39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x499f41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x499f43` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x499f49` | **LOAD** | `(unique, 0x10000c09, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x499f49` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 569 | `0x499f49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 570 | `0x499f49` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c09, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 571 | `0x499f4d` | **INT_ADD** | `(unique, 0x10000ddf, 4)` | `(unique, 0x10000ddb, 4), (const, 0xe, 4)` | Integer addition |
| 572 | `0x499f4d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x499f4d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 574 | `0x499f4d` | **CAST** | `(unique, 0x10000ddb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 575 | `0x499f4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x499f55` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 577 | `0x499f5d` | **INT2FLOAT** | `(unique, 0x1000045c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 578 | `0x499f66` | **FLOAT_MULT** | `(unique, 0x10000458, 4)` | `(unique, 0x1000045c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 579 | `0x499f70` | **INT2FLOAT** | `(unique, 0x10000468, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 580 | `0x499f74` | **FLOAT_MULT** | `(unique, 0x10000464, 4)` | `(unique, 0x10000468, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 581 | `0x499f7e` | **CALL** | `(unique, 0x10000de3, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 582 | `0x499f7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x499f7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x499f7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x499f7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x499f7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x499f7e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000de3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x499f86` | **CALL** | `(unique, 0x10000de7, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 589 | `0x499f86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x499f86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x499f86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x499f86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x499f86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x499f86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000de7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x499f8b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x499f96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 597 | `0x499f96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x499f96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x499f96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x499f96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x499f96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x499f9b` | **INT_ADD** | `(unique, 0x10000deb, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 603 | `0x499f9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x499f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000deb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x499f9e` | **FLOAT_SUB** | `(unique, 0x10000488, 4)` | `(unique, 0xa900, 4), (unique, 0x10000464, 4)` | Floating-point subtraction |
| | | | | | |
| 606 | `0x499fa7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 607 | `0x499fa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a3, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x499fa7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x499fa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10a3, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x499fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a3, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x499fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x499fb0` | **INT_ADD** | `(unique, 0x10000def, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 613 | `0x499fb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x499fb0` | **FLOAT_MULT** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000488, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 615 | `0x499fb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x499fb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 617 | `0x499fb8` | **FLOAT_SUB** | `(unique, 0x100004b8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000458, 4)` | Floating-point subtraction |
| | | | | | |
| 618 | `0x499fbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 619 | `0x499fbc` | **FLOAT_MULT** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x499fbf` | **FLOAT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x100004b0, 4), (unique, 0x1000049c, 4)` | Floating-point addition |
| | | | | | |
| 621 | `0x499fc1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100004a4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 622 | `0x499fcc` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x499fd2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 624 | `0x499fdc` | **CALL** | `(unique, 0x10000df3, 4)` | `(ram, 0x499820, 8), (unique, 0x7f00, 4)` | Direct function call |
| 625 | `0x499fdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x499fdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x499fdc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x499fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x499fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x499fdc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000df3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x499fe1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x499fea` | **CALL** | `(unique, 0x10000df7, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 633 | `0x499fea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x499fea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x499fea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x499fea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x499fea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x499fea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000df7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x499fef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x499fef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x499ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 642 | `0x499ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x499ff5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x499ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x499fff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 646 | `0x499fff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x499fff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x499fff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x499fff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x499fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x49a006` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 652 | `0x49a008` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x49a00e` | **INT_ADD** | `(unique, 0x10000dfb, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 654 | `0x49a00e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x49a00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x49a011` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 657 | `0x49a014` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 658 | `0x49a017` | **INT_ADD** | `(unique, 0x10000dff, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 659 | `0x49a017` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 660 | `0x49a017` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x49a017` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x49a017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x49a01a` | **INT_ADD** | `(unique, 0x10000e03, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 664 | `0x49a01a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 665 | `0x49a01a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x49a01a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x49a01a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x49a021` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 669 | `0x49a028` | **BRANCH** | `` | `(ram, 0x49a953, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x49a02e` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 671 | `0x49a02e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x49a02e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x49a02e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x49a02e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x49a038` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 686 | `0x49a038` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x49a038` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x49a038` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x49a038` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x49a040` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 701 | `0x49a040` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x49a048` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 703 | `0x49a048` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x49a048` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x49a048` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)