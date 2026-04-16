_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006de240`

> **Function:** `FUN_006de240` | **Entry:** `0x6de240` | **Total ops:** 1072

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `thunk_FUN_004019fc` | `0x6b7150` | — | [method.md](../thunk_FUN_004019fc_0x6b7150/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_00509760` | `0x509760` | — | [method.md](../FUN_00509760_0x509760/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| int | int | — |
| float10 | float10 | — |
| short | short | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6de246` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6de248` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8487f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6de24d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6de24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6de25e` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x6de25e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6de25e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 7 | `0x6de25e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6de25e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6de265` | **CBRANCH** | `` | `(ram, 0x6de861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6de26c` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x6de26c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6de26c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6de26f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6de271` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x6de271` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6de274` | **CBRANCH** | `` | `(ram, 0x6de279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6de276` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x6de276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6de279` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x6de27e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x6de280` | **CBRANCH** | `` | `(ram, 0x6de287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6de282` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x6de282` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6de285` | **BRANCH** | `` | `(ram, 0x6de28c, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x6de287` | **PTRSUB** | `(unique, 0x100004eb, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6de287` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6de28c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6de28c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6de28c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6de28f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6de28f` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x6de28f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6de292` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6de292` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6de295` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6de295` | **FLOAT_SUB** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x6de295` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6de298` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x6de29a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 40 | `0x6de29a` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x6de29e` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000cd, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6de2a2` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f5, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x6de2a4` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x6de2a8` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x6de2aa` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000bd, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x6de2ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43800000, 4), (unique, 0x10000095, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x6de2bd` | **CBRANCH** | `` | `(ram, 0x6de85e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6de2cb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42800000, 4), (unique, 0x10000095, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x6de2ce` | **CBRANCH** | `` | `(ram, 0x6de2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6de2d8` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 51 | `0x6de2d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6de2d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x6de2d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6de2db` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 55 | `0x6de2dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000115, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x6de2dd` | **INT_AND** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x6de2df` | **CBRANCH** | `` | `(ram, 0x6de860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6de2e5` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 59 | `0x6de2e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6de2e5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x6de2e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6de2ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 63 | `0x6de2ea` | **PTRSUB** | `(unique, 0x10000451, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x6de2ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000451, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6de2f1` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 66 | `0x6de2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6de2f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6de2f4` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 69 | `0x6de2f4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6de2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x6de2fd` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 72 | `0x6de2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6de2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6de308` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 75 | `0x6de308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6de308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6de30b` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x6de32d` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 79 | `0x6de32d` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6de32d` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6de32d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6de32d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6de32d` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6de32d` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6de32d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004cf, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000121, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004d3, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6de32d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100004d7, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6de32d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6de32d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6de32d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6de32d` | **COPY** | `(unique, 0x100004cf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 105 | `0x6de32d` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 106 | `0x6de32d` | **COPY** | `(unique, 0x100004d7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x6de332` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 108 | `0x6de332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x6de332` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6de338` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 111 | `0x6de338` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x6de338` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6de33e` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 114 | `0x6de33e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x6de33e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6de344` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 117 | `0x6de347` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0x6de347` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 119 | `0x6de34a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x6de34d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6de358` | **CBRANCH** | `` | `(ram, 0x6de3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x6de35c` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 123 | `0x6de35c` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6de35c` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6de35c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6de35c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6de35c` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6de35c` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6de35c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6de35c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6de35c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6de35c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6de35c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x6de361` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| | | | | | |
| 149 | `0x6de36f` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x6800, 4)` | Direct function call |
| 150 | `0x6de36f` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6de36f` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6de36f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6de36f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6de36f` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6de36f` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6de36f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6de36f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6de36f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6de36f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6de36f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x6de374` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 176 | `0x6de374` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x6de374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6de378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x209, 2)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x6de37c` | **CBRANCH** | `` | `(ram, 0x6de38a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6de37e` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(register, 0x4, 4), (const, 0x438, 4)` | Integer addition |
| 181 | `0x6de37e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x6de37e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x6de384` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x6de386` | **CBRANCH** | `` | `(ram, 0x6de3cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x6de38a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x6de38e` | **CBRANCH** | `` | `(ram, 0x6de3bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x6de390` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x4, 4), (const, 0x438, 4)` | Integer addition |
| 188 | `0x6de390` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x6de390` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6de396` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x6de398` | **CBRANCH** | `` | `(ram, 0x6de39e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x6de39a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x6de39c` | **CBRANCH** | `` | `(ram, 0x6de3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x6de39e` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 195 | `0x6de39e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6de39e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6de3a1` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 198 | `0x6de3a1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6de3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x6de3ad` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 201 | `0x6de3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6de3ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6de3b4` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 204 | `0x6de3b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6de3b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6de3bb` | **BRANCH** | `` | `(ram, 0x6de3cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x6de3bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x245, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x6de3c1` | **CBRANCH** | `` | `(ram, 0x6de3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x6de3c3` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4), (const, 0x438, 4)` | Integer addition |
| 210 | `0x6de3c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x6de3c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6de3c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 213 | `0x6de3c9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x6de3cb` | **CBRANCH** | `` | `(ram, 0x6de3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x6de3cd` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x6de3cf` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (ram, 0x8d367c, 4), (ram, 0x8d367c, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (ram, 0x8d3680, 4), (ram, 0x8d3680, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6de3cf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6de3cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6de3cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x6de3d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x6de3d9` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x6de3e1` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x6de3e9` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x6de3f1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509760, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 248 | `0x6de3f1` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6de3f1` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6de3f1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6de3f1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6de3f1` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6de3f1` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6de3f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6de3f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6de3f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6de3f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6de3f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x6de3f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x6de3fb` | **CBRANCH** | `` | `(ram, 0x6de832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6de401` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x6de401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6de401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6de404` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x6de40c` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 283 | `0x6de40c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x6de40c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6de40f` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 286 | `0x6de40f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x6de40f` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 288 | `0x6de40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x6de413` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 290 | `0x6de413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x6de413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x6de416` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 293 | `0x6de416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6de419` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 295 | `0x6de419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x6de419` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 297 | `0x6de419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6de41c` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 299 | `0x6de41e` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 300 | `0x6de41e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x6de41e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6de421` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6de421` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x6de424` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000017a, 4), (unique, 0x10000162, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x6de426` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x1000016e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 306 | `0x6de431` | **CBRANCH** | `` | `(ram, 0x6de47e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x6de433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003db, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x6de433` | **INT_AND** | `(unique, 0x100003db, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x6de43a` | **CBRANCH** | `` | `(ram, 0x6de463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6de447` | **INT_OR** | `(register, 0x1c, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 311 | `0x6de455` | **CALL** | `(unique, 0x10000557, 10)` | `(ram, 0x41bd90, 8), (const, 0xbfe66666, 4), (const, 0xbf6...` | Direct function call |
| 312 | `0x6de455` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6de455` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6de455` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6de455` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6de455` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6de455` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(register, 0x1c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6de455` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6de455` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6de455` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6de455` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6de455` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6de455` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000557, 10)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x6de45a` | **FLOAT2FLOAT** | `(ram, 0xc1cdb4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 340 | `0x6de463` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 341 | `0x6de463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6de463` | **MULTIEQUAL** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (ram, 0x8d367c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6de463` | **MULTIEQUAL** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (ram, 0x8d3680, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6de463` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6de463` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6de463` | **MULTIEQUAL** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6de463` | **MULTIEQUAL** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6de463` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6de463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6de463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6de46c` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 370 | `0x6de46c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x6de46c` | **FLOAT_MULT** | `(unique, 0x100003e4, 4)` | `(ram, 0xc1cdb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 372 | `0x6de46c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6de479` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 374 | `0x6de479` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6de479` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(ram, 0xc1cdb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 376 | `0x6de479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6de47c` | **BRANCH** | `` | `(ram, 0x6de494, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x6de47e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x6de481` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x6de48b` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 381 | `0x6de48b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x6de48b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6de48e` | **FLOAT_MULT** | `(unique, 0x100003f8, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x6de494` | **MULTIEQUAL** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (ram, 0x8d367c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6de494` | **MULTIEQUAL** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (ram, 0x8d3680, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6de494` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6de494` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6de494` | **MULTIEQUAL** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6de494` | **MULTIEQUAL** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6de494` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6de494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x6de494` | **MULTIEQUAL** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6de494` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x6de49d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x6de4a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x6de4aa` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 416 | `0x6de4aa` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6de4aa` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6de4aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6de4aa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6de4aa` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6de4aa` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6de4aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100003f4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6de4aa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6de4aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6de4aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6de4aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x6de4af` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 445 | `0x6de4af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x6de4af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x6de4ba` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 448 | `0x6de4ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x6de4bc` | **COPY** | `(unique, 0x1000044b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x6de4c1` | **COPY** | `(unique, 0x10000450, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x6de4c6` | **CBRANCH** | `` | `(ram, 0x6de500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x6de4d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x6de4e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (stack, 0xffffffffffffff60, 4), (stac...` | Direct function call |
| 454 | `0x6de4e0` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6de4e0` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6de4e0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6de4e0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6de4e0` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6de4e0` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6de4e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6de4e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6de4e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6de4e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6de4e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x6de4e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 481 | `0x6de4ea` | **CBRANCH** | `` | `(ram, 0x6de500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x6de4f0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff4...` | Floating-point less-than-or-equal |
| | | | | | |
| 483 | `0x6de4f9` | **CBRANCH** | `` | `(ram, 0x6de500, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x6de4fb` | **COPY** | `(unique, 0x1000044a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x6de500` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 486 | `0x6de500` | **MULTIEQUAL** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (ram, 0x8d367c, 4), (ram, 0x8d367c, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6de500` | **MULTIEQUAL** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (ram, 0x8d3680, 4), (ram, 0x8d3680, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6de500` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6de500` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6de500` | **MULTIEQUAL** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6de500` | **MULTIEQUAL** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6de500` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x6de500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6de500` | **MULTIEQUAL** | `(unique, 0x10000447, 1)` | `(unique, 0x1000044b, 1), (unique, 0x1000044b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x6de502` | **CBRANCH** | `` | `(ram, 0x6de563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x6de504` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x6de509` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x6de511` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x6de516` | **CALL** | `(unique, 0x10000571, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 517 | `0x6de516` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6de516` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6de516` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6de516` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6de516` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6de516` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6de516` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6de516` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6de516` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6de516` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6de516` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6de516` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x6de51b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 544 | `0x6de521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x6de521` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x6de528` | **LOAD** | `(unique, 0x10000575, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x6de528` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x6de528` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x6de52e` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 550 | `0x6de52e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x6de52e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 552 | `0x6de52e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 553 | `0x6de52e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x6de535` | **CBRANCH** | `` | `(ram, 0x6de563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x6de53b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x6de543` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 557 | `0x6de543` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6de543` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6de543` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6de543` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6de543` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6de543` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6de543` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6de543` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6de543` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6de543` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6de543` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x6de54b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 583 | `0x6de54d` | **CBRANCH** | `` | `(ram, 0x6de563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x6de553` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff4...` | Floating-point less-than-or-equal |
| | | | | | |
| 585 | `0x6de55c` | **CBRANCH** | `` | `(ram, 0x6de563, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x6de55e` | **COPY** | `(unique, 0x1000044f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x6de563` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 588 | `0x6de563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 589 | `0x6de563` | **MULTIEQUAL** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (ram, 0x8d367c, 4), (ram, 0x8d367c, 4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6de563` | **MULTIEQUAL** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (ram, 0x8d3680, 4), (ram, 0x8d3680, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6de563` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6de563` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6de563` | **MULTIEQUAL** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6de563` | **MULTIEQUAL** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6de563` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6de563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6de563` | **MULTIEQUAL** | `(unique, 0x1000044c, 1)` | `(unique, 0x10000450, 1), (unique, 0x10000450, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6de563` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x6de56d` | **CALL** | `(unique, 0x10000581, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 616 | `0x6de56d` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6de56d` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6de56d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6de56d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6de56d` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6de56d` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6de56d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6de56d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6de56d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6de56d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6de56d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6de56d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x6de576` | **INT2FLOAT** | `(unique, 0x10000437, 4)` | `(unique, 0x10000585, 4)` | P-code operation |
| 642 | `0x6de576` | **CAST** | `(unique, 0x10000585, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x6de57a` | **FLOAT_MULT** | `(unique, 0x10000413, 4)` | `(unique, 0x10000437, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 644 | `0x6de582` | **FLOAT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x10000413, 4), (unique, 0x10000413, 4)` | Floating-point addition |
| | | | | | |
| 645 | `0x6de584` | **FLOAT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000417, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 646 | `0x6de58e` | **FLOAT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x3f8ccccd, 4)` | Floating-point addition |
| | | | | | |
| 647 | `0x6de594` | **FLOAT_MULT** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000427, 4), (unique, 0x1000041b, 4)` | Floating-point multiplication |
| | | | | | |
| 648 | `0x6de5a0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d3680, 4), (unique, 0x1000041f, 4)` | Floating-point less-than |
| | | | | | |
| 649 | `0x6de5a3` | **CBRANCH** | `` | `(ram, 0x6de831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x6de5ab` | **CALL** | `(unique, 0x10000589, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 651 | `0x6de5ab` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6de5ab` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6de5ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6de5ab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6de5ab` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6de5ab` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6de5ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6de5ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6de5ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6de5ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6de5ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6de5ab` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000589, 10)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x6de5b0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 678 | `0x6de5b0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 679 | `0x6de5b6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| | | | | | |
| 680 | `0x6de5bc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 681 | `0x6de5be` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 682 | `0x6de5c8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 683 | `0x6de5cb` | **CBRANCH** | `` | `(ram, 0x6de5d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x6de5cf` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x6de5d7` | **BRANCH** | `` | `(ram, 0x6de5dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 686 | `0x6de5d9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 687 | `0x6de5dd` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 688 | `0x6de5dd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 689 | `0x6de5dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 690 | `0x6de5e3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 691 | `0x6de5ed` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 692 | `0x6de5f0` | **CBRANCH** | `` | `(ram, 0x6de5fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x6de5f4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x6de5fc` | **BRANCH** | `` | `(ram, 0x6de602, 1)` | Unconditional jump to target address |
| | | | | | |
| 695 | `0x6de5fe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 696 | `0x6de602` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 697 | `0x6de629` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f666666, 4), (const, 0x3f6...` | Direct function call |
| 698 | `0x6de629` | **INDIRECT** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6de629` | **INDIRECT** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6de629` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6de629` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6de629` | **INDIRECT** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6de629` | **INDIRECT** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6de629` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6de629` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6de629` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6de629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6de629` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x6de62e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x6de633` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x6de633` | **MULTIEQUAL** | `(ram, 0x8d367c, 4)` | `(ram, 0x8d367c, 4), (ram, 0x8d367c, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x6de633` | **MULTIEQUAL** | `(ram, 0x8d3680, 4)` | `(ram, 0x8d3680, 4), (ram, 0x8d3680, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x6de633` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x6de633` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x6de633` | **MULTIEQUAL** | `(ram, 0xc1cdb4, 4)` | `(ram, 0xc1cdb4, 4), (ram, 0xc1cdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x6de633` | **MULTIEQUAL** | `(ram, 0xc1cdb8, 4)` | `(ram, 0xc1cdb8, 4), (ram, 0xc1cdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x6de633` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6de633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 750 | `0x6de640` | **CBRANCH** | `` | `(ram, 0x6de67d, 1), (unique, 0x10000447, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x6de642` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 752 | `0x6de642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 753 | `0x6de642` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x6de64c` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 755 | `0x6de658` | **PTRSUB** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 756 | `0x6de669` | **PTRSUB** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 757 | `0x6de66e` | **PTRSUB** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0x6de672` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x6de67b` | **BRANCH** | `` | `(ram, 0x6de6a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 760 | `0x6de67d` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 761 | `0x6de67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 762 | `0x6de67d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)