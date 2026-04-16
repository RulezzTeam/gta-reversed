# P-code Listing: `FUN_007039c0`

> **Function:** `FUN_007039c0` | **Entry:** `0x7039c0` | **Total ops:** 519

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7039cb` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000041, 4), (const, 0xff, 4)` | Bitwise AND |
| 1 | `0x7039cb` | **INT_RIGHT** | `(unique, 0x10000041, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x7039ce` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7039db` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 4 | `0x7039db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7039db` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7039db` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7039db` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7039db` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7039db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7039e7` | **CALL** | `` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 11 | `0x7039e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7039e7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7039e7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7039e7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7039e7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7039e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7039ee` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7039f4` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7039fa` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 20 | `0x7039fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7039fa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7039fa` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7039fa` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7039fa` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7039fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x7039ff` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 27 | `0x7039ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7039ff` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7039ff` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7039ff` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7039ff` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7039ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x703a12` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x703a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x703a12` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc402d8, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x703a12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x703a12` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x703a12` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x703a12` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x703a12` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x703a12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x703a12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x703a1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 44 | `0x703a1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x703a1e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x703a1e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x703a1e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x703a1e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x703a1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x703a1e` | **COPY** | `(unique, 0x10000239, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x703a2d` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(ram, 0xc402d8, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x703a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x703a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x703a32` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x703a3a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 56 | `0x703a3a` | **CBRANCH** | `` | `(ram, 0x703b81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x703a3a` | **SUBPIECE** | `(stack, 0x6, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x703a3a` | **COPY** | `(unique, 0x10000251, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x703a46` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 60 | `0x703a4c` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 61 | `0x703a4e` | **CBRANCH** | `` | `(ram, 0x703a56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x703a50` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 63 | `0x703a50` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 64 | `0x703a56` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x6, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x703a56` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x703a5b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 67 | `0x703a5b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x703a61` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 69 | `0x703a67` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 70 | `0x703a6a` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x703a72` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 72 | `0x703a75` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 73 | `0x703a77` | **BRANCH** | `` | `(ram, 0x703a80, 1)` | Unconditional jump to target address |
| 74 | `0x703a77` | **COPY** | `(unique, 0x10000249, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x703a80` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 76 | `0x703a80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x703a80` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0x10000255, 10)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x703a80` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x703a80` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x703a80` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x703a80` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x703a80` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x703a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x703a80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x703a80` | **COPY** | `(unique, 0x1000023d, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x703a8a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 87 | `0x703a93` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x703a95` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 89 | `0x703a97` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 90 | `0x703a9a` | **CALLOTHER** | `(unique, 0x1000026f, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 91 | `0x703a9a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000026f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x703a9c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 93 | `0x703a9c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x703aa0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 95 | `0x703aa4` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 96 | `0x703aa8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 97 | `0x703aa8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 98 | `0x703aac` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 99 | `0x703aac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x703aac` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 101 | `0x703aac` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| 102 | `0x703aac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x703aaf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 104 | `0x703aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 105 | `0x703aaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x703aaf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x703aaf` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x703aaf` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x703aaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x703aaf` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x703aaf` | **INT_MULT** | `(unique, 0x1000014c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 112 | `0x703aaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (unique, 0x1000014c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x703ab5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 114 | `0x703ab5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 115 | `0x703ab5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x703ab5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x703ab5` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x703ab5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x703ab5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x703ab5` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x703ab5` | **INT_MULT** | `(unique, 0x10000154, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 122 | `0x703ab5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000154, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x703abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x703abb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x703abb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x703abb` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x703abb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x703abb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x703abb` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x703abb` | **INT_MULT** | `(unique, 0x1000015c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 131 | `0x703abb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (unique, 0x1000015c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x703ac7` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 133 | `0x703ac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 134 | `0x703ac7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x703ac7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x703ac7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x703ac7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x703ac7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x703ac7` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x703ac7` | **INT_MULT** | `(unique, 0x10000164, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 141 | `0x703ac7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (unique, 0x10000164, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 142 | `0x703ac7` | **COPY** | `(unique, 0x1000022d, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x703acd` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x1000023d, 4), (const, 0x18, 4)` | Integer addition |
| 144 | `0x703acd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x703acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x703adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 147 | `0x703adc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x703adc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x703adc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x703adc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x703adc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x703adc` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x703adc` | **INT_MULT** | `(unique, 0x1000016c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 154 | `0x703adc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (unique, 0x1000016c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x703ae2` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000022d, 4), (const, 0x80, 4)` | Integer addition |
| 156 | `0x703ae2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x703ae2` | **FLOAT_DIV** | `(unique, 0x1000007d, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 158 | `0x703ae2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x703aec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 160 | `0x703aec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x703aec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x703aec` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x703aec` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x703aec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x703aec` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x703aec` | **INT_MULT** | `(unique, 0x10000174, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 167 | `0x703aec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (unique, 0x10000174, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x703af2` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 169 | `0x703af2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x703af2` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 171 | `0x703af2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x703af7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 173 | `0x703af9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 174 | `0x703af9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x703afd` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 176 | `0x703aff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 177 | `0x703aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 178 | `0x703aff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x703aff` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x703aff` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x703aff` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x703aff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x703aff` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x703aff` | **INT_MULT** | `(unique, 0x1000017c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 185 | `0x703aff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000017c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x703b07` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 187 | `0x703b07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 188 | `0x703b07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x703b07` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x703b07` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x703b07` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x703b07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x703b07` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x703b07` | **INT_MULT** | `(unique, 0x10000184, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 195 | `0x703b07` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000184, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 196 | `0x703b07` | **COPY** | `(unique, 0x10000241, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x703b0d` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 198 | `0x703b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x703b0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x703b10` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 201 | `0x703b1e` | **INT2FLOAT** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 202 | `0x703b22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 203 | `0x703b22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x703b22` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x703b22` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x703b22` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x703b22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x703b22` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x703b22` | **INT_MULT** | `(unique, 0x1000018c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 210 | `0x703b22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4), (unique, 0x1000018c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x703b28` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 212 | `0x703b28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 213 | `0x703b28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x703b28` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x703b28` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x703b28` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x703b28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x703b28` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x703b28` | **INT_MULT** | `(unique, 0x10000194, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 220 | `0x703b28` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000194, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 221 | `0x703b28` | **COPY** | `(unique, 0x10000231, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x703b2e` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000241, 4), (const, 0x18, 4)` | Integer addition |
| 223 | `0x703b2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x703b2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x703b3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x703b3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x703b3d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x703b3d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x703b3d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x703b3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x703b3d` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x703b3d` | **INT_MULT** | `(unique, 0x1000019c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 233 | `0x703b3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4), (unique, 0x1000019c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x703b43` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x10000231, 4), (const, 0x80, 4)` | Integer addition |
| 235 | `0x703b43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x703b43` | **FLOAT_DIV** | `(unique, 0x1000008d, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 237 | `0x703b43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x703b4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 239 | `0x703b4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x703b4f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x703b4f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x703b4f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x1000025f, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x703b4f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x703b4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x703b4f` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x703b4f` | **INT_MULT** | `(unique, 0x100001a4, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 247 | `0x703b4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4), (unique, 0x100001a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 248 | `0x703b4f` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x703b55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 250 | `0x703b55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x703b55` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x703b55` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x703b55` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x703b55` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x703b55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x703b55` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x703b55` | **INT_MULT** | `(unique, 0x100001ac, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 258 | `0x703b55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100001ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x703b5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 260 | `0x703b5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x703b5b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x703b5b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x703b5b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x703b5b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x703b5b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x703b5b` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x703b5b` | **INT_MULT** | `(unique, 0x100001b4, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 268 | `0x703b5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4), (unique, 0x100001b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x703b65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 270 | `0x703b65` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x703b65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x703b65` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x703b65` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x703b65` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x703b65` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x703b65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x703b6a` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000239, 4), (const, 0x10, 4)` | Integer addition |
| 278 | `0x703b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x703b6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x703b77` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 281 | `0x703b77` | **CBRANCH** | `` | `(ram, 0x703a80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 282 | `0x703b77` | **COPY** | `(unique, 0x1000024d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 283 | `0x703b77` | **COPY** | `(unique, 0x10000255, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x703b87` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000251, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x703b87` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x703b87` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x703b87` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x703b87` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x703b87` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x703b87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x703b87` | **COPY** | `(unique, 0x10000245, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x703b8c` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 293 | `0x703b90` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 294 | `0x703b92` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 295 | `0x703b98` | **CBRANCH** | `` | `(ram, 0x703ba0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x703b9a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 297 | `0x703b9a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 298 | `0x703ba0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 299 | `0x703ba0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 300 | `0x703ba0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x703bae` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 302 | `0x703bae` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x703bb5` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 304 | `0x703bbb` | **CALLOTHER** | `(unique, 0x10000299, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 305 | `0x703bbb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000299, 10)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x703bbd` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 307 | `0x703bc3` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 308 | `0x703bc6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 309 | `0x703bc9` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x10000239, 4), (const, 0x10, 4)` | Integer addition |
| 310 | `0x703bc9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x703bc9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 312 | `0x703bc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x703bcc` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 314 | `0x703bd0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 315 | `0x703bd0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 316 | `0x703bd4` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 317 | `0x703bd4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x703bd4` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 319 | `0x703bd4` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| 320 | `0x703bd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x703bd7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 322 | `0x703bd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 323 | `0x703bd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x703bd7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x703bd7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x703bd7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x703bd7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x703bd7` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x703bd7` | **INT_MULT** | `(unique, 0x100001bc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 330 | `0x703bd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (unique, 0x100001bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x703bdd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 332 | `0x703bdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 333 | `0x703bdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x703bdd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x703bdd` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x703bdd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x703bdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x703bdd` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x703bdd` | **INT_MULT** | `(unique, 0x100001c4, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 340 | `0x703bdd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4), (unique, 0x100001c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x703be3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x703be3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x703be3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x703be3` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x703be3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x703be3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x703be3` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x703be3` | **INT_MULT** | `(unique, 0x100001cc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 349 | `0x703be3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100001cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x703bef` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 351 | `0x703bef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 352 | `0x703bef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x703bef` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x703bef` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x703bef` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x703bef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x703bef` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x703bef` | **INT_MULT** | `(unique, 0x100001d4, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 359 | `0x703bef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100001d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x703bf5` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x10000245, 4), (const, 0x18, 4)` | Integer addition |
| 361 | `0x703bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x703bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x703bfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 364 | `0x703bfe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x703bfe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x703bfe` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x703bfe` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x703bfe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x703bfe` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x703bfe` | **INT_MULT** | `(unique, 0x100001dc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 371 | `0x703bfe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100001dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 372 | `0x703bfe` | **COPY** | `(unique, 0x10000235, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x703c0a` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 374 | `0x703c0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x703c0a` | **FLOAT_DIV** | `(unique, 0x100000a9, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 376 | `0x703c0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x703c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 378 | `0x703c10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x703c10` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x703c10` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x703c10` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x703c10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x703c10` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x703c10` | **INT_MULT** | `(unique, 0x100001e4, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 385 | `0x703c10` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100001e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x703c16` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 387 | `0x703c16` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x703c16` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 389 | `0x703c16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x703c1b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 391 | `0x703c1d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 392 | `0x703c1d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x703c21` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 394 | `0x703c23` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 395 | `0x703c23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 396 | `0x703c23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x703c23` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x703c23` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x703c23` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x703c23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x703c23` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x703c23` | **INT_MULT** | `(unique, 0x100001ec, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 403 | `0x703c23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4), (unique, 0x100001ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x703c2b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 405 | `0x703c2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 406 | `0x703c2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x703c2b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x703c2b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x703c2b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x703c2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x703c2b` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x703c2b` | **INT_MULT** | `(unique, 0x100001f4, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 413 | `0x703c2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4), (unique, 0x100001f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x703c31` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 415 | `0x703c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x703c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x703c34` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 418 | `0x703c3c` | **INT2FLOAT** | `(unique, 0x100000b1, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 419 | `0x703c44` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 420 | `0x703c46` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 421 | `0x703c49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 422 | `0x703c49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x703c49` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x703c49` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x703c49` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x703c49` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x703c49` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x703c49` | **INT_MULT** | `(unique, 0x100001fc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 429 | `0x703c49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4), (unique, 0x100001fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x703c4f` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 431 | `0x703c4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 432 | `0x703c4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x703c4f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x703c4f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x703c4f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x703c4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x703c4f` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x703c4f` | **INT_MULT** | `(unique, 0x10000204, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 439 | `0x703c4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000204, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x703c55` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x10000245, 4), (const, 0x18, 4)` | Integer addition |
| 441 | `0x703c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x703c55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x703c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 444 | `0x703c5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x703c5e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x703c5e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x703c5e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x703c5e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x703c5e` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x703c5e` | **INT_MULT** | `(unique, 0x1000020c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 451 | `0x703c5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000020c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x703c64` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000235, 4), (const, 0x80, 4)` | Integer addition |
| 453 | `0x703c64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x703c64` | **FLOAT_DIV** | `(unique, 0x100000b9, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 455 | `0x703c64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x703c6a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x6, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 457 | `0x703c6f` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 458 | `0x703c7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 459 | `0x703c7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x703c7a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x703c7a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x703c7a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x10000263, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x703c7a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x703c7a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x703c7a` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 466 | `0x703c7a` | **INT_MULT** | `(unique, 0x10000214, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 467 | `0x703c7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000214, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 468 | `0x703c7a` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x703c80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 470 | `0x703c80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x703c80` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x703c80` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x703c80` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x703c80` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x703c80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x703c80` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 477 | `0x703c80` | **INT_MULT** | `(unique, 0x1000021c, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 478 | `0x703c80` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4), (unique, 0x1000021c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x703c86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 480 | `0x703c86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x703c86` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x703c86` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x703c86` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x703c86` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x703c86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x703c86` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x703c86` | **INT_MULT** | `(unique, 0x10000224, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer multiplication |
| 488 | `0x703c86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000224, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x703c8c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 490 | `0x703c8c` | **CBRANCH** | `` | `(ram, 0x703c9e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x703c96` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x4, 4), (unique, 0x100000e0,...` | Direct function call |
| 492 | `0x703c96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x703c96` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x703c96` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x703c96` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x703c96` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x703c96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x703c96` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 499 | `0x703c9e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x703c9e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x703c9e` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x703c9e` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x703c9e` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x703c9e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x703ca5` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 506 | `0x703ca5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 507 | `0x703ca5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x703ca5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 509 | `0x703ca5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x703ca5` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 511 | `0x703ca5` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x703ca5` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 513 | `0x703ca5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x703ca5` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 515 | `0x703ca5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x703ca5` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 517 | `0x703ca5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x703ca5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |