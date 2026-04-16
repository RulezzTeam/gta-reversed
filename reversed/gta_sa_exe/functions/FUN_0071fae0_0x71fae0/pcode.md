_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0071fae0`

> **Function:** `FUN_0071fae0` | **Entry:** `0x71fae0` | **Total ops:** 1871

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534290` | `0x534290` | — | [method.md](../FUN_00534290_0x534290/method.md) | No |
| `FUN_0071da00` | `0x71da00` | — | [method.md](../FUN_0071da00_0x71da00/method.md) | No |
| `FUN_0071e580` | `0x71e580` | — | [method.md](../FUN_0071e580_0x71e580/method.md) | No |
| `FUN_0071fa40` | `0x71fa40` | — | [method.md](../FUN_0071fa40_0x71fa40/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0071dab0` | `0x71dab0` | — | [method.md](../FUN_0071dab0_0x71dab0/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| char | char | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71faea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x71faf1` | **CALL** | `` | `(ram, 0x534290, 8), (unique, 0x7600, 4)` | Direct function call |
| 2 | `0x71faf1` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x71faf1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x71fafb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc73cc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x71fafd` | **CBRANCH** | `` | `(ram, 0x720089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x71fb03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x71fb08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x71fb0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x71fb12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x71fb17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71da00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 35 | `0x71fb17` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71fb17` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x71fb1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x71fb21` | **CBRANCH** | `` | `(ram, 0x720089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x71fb31` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff7...` | Floating-point less-than |
| | | | | | |
| 64 | `0x71fb34` | **CBRANCH** | `` | `(ram, 0x71fb3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x71fb34` | **COPY** | `(unique, 0x100004cf, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x71fb3a` | **BRANCH** | `` | `(ram, 0x71fb40, 1)` | Unconditional jump to target address |
| 67 | `0x71fb3a` | **COPY** | `(unique, 0x100004d3, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x71fb40` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 69 | `0x71fb40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x71fb40` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x71fb40` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(unique, 0x100004d3, 4), (unique, 0x100004cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x71fb40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x71fb44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 74 | `0x71fb44` | **PTRSUB** | `(unique, 0x100003d8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x71fb44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003d8, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x71fb4b` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x71fb4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x71fb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x71fb55` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 80 | `0x71fb55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x71fb55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x71fb58` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x71fb60` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000103, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x71fb62` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x71fb6e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc73cc0, 4)` | Signed integer less-than (<) |
| 86 | `0x71fb6e` | **CBRANCH** | `` | `(ram, 0x720089, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x71fb74` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xc78610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x71fb80` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 89 | `0x71fb80` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x71fb80` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x71fb80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x71fb80` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000010f, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x71fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x71fb80` | **COPY** | `(unique, 0x100004cb, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 119 | `0x71fb80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x71fb88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 121 | `0x71fb88` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x71fb88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003dc, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x71fb8f` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x71fb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x71fb8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x71fb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x71fb96` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100004eb, 4)` | Load value from memory address |
| 128 | `0x71fb96` | **INT_SEXT** | `(unique, 0x100004ef, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x71fb96` | **CAST** | `(unique, 0x100004eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 130 | `0x71fb96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x71fb9a` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 132 | `0x71fb9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x71fb9a` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x71fb9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x71fba1` | **INT2FLOAT** | `(unique, 0x1000012b, 4)` | `(unique, 0x100004f7, 4)` | P-code operation |
| 136 | `0x71fba1` | **CAST** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x71fba5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000012b, 4), (unique, 0x10000123, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x71fbac` | **CBRANCH** | `` | `(ram, 0x72006c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x71fbc3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e580, 8), (stack, 0xffffffffffffff88, 4), (stac...` | Direct function call |
| 140 | `0x71fbc3` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71fbc3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x71fbc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x71fbca` | **CBRANCH** | `` | `(ram, 0x71fbf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x71fbcc` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 171 | `0x71fbcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x71fbcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x71fbeb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fa40, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 174 | `0x71fbeb` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71fbeb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x71fbf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x71fbf2` | **CBRANCH** | `` | `(ram, 0x720096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x71fbf8` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x71fbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x71fc02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e580, 8), (stack, 0xffffffffffffff88, 4), (uniq...` | Direct function call |
| 233 | `0x71fc02` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71fc02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x71fc07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x71fc09` | **CBRANCH** | `` | `(ram, 0x72006c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x71fc0f` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 264 | `0x71fc0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x71fc0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x71fc16` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x71fc16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x71fc16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x71fc19` | **COPY** | `(unique, 0x100003c2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x71fc1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x71fc1d` | **CBRANCH** | `` | `(ram, 0x71fc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x71fc21` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 273 | `0x71fc21` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x71fc21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x71fc26` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 302 | `0x71fc26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x71fc26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x71fc2d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 305 | `0x71fc2d` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x71fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x71fc32` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 334 | `0x71fc32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x71fc32` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x71fc32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x71fc32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x71fc37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x71fc3c` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 366 | `0x71fc3c` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x71fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x71fc41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x71fc46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x71fc4b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71dab0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 397 | `0x71fc4b` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71fc4b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x71fc53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 426 | `0x71fc55` | **CBRANCH** | `` | `(ram, 0x71fc94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x71fc65` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e580, 8), (stack, 0xffffffffffffff64, 4), (stac...` | Direct function call |
| 428 | `0x71fc65` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x71fc65` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x71fc6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 457 | `0x71fc6c` | **CBRANCH** | `` | `(ram, 0x71fc94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x71fc8b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fa40, 8), (stack, 0xffffffffffffff54, 4), (stac...` | Direct function call |
| 459 | `0x71fc8b` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x71fc8b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x71fc90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x71fc92` | **CBRANCH** | `` | `(ram, 0x71fc96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x71fc94` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x71fc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x71fc94` | **COPY** | `(unique, 0x100003c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x71fc96` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 519 | `0x71fc96` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x71fc96` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 521 | `0x71fc96` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x71fc96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x71fc96` | **MULTIEQUAL** | `(unique, 0x100003ba, 1)` | `(unique, 0x100003c2, 1), (unique, 0x100003c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x71fc96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x71fc9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 552 | `0x71fc9a` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x71fc9a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003e0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x71fca1` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 555 | `0x71fca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x71fca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x71fca4` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 558 | `0x71fca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x71fca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x71fca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x71fca9` | **CBRANCH** | `` | `(ram, 0x71fcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x71fcad` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 563 | `0x71fcad` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x71fcad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x71fcb2` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 592 | `0x71fcb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x71fcb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x71fcb9` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 595 | `0x71fcb9` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x71fcb9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x71fcbe` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 624 | `0x71fcbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x71fcbe` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x71fcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x71fcbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x71fcc1` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 655 | `0x71fcc6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x71fcce` | **CALL** | `(unique, 0x10000523, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 657 | `0x71fcce` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x71fcce` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x71fcce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x71fcd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 687 | `0x71fcd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x71fcd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x71fce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x71fce0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x71fcec` | **CBRANCH** | `` | `(ram, 0x71fd41, 1), (unique, 0x100003ba, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x71fcee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 693 | `0x71fcf3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x71fcf8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71dab0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 695 | `0x71fcf8` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x71fcf8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x71fd00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x71fd02` | **CBRANCH** | `` | `(ram, 0x71fd41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x71fd12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e580, 8), (stack, 0xffffffffffffff64, 4), (stac...` | Direct function call |
| 726 | `0x71fd12` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x71fd12` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x71fd17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 755 | `0x71fd19` | **CBRANCH** | `` | `(ram, 0x71fd41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x71fd38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fa40, 8), (stack, 0xffffffffffffff54, 4), (stac...` | Direct function call |
| 757 | `0x71fd38` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x71fd38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 785 | `0x71fd3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 786 | `0x71fd3f` | **CBRANCH** | `` | `(ram, 0x71fd43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 787 | `0x71fd3f` | **COPY** | `(unique, 0x100003d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x71fd41` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x71fd41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x71fd41` | **COPY** | `(unique, 0x100003c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x71fd43` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 815 | `0x71fd43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x71fd43` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 817 | `0x71fd43` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x71fd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x71fd43` | **MULTIEQUAL** | `(unique, 0x100003bb, 1)` | `(unique, 0x100003d6, 1), (unique, 0x100003c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x71fd43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x71fd47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 845 | `0x71fd47` | **PTRSUB** | `(unique, 0x100003e4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 846 | `0x71fd47` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003e4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x71fd4e` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 848 | `0x71fd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x71fd4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x71fd51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x71fd51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 852 | `0x71fd54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x71fd54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 854 | `0x71fd57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 855 | `0x71fd61` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 856 | `0x71fd61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x71fd61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)