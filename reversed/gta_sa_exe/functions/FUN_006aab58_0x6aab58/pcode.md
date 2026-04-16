_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006aab58`

> **Function:** `FUN_006aab58` | **Entry:** `0x6aab58` | **Total ops:** 8987

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d6480` | `0x6d6480` | — | [method.md](../FUN_006d6480_0x6d6480/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_006c21b0` | `0x6c21b0` | — | [method.md](../FUN_006c21b0_0x6c21b0/method.md) | No |
| `thunk_FUN_00405876` | `0x6de880` | — | [method.md](../thunk_FUN_00405876_0x6de880/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_006ddf60` | `0x6ddf60` | — | [method.md](../FUN_006ddf60_0x6ddf60/method.md) | No |
| `FUN_006de240` | `0x6de240` | — | [method.md](../FUN_006de240_0x6de240/method.md) | No |
| `FUN_006d2a80` | `0x6d2a80` | — | [method.md](../FUN_006d2a80_0x6d2a80/method.md) | No |
| `?` | `(unique, 0x10001b66, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_006e1a60` | `0x6e1a60` | — | [method.md](../FUN_006e1a60_0x6e1a60/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0050aed0` | `0x50aed0` | — | [method.md](../FUN_0050aed0_0x50aed0/method.md) | No |
| `FUN_0070bda0` | `0x70bda0` | — | [method.md](../FUN_0070bda0_0x70bda0/method.md) | No |
| `thunk_FUN_00403907` | `0x6dba30` | — | [method.md](../thunk_FUN_00403907_0x6dba30/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_006d1230` | `0x6d1230` | — | [method.md](../FUN_006d1230_0x6d1230/method.md) | No |
| `thunk_FUN_00401a84` | `0x6aa290` | — | [method.md](../thunk_FUN_00401a84_0x6aa290/method.md) | No |
| `FUN_006a9d70` | `0x6a9d70` | — | [method.md](../FUN_006a9d70_0x6a9d70/method.md) | No |
| `FUN_006f49a0` | `0x6f49a0` | — | [method.md](../FUN_006f49a0_0x6f49a0/method.md) | No |
| `FUN_006f4040` | `0x6f4040` | — | [method.md](../FUN_006f4040_0x6f4040/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0059b1e0` | `0x59b1e0` | — | [method.md](../FUN_0059b1e0_0x59b1e0/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_006dbbb0` | `0x6dbbb0` | — | [method.md](../FUN_006dbbb0_0x6dbbb0/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_004c53c0` | `0x4c53c0` | — | [method.md](../FUN_004c53c0_0x4c53c0/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0040649c` | `0x40649c` | — | [method.md](../FUN_0040649c_0x40649c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| ushort | ushort | — |
| short | short | — |
| bool | bool | — |
| byte | byte | — |
| char | char | — |
| float10 | float10 | — |
| float[5] | float[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aab58` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x8480d6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6aab5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6aab71` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| 3 | `0x6aab71` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6aab71` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6aab71` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6aab71` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6aab71` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6aab71` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6aab71` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6aab71` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6aab71` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6aab71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6aab71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6aab71` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6aab71` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6aab71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6aab71` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6aab71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x6aab7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x6aab7d` | **CBRANCH** | `` | `(ram, 0x6aab89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6aab7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x6aab83` | **INT_ADD** | `(unique, 0x10001946, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 56 | `0x6aab83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6aab83` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x6aab83` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6aab83` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6aab83` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6aab83` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6aab83` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6aab83` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6aab83` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6aab83` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6aab83` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6aab83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6aab83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6aab83` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6aab83` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6aab83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6aab83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6aab83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6aab83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6aab89` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6aab89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x6aab8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 158 | `0x6aab8b` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6aab8b` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6aab8b` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6aab8b` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6aab8b` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6aab8b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6aab8b` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6aab8b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6aab8b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6aab8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6aab8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6aab8b` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6aab8b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6aab8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6aab8b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6aab8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x6aab90` | **INT_ADD** | `(unique, 0x1000194a, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 208 | `0x6aab90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6aab90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000194a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6aab93` | **INT_ADD** | `(unique, 0x10001952, 4)` | `(unique, 0x1000194e, 4), (const, 0x42b, 4)` | Integer addition |
| 211 | `0x6aab93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x6aab93` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 213 | `0x6aab93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x6aab93` | **CAST** | `(unique, 0x1000194e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 215 | `0x6aab93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6aab9e` | **CBRANCH** | `` | `(ram, 0x6aadcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6aab9e` | **COPY** | `(unique, 0x1000193e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x6aaba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x6aaba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 220 | `0x6aaba4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x6aabab` | **CBRANCH** | `` | `(ram, 0x6aadcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x6aabb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x6aabb5` | **INT_ADD** | `(unique, 0x10001956, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 224 | `0x6aabb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x6aabb5` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 226 | `0x6aabb5` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6aabb5` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6aabb5` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6aabb5` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6aabb5` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6aabb5` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6aabb5` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6aabb5` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6aabb5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6aabb5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6aabb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6aabb5` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6aabb5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6aabb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000193e, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6aabb5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6aabb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6aabb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x6aabbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x6aabbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x6aabc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x6aabc1` | **FLOAT_DIV** | `(unique, 0x10000214, 4)` | `(unique, 0x1000195a, 4), (unique, 0x1000195e, 4)` | Floating-point division |
| 280 | `0x6aabc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x222, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x6aabc1` | **CAST** | `(unique, 0x1000195a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 282 | `0x6aabc1` | **CAST** | `(unique, 0x1000195e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6aabc7` | **INT_ADD** | `(unique, 0x10001962, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 284 | `0x6aabc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6aabc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6aabca` | **FLOAT_SUB** | `(unique, 0x10000218, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000214, 4)` | Floating-point subtraction |
| | | | | | |
| 287 | `0x6aabd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x6aabd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x6aabd6` | **FLOAT_SUB** | `(unique, 0x10000220, 4)` | `(unique, 0x10001966, 4), (unique, 0x10000218, 4)` | Floating-point subtraction |
| 290 | `0x6aabd6` | **CAST** | `(unique, 0x10001966, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6aabde` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000218, 4)` | Floating-point subtraction |
| | | | | | |
| 292 | `0x6aabe0` | **FLOAT_DIV** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000228, 4)` | Floating-point division |
| | | | | | |
| 293 | `0x6aabe8` | **INT_ADD** | `(unique, 0x1000196a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 294 | `0x6aabe8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x6aabe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000196a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6aabf7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000022c, 4)` | Floating-point less-than |
| | | | | | |
| 297 | `0x6aabfa` | **CBRANCH** | `` | `(ram, 0x6aac08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x6aac00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x6aac00` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x1000022c, 4), (unique, 0x1000196e, 4)` | Floating-point multiplication |
| 300 | `0x6aac00` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6aac00` | **CAST** | `(unique, 0x1000196e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6aac06` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000264, 4)` | Floating-point subtraction |
| | | | | | |
| 303 | `0x6aac08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x6aac08` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0xa900, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6aac08` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6aac0e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10001972, 4)` | Floating-point less-than-or-equal |
| 307 | `0x6aac0e` | **CAST** | `(unique, 0x10001972, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6aac19` | **CBRANCH** | `` | `(ram, 0x6aac28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x6aac1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x6aac1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x6aac23` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000254, 4), (unique, 0x10001976, 4)` | Floating-point less-than-or-equal |
| 312 | `0x6aac23` | **CAST** | `(unique, 0x10001976, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6aac26` | **CBRANCH** | `` | `(ram, 0x6aac3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x6aac28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x6aac28` | **FLOAT_SUB** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000254, 4), (unique, 0x1000197a, 4)` | Floating-point subtraction |
| 316 | `0x6aac28` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x6aac28` | **CAST** | `(unique, 0x1000197a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6aac2e` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x6aac34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x6aac34` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (unique, 0x1000197e, 4)` | Floating-point addition |
| 321 | `0x6aac34` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6aac34` | **CAST** | `(unique, 0x1000197e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x6aac3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100019...` | Store value to memory address |
| 324 | `0x6aac3a` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6aac3a` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6aac3a` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6aac3a` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6aac3a` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6aac3a` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6aac3a` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6aac3a` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6aac3a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6aac3a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6aac3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6aac3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6aac3a` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6aac3a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6aac3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6aac3a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6aac3a` | **CAST** | `(unique, 0x10001982, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6aac40` | **INT_ADD** | `(unique, 0x10001986, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 342 | `0x6aac40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x6aac40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6aac43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x6aac43` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x6aac49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 347 | `0x6aac49` | **FLOAT_DIV** | `(unique, 0x100002b4, 4)` | `(unique, 0x1000198a, 4), (unique, 0x1000198e, 4)` | Floating-point division |
| 348 | `0x6aac49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x223, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x6aac49` | **CAST** | `(unique, 0x1000198a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 350 | `0x6aac49` | **CAST** | `(unique, 0x1000198e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x6aac4f` | **FLOAT_SUB** | `(unique, 0x100002b8, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002b4, 4)` | Floating-point subtraction |
| | | | | | |
| 352 | `0x6aac55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x6aac55` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x6aac5b` | **FLOAT_SUB** | `(unique, 0x100002c0, 4)` | `(unique, 0x10001992, 4), (unique, 0x100002b8, 4)` | Floating-point subtraction |
| 355 | `0x6aac5b` | **CAST** | `(unique, 0x10001992, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6aac63` | **FLOAT_SUB** | `(unique, 0x100002c8, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002b8, 4)` | Floating-point subtraction |
| | | | | | |
| 357 | `0x6aac65` | **FLOAT_DIV** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c8, 4)` | Floating-point division |
| | | | | | |
| 358 | `0x6aac6d` | **INT_ADD** | `(unique, 0x10001996, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 359 | `0x6aac6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x6aac6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x6aac7c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100002cc, 4)` | Floating-point less-than |
| | | | | | |
| 362 | `0x6aac7f` | **CBRANCH** | `` | `(ram, 0x6aac8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x6aac85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x6aac85` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x100002cc, 4), (unique, 0x1000199a, 4)` | Floating-point multiplication |
| 365 | `0x6aac85` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x6aac85` | **CAST** | `(unique, 0x1000199a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x6aac8b` | **FLOAT_SUB** | `(unique, 0x100002fc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000304, 4)` | Floating-point subtraction |
| | | | | | |
| 368 | `0x6aac8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x6aac8d` | **MULTIEQUAL** | `(unique, 0x100002f4, 4)` | `(unique, 0xa900, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6aac8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x6aac93` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000199e, 4)` | Floating-point less-than-or-equal |
| 372 | `0x6aac93` | **CAST** | `(unique, 0x1000199e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6aac9e` | **CBRANCH** | `` | `(ram, 0x6aacad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x6aaca0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x6aaca0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6aaca8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f4, 4), (unique, 0x100019a2, 4)` | Floating-point less-than-or-equal |
| 377 | `0x6aaca8` | **CAST** | `(unique, 0x100019a2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x6aacab` | **CBRANCH** | `` | `(ram, 0x6aacbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x6aacad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x6aacad` | **FLOAT_SUB** | `(unique, 0x1000031c, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100019a6, 4)` | Floating-point subtraction |
| 381 | `0x6aacad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 382 | `0x6aacad` | **CAST** | `(unique, 0x100019a6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6aacb3` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(unique, 0x1000031c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x6aacb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x6aacb9` | **FLOAT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x10000320, 4), (unique, 0x100019aa, 4)` | Floating-point addition |
| 386 | `0x6aacb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x6aacb9` | **CAST** | `(unique, 0x100019aa, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x6aacbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100019...` | Store value to memory address |
| 389 | `0x6aacbf` | **MULTIEQUAL** | `(unique, 0x10000318, 4)` | `(unique, 0x100002f4, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6aacbf` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6aacbf` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6aacbf` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6aacbf` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6aacbf` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6aacbf` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6aacbf` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6aacbf` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6aacbf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6aacbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6aacbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6aacbf` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6aacbf` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6aacbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6aacbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6aacbf` | **CAST** | `(unique, 0x100019ae, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6aacc5` | **INT_ADD** | `(unique, 0x100019b2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 407 | `0x6aacc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x6aacc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6aacc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x6aacc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x220, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x6aacce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 412 | `0x6aacce` | **FLOAT_DIV** | `(unique, 0x10000354, 4)` | `(unique, 0x100019b6, 4), (unique, 0x100019ba, 4)` | Floating-point division |
| 413 | `0x6aacce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x224, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x6aacce` | **CAST** | `(unique, 0x100019b6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 415 | `0x6aacce` | **CAST** | `(unique, 0x100019ba, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x6aacd4` | **FLOAT_SUB** | `(unique, 0x10000358, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000354, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x6aacda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x6aacda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x6aace0` | **FLOAT_SUB** | `(unique, 0x10000360, 4)` | `(unique, 0x100019be, 4), (unique, 0x10000358, 4)` | Floating-point subtraction |
| 420 | `0x6aace0` | **CAST** | `(unique, 0x100019be, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x6aace8` | **FLOAT_SUB** | `(unique, 0x10000368, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000358, 4)` | Floating-point subtraction |
| | | | | | |
| 422 | `0x6aacea` | **FLOAT_DIV** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000368, 4)` | Floating-point division |
| | | | | | |
| 423 | `0x6aacf2` | **INT_ADD** | `(unique, 0x100019c2, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 424 | `0x6aacf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x6aacf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6aad01` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000036c, 4)` | Floating-point less-than |
| | | | | | |
| 427 | `0x6aad04` | **CBRANCH** | `` | `(ram, 0x6aad12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6aad0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x6aad0a` | **FLOAT_MULT** | `(unique, 0x100003a4, 4)` | `(unique, 0x1000036c, 4), (unique, 0x100019c6, 4)` | Floating-point multiplication |
| 430 | `0x6aad0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x220, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 431 | `0x6aad0a` | **CAST** | `(unique, 0x100019c6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x6aad10` | **FLOAT_SUB** | `(unique, 0x1000039c, 4)` | `(unique, 0xa900, 4), (unique, 0x100003a4, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x6aad12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x6aad12` | **MULTIEQUAL** | `(unique, 0x10000394, 4)` | `(unique, 0xa900, 4), (unique, 0x1000039c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6aad12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x6aad18` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100019ca, 4)` | Floating-point less-than-or-equal |
| 437 | `0x6aad18` | **CAST** | `(unique, 0x100019ca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x6aad23` | **CBRANCH** | `` | `(ram, 0x6aad32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x6aad25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x6aad25` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x210, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x6aad2d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000394, 4), (unique, 0x100019ce, 4)` | Floating-point less-than-or-equal |
| 442 | `0x6aad2d` | **CAST** | `(unique, 0x100019ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x6aad30` | **CBRANCH** | `` | `(ram, 0x6aad44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x6aad32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 445 | `0x6aad32` | **FLOAT_SUB** | `(unique, 0x100003bc, 4)` | `(unique, 0x10000394, 4), (unique, 0x100019d2, 4)` | Floating-point subtraction |
| 446 | `0x6aad32` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x210, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 447 | `0x6aad32` | **CAST** | `(unique, 0x100019d2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6aad38` | **FLOAT_MULT** | `(unique, 0x100003c0, 4)` | `(unique, 0x100003bc, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x6aad3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 450 | `0x6aad3e` | **FLOAT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100019d6, 4)` | Floating-point addition |
| 451 | `0x6aad3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x210, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x6aad3e` | **CAST** | `(unique, 0x100019d6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x6aad44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100019...` | Store value to memory address |
| 454 | `0x6aad44` | **MULTIEQUAL** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000394, 4), (unique, 0x100003c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6aad44` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6aad44` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6aad44` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6aad44` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6aad44` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6aad44` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6aad44` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6aad44` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6aad44` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6aad44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6aad44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6aad44` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6aad44` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6aad44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6aad44` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x210, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x6aad44` | **CAST** | `(unique, 0x100019da, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x6aad4a` | **INT_ADD** | `(unique, 0x100019de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 472 | `0x6aad4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x6aad4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x6aad4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 475 | `0x6aad4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x221, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x6aad53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x6aad53` | **FLOAT_DIV** | `(unique, 0x100003f4, 4)` | `(unique, 0x100019e2, 4), (unique, 0x100019e6, 4)` | Floating-point division |
| 478 | `0x6aad53` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x225, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x6aad53` | **CAST** | `(unique, 0x100019e2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 480 | `0x6aad53` | **CAST** | `(unique, 0x100019e6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x6aad59` | **FLOAT_SUB** | `(unique, 0x100003f8, 4)` | `(const, 0x3f800000, 4), (unique, 0x100003f4, 4)` | Floating-point subtraction |
| | | | | | |
| 482 | `0x6aad5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 483 | `0x6aad5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x6aad65` | **FLOAT_SUB** | `(unique, 0x10000400, 4)` | `(unique, 0x100019ea, 4), (unique, 0x100003f8, 4)` | Floating-point subtraction |
| 485 | `0x6aad65` | **CAST** | `(unique, 0x100019ea, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6aad6d` | **FLOAT_SUB** | `(unique, 0x10000408, 4)` | `(const, 0x3f800000, 4), (unique, 0x100003f8, 4)` | Floating-point subtraction |
| | | | | | |
| 487 | `0x6aad6f` | **FLOAT_DIV** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000400, 4), (unique, 0x10000408, 4)` | Floating-point division |
| | | | | | |
| 488 | `0x6aad77` | **INT_ADD** | `(unique, 0x100019ee, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 489 | `0x6aad77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x6aad77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6aad86` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000040c, 4)` | Floating-point less-than |
| | | | | | |
| 492 | `0x6aad89` | **CBRANCH** | `` | `(ram, 0x6aad97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x6aad8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 494 | `0x6aad8f` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(unique, 0x1000040c, 4), (unique, 0x100019f2, 4)` | Floating-point multiplication |
| 495 | `0x6aad8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x221, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6aad8f` | **CAST** | `(unique, 0x100019f2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x6aad95` | **FLOAT_SUB** | `(unique, 0x1000043c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000444, 4)` | Floating-point subtraction |
| | | | | | |
| 498 | `0x6aad97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x6aad97` | **MULTIEQUAL** | `(unique, 0x10000434, 4)` | `(unique, 0xa900, 4), (unique, 0x1000043c, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6aad97` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x6aad9d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100019f6, 4)` | Floating-point less-than-or-equal |
| 502 | `0x6aad9d` | **CAST** | `(unique, 0x100019f6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6aada8` | **CBRANCH** | `` | `(ram, 0x6aadb7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x6aadaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 505 | `0x6aadaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x6aadb2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000434, 4), (unique, 0x100019fa, 4)` | Floating-point less-than-or-equal |
| 507 | `0x6aadb2` | **CAST** | `(unique, 0x100019fa, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x6aadb5` | **CBRANCH** | `` | `(ram, 0x6aadc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x6aadb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 510 | `0x6aadb7` | **FLOAT_SUB** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000434, 4), (unique, 0x100019fe, 4)` | Floating-point subtraction |
| 511 | `0x6aadb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 512 | `0x6aadb7` | **CAST** | `(unique, 0x100019fe, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x6aadbd` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(unique, 0x1000045c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 514 | `0x6aadc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 515 | `0x6aadc3` | **FLOAT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x10000460, 4), (unique, 0x10001a02, 4)` | Floating-point addition |
| 516 | `0x6aadc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 517 | `0x6aadc3` | **CAST** | `(unique, 0x10001a02, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x6aadc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10001a...` | Store value to memory address |
| 519 | `0x6aadc9` | **MULTIEQUAL** | `(unique, 0x10000458, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000464, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6aadc9` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6aadc9` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6aadc9` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6aadc9` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6aadc9` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6aadc9` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6aadc9` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6aadc9` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6aadc9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6aadc9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6aadc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6aadc9` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6aadc9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6aadc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6aadc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 535 | `0x6aadc9` | **CAST** | `(unique, 0x10001a06, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x6aadcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6aadcf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000193e, 4), (unique, 0x1000193e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6aadcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6aadcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x6aadd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x6aadd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x6aadd5` | **INT_ADD** | `(unique, 0x10001a0a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 591 | `0x6aadd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x6aadd5` | **FLOAT_MULT** | `(unique, 0x1000111b, 4)` | `(unique, 0x10001a0e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 593 | `0x6aadd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a0a, 4)` | Type cast without changing bit representation |
| 594 | `0x6aadd5` | **CAST** | `(unique, 0x10001a0e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6aadd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x6aadd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x6aaddb` | **INT_ADD** | `(unique, 0x10001a12, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 598 | `0x6aaddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x6aaddb` | **FLOAT_MULT** | `(unique, 0x1000113b, 4)` | `(unique, 0x10001a16, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 600 | `0x6aaddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a12, 4)` | Type cast without changing bit representation |
| 601 | `0x6aaddb` | **CAST** | `(unique, 0x10001a16, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x6aadde` | **FLOAT_ADD** | `(unique, 0x1000111f, 4)` | `(unique, 0x1000113b, 4), (unique, 0x1000111b, 4)` | Floating-point addition |
| | | | | | |
| 603 | `0x6aade0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x6aade0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x6aade3` | **INT_ADD** | `(unique, 0x10001a1a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 606 | `0x6aade3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x6aade3` | **FLOAT_MULT** | `(unique, 0x1000112f, 4)` | `(unique, 0x10001a1e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 608 | `0x6aade3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a1a, 4)` | Type cast without changing bit representation |
| 609 | `0x6aade3` | **CAST** | `(unique, 0x10001a1e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x6aade6` | **INT_ADD** | `(unique, 0x10001a26, 4)` | `(unique, 0x10001a22, 4), (const, 0x22, 4)` | Integer addition |
| 611 | `0x6aade6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x6aade6` | **CAST** | `(unique, 0x10001a22, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 613 | `0x6aade6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x6aadea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x6aadee` | **FLOAT_ADD** | `(unique, 0x10001123, 4)` | `(unique, 0x1000112f, 4), (unique, 0x1000111f, 4)` | Floating-point addition |
| | | | | | |
| 616 | `0x6aadf0` | **FLOAT_DIV** | `(unique, 0x10001127, 4)` | `(unique, 0x10001123, 4), (ram, 0xc1bff0, 4)` | Floating-point division |
| | | | | | |
| 617 | `0x6aadfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x6aadfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x6aadfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x6aadfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x6aae00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x6aae00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x6aae05` | **FLOAT_MULT** | `(unique, 0x100004e2, 4)` | `(unique, 0x10001a2a, 4), (unique, 0x10001a2e, 4)` | Floating-point multiplication |
| 624 | `0x6aae05` | **CAST** | `(unique, 0x10001a2a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 625 | `0x6aae05` | **CAST** | `(unique, 0x10001a2e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x6aae09` | **FLOAT_MULT** | `(unique, 0x100004f6, 4)` | `(unique, 0x10001a32, 4), (unique, 0x10001a36, 4)` | Floating-point multiplication |
| 627 | `0x6aae09` | **CAST** | `(unique, 0x10001a32, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 628 | `0x6aae09` | **CAST** | `(unique, 0x10001a36, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x6aae0b` | **FLOAT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x100004f6, 4), (unique, 0x100004e2, 4)` | Floating-point addition |
| | | | | | |
| 630 | `0x6aae0f` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0x10001a3a, 4), (unique, 0x10001a3e, 4)` | Floating-point multiplication |
| 631 | `0x6aae0f` | **CAST** | `(unique, 0x10001a3a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 632 | `0x6aae0f` | **CAST** | `(unique, 0x10001a3e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x6aae11` | **FLOAT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004b2, 4), (unique, 0x100004da, 4)` | Floating-point addition |
| | | | | | |
| 634 | `0x6aae19` | **FLOAT_SQRT** | `(unique, 0x100004ce, 4)` | `(unique, 0x100004b6, 4)` | Floating-point square root |
| | | | | | |
| 635 | `0x6aae1f` | **CBRANCH** | `` | `(ram, 0x6ab154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x6aae25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 637 | `0x6aae29` | **CBRANCH** | `` | `(ram, 0x6ab154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x6aae2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 639 | `0x6aae33` | **CBRANCH** | `` | `(ram, 0x6ab154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x6aae39` | **INT_ADD** | `(unique, 0x10001a46, 4)` | `(unique, 0x10001a42, 4), (const, 0x36, 4)` | Integer addition |
| 641 | `0x6aae39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x6aae39` | **CAST** | `(unique, 0x10001a42, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 643 | `0x6aae39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x6aae3c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 645 | `0x6aae3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x6aae42` | **CBRANCH** | `` | `(ram, 0x6ab06e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x6aae4a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x6aae51` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x6aae58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 650 | `0x6aae58` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x196, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x6aae5f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 652 | `0x6aae71` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 653 | `0x6aae71` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6aae71` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6aae71` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6aae71` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6aae71` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6aae71` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6aae71` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6aae71` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6aae71` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6aae71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6aae71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6aae71` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6aae71` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6aae71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x100004ce, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001127, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6aae71` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6aae71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x6aae76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 703 | `0x6aae76` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x6aae83` | **FLOAT_MULT** | `(unique, 0x1000052f, 4)` | `(unique, 0x10001a4a, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 705 | `0x6aae83` | **CAST** | `(unique, 0x10001a4a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6aae97` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x6aae9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x6aae9f` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x6aaea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x6aaea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x6aaeb0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 712 | `0x6aaeb8` | **CALL** | `(unique, 0x10001a4e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 713 | `0x6aaeb8` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6aaeb8` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6aaeb8` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6aaeb8` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6aaeb8` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6aaeb8` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6aaeb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000052f, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6aaeb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6aaeb8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a4e, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)