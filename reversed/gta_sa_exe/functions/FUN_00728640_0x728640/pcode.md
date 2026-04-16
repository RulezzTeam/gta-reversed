# P-code Listing: `FUN_00728640`

> **Function:** `FUN_00728640` | **Entry:** `0x728640` | **Total ops:** 701

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| ushort | ushort | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728640` | **SUBPIECE** | `(stack, 0x24, 2)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x728640` | **SUBPIECE** | `(stack, 0x27, 1)` | `(stack, 0x24, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x728640` | **SUBPIECE** | `(stack, 0x28, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x728640` | **SUBPIECE** | `(stack, 0x29, 1)` | `(stack, 0x28, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x728640` | **SUBPIECE** | `(stack, 0x2a, 1)` | `(stack, 0x28, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x728640` | **SUBPIECE** | `(stack, 0x2b, 1)` | `(stack, 0x28, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x728640` | **SUBPIECE** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x728640` | **SUBPIECE** | `(stack, 0x2d, 1)` | `(stack, 0x2c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x72864c` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x72864c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x72864c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x72864c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x72864c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x72864c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72864c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72864c` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72864c` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72864c` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72864c` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72864c` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72864c` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72864c` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72864c` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x72864c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x728659` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 25 | `0x728659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x728659` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x728659` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x728659` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x728659` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x728659` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x728659` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x728659` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x728659` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x728659` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x728659` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x728659` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x728659` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x728659` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x728659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x728660` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x72866e` | **CBRANCH** | `` | `(ram, 0x728678, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x728670` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x728678` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x728681` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000434, 4)` | P-code operation |
| 45 | `0x728681` | **INT_ZEXT** | `(unique, 0x10000434, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x728689` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4), (unique, 0x10000100, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x728697` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(stack, 0x14, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x72869d` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000f4, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x72869f` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000d8, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x7286a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c8, 4), (unique, 0x100000e0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x7286b0` | **CBRANCH** | `` | `(ram, 0x7286b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7286b0` | **COPY** | `(unique, 0x10000482, 4)` | `(unique, 0x100000e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7286b4` | **COPY** | `(unique, 0x10000486, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7286b8` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7286cd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7286d1` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000043c, 4)` | P-code operation |
| 57 | `0x7286d1` | **INT_ZEXT** | `(unique, 0x1000043c, 4)` | `(stack, 0x10, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x7286d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x7286d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7286e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x7286e6` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x7286f3` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 63 | `0x7286f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7286f3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7286f3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7286f3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7286f3` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7286f3` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7286f3` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7286f3` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7286f3` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7286f3` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7286f3` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7286f3` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7286f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000e0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7286f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000108, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7286f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7286f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004a6, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7286f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7286f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7286f3` | **COPY** | `(unique, 0x100004a6, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x728707` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100000c8, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x72870e` | **CBRANCH** | `` | `(ram, 0x728716, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x72870e` | **COPY** | `(unique, 0x1000048a, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x728712` | **COPY** | `(unique, 0x1000048e, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x728716` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000048e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x728726` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x728739` | **PIECE** | `(unique, 0x10000385, 2)` | `(stack, 0x28, 1), (stack, 0x27, 1)` | Concatenate two values into a larger one |
| 89 | `0x728739` | **PIECE** | `(unique, 0x10000387, 3)` | `(stack, 0x29, 1), (unique, 0x10000385, 2)` | Concatenate two values into a larger one |
| 90 | `0x728739` | **PIECE** | `(unique, 0x10000381, 4)` | `(stack, 0x2a, 1), (unique, 0x10000387, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 91 | `0x72874c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x10000381, 4)` | Direct function call |
| 92 | `0x72874c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x72874c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x72874c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x72874c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x72874c` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x72874c` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x72874c` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x72874c` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x72874c` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x72874c` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x72874c` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x72874c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000049e, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x72874c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x72874c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x72874c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000128, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x72874c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004aa, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x72874c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004ba, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x72874c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x72874c` | **COPY** | `(unique, 0x10000480, 2)` | `(stack, 0x24, 2)` | Direct copy/assignment of a value |
| 111 | `0x72874c` | **COPY** | `(unique, 0x1000049e, 4)` | `(unique, 0x10000381, 4)` | Direct copy/assignment of a value |
| 112 | `0x72874c` | **COPY** | `(unique, 0x100004aa, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| 113 | `0x72874c` | **COPY** | `(unique, 0x100004ba, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x728756` | **INT_RIGHT** | `(unique, 0x100003b4, 2)` | `(stack, 0x24, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x728759` | **COPY** | `(stack, 0x26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x728759` | **COPY** | `(stack, 0x27, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x728767` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 118 | `0x728767` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x728767` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x728767` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x728767` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x728767` | **INDIRECT** | `(stack, 0x24, 2)` | `(unique, 0x100003b4, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x728767` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x728767` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x728767` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x728767` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x728767` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x728767` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x728767` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x728767` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x728767` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x728767` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x728767` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x728767` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x728767` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x728767` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x728767` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x728767` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x72876c` | **INT_AND** | `(stack, 0x24, 2)` | `(unique, 0x10000480, 2), (const, 0xff, 2)` | Bitwise AND |
| | | | | | |
| 140 | `0x72876f` | **COPY** | `(stack, 0x26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x72876f` | **COPY** | `(stack, 0x27, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x72877e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 143 | `0x72877e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x72877e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x72877e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x72877e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x72877e` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x72877e` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x72877e` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x72877e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x72877e` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x72877e` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x72877e` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x72877e` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x72877e` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x72877e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x72877e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x72877e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x72877e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x72877e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x72877e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x72877e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x72877e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x72877e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x728788` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 166 | `0x728788` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x728788` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x728788` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x728788` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x728788` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x728788` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x728788` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x728788` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x728788` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x728788` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x728788` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x728788` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x728788` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x728788` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x728788` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x728788` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x728788` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x728788` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x728788` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x72878e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x728793` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 187 | `0x728793` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x728793` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x728793` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x728793` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x728793` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x728793` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x728793` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x728793` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x728793` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x728793` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x728793` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x728793` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x728793` | **INDIRECT** | `(stack, 0x2d, 1)` | `(stack, 0x2d, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x728793` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x728793` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x728793` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x728793` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x728793` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x728793` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x72879f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7287a1` | **CBRANCH** | `` | `(ram, 0x728846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7287b3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100000c8, 4)` | Floating-point less-than |
| | | | | | |
| 209 | `0x7287ba` | **CBRANCH** | `` | `(ram, 0x7287c2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7287ba` | **COPY** | `(unique, 0x100004ca, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7287d9` | **COPY** | `(unique, 0x100004ce, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7287dd` | **MULTIEQUAL** | `(unique, 0x1000042c, 4)` | `(unique, 0x100004ca, 4), (unique, 0x100004ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x7287e4` | **FLOAT_SUB** | `(unique, 0x100001ec, 4)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x7287ea` | **INT_SEXT** | `(stack, 0x24, 2)` | `(stack, 0x18, 1)` | Sign-extend integer to a larger bit-width |
| 215 | `0x7287ea` | **INT_SRIGHT** | `(stack, 0x26, 1)` | `(stack, 0x18, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 216 | `0x7287f2` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(unique, 0x1000042c, 4), (unique, 0x100001dc, 4)` | Floating-point subtraction |
| 217 | `0x7287f2` | **INT2FLOAT** | `(unique, 0x100001dc, 4)` | `(unique, 0x1000037a, 4)` | P-code operation |
| 218 | `0x7287f2` | **PIECE** | `(unique, 0x1000037e, 3)` | `(stack, 0x26, 1), (stack, 0x24, 2)` | Concatenate two values into a larger one |
| 219 | `0x7287f2` | **PIECE** | `(unique, 0x1000037a, 4)` | `(stack, 0x26, 1), (unique, 0x1000037e, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 220 | `0x7287fc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cc, 4), (unique, 0x100001ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 221 | `0x7287ff` | **CBRANCH** | `` | `(ram, 0x728807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7287ff` | **COPY** | `(unique, 0x10000492, 4)` | `(unique, 0x100001cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x728803` | **COPY** | `(unique, 0x10000496, 4)` | `(unique, 0x100001ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x728807` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x10000492, 4), (unique, 0x10000496, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x72880f` | **PIECE** | `(unique, 0x100003a0, 2)` | `(stack, 0x2b, 1), (stack, 0x2a, 1)` | Concatenate two values into a larger one |
| 226 | `0x72880f` | **PIECE** | `(unique, 0x100003a2, 3)` | `(stack, 0x2c, 1), (unique, 0x100003a0, 2)` | Concatenate two values into a larger one |
| 227 | `0x72880f` | **PIECE** | `(unique, 0x1000039c, 4)` | `(stack, 0x2d, 1), (unique, 0x100003a2, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 228 | `0x72881c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x728820` | **PIECE** | `(unique, 0x10000397, 2)` | `(stack, 0x2a, 1), (stack, 0x29, 1)` | Concatenate two values into a larger one |
| 230 | `0x728820` | **PIECE** | `(unique, 0x10000399, 3)` | `(stack, 0x2b, 1), (unique, 0x10000397, 2)` | Concatenate two values into a larger one |
| 231 | `0x728820` | **PIECE** | `(unique, 0x10000393, 4)` | `(stack, 0x2c, 1), (unique, 0x10000399, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 232 | `0x728829` | **PIECE** | `(unique, 0x1000038e, 2)` | `(stack, 0x29, 1), (stack, 0x28, 1)` | Concatenate two values into a larger one |
| 233 | `0x728829` | **PIECE** | `(unique, 0x10000390, 3)` | `(stack, 0x2a, 1), (unique, 0x1000038e, 2)` | Concatenate two values into a larger one |
| 234 | `0x728829` | **PIECE** | `(unique, 0x1000038a, 4)` | `(stack, 0x2b, 1), (unique, 0x10000390, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 235 | `0x728833` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (unique, 0x1000038a, 4), (unique, 0x1...` | Direct function call |
| 236 | `0x728833` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x728833` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x728833` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x728833` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x728833` | **INDIRECT** | `(stack, 0x24, 2)` | `(unique, 0x1000049a, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x728833` | **INDIRECT** | `(stack, 0x26, 1)` | `(unique, 0x1000049c, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x728833` | **INDIRECT** | `(stack, 0x27, 1)` | `(unique, 0x1000049d, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x728833` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x728833` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x728833` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x728833` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001d0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x728833` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004ae, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x728833` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000042c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x728833` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x728833` | **COPY** | `(unique, 0x1000049a, 2)` | `(stack, 0x24, 2)` | Direct copy/assignment of a value |
| 251 | `0x728833` | **COPY** | `(unique, 0x1000049c, 1)` | `(stack, 0x26, 1)` | Direct copy/assignment of a value |
| 252 | `0x728833` | **COPY** | `(unique, 0x1000049d, 1)` | `(stack, 0x26, 1)` | Direct copy/assignment of a value |
| 253 | `0x728833` | **COPY** | `(unique, 0x100004ae, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x728839` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x72883e` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 256 | `0x72883e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x72883e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x72883e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x72883e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x72883e` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x72883e` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x72883e` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x72883e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x72883e` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x72883e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x72883e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x72883e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x72883e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x72883e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x728846` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x728846` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x728846` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x728846` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x728846` | **MULTIEQUAL** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (stack, 0x24, 2)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x728846` | **MULTIEQUAL** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (stack, 0x26, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x728846` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (stack, 0x27, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x728846` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x728846` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x728846` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x728846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x728846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x728846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x728846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x72884a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x72884c` | **CBRANCH** | `` | `(ram, 0x728982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x728852` | **INT2FLOAT** | `(unique, 0x100003cf, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 287 | `0x728864` | **FLOAT_MULT** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003cf, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x72886f` | **FLOAT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003bf, 4)` | Floating-point addition |
| | | | | | |
| 289 | `0x728871` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x728877` | **FLOAT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003c3, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 291 | `0x72887f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x72888b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 293 | `0x72888b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x72888b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x72888b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x72888b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x72888b` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x72888b` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x72888b` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x72888b` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x72888b` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x72888b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x72888b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x72888b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003c7, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x72888b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004be, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x72888b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x72888b` | **COPY** | `(unique, 0x100004be, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x728891` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x728896` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 310 | `0x728896` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x728896` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x728896` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x728896` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x728896` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x728896` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x728896` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x728896` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x728896` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x728896` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x728896` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x728896` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x728896` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x728896` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x72889b` | **INT2FLOAT** | `(unique, 0x100003e7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 325 | `0x7288a9` | **FLOAT_MULT** | `(unique, 0x100003d7, 4)` | `(unique, 0x100003e7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x7288b7` | **FLOAT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x100003d7, 4), (unique, 0x100003d7, 4)` | Floating-point addition |
| | | | | | |
| 327 | `0x7288bd` | **FLOAT_SUB** | `(unique, 0x100003df, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100003db, 4)` | Floating-point subtraction |
| | | | | | |
| 328 | `0x7288cf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7288d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 330 | `0x7288d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7288d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7288d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7288d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7288d7` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7288d7` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7288d7` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7288d7` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7288d7` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7288d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7288d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7288d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003df, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7288d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004c2, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7288d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100004c6, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7288d7` | **COPY** | `(unique, 0x100004c2, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 345 | `0x7288d7` | **COPY** | `(unique, 0x100004c6, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7288dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x7288e2` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 348 | `0x7288e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7288e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7288e2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7288e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7288e2` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7288e2` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7288e2` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7288e2` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7288e2` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7288e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7288e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7288e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7288e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7288e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x7288e7` | **INT2FLOAT** | `(unique, 0x100003ff, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 363 | `0x7288f5` | **FLOAT_MULT** | `(unique, 0x100003ef, 4)` | `(unique, 0x100003ff, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x728903` | **FLOAT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003ef, 4), (unique, 0x100003ef, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x728909` | **FLOAT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x100003f3, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 366 | `0x72890d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x72891b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x728923` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 369 | `0x728923` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x728923` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x728923` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x728923` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x728923` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x728923` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x728923` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x728923` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x728923` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x728923` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x728923` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x728923` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004b2, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x728923` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003f7, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x728923` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x728923` | **COPY** | `(unique, 0x100004b2, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x728929` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x72892e` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 386 | `0x72892e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72892e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72892e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x72892e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x72892e` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x72892e` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x72892e` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x72892e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x72892e` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x72892e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x72892e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x72892e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x72892e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x72892e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x728933` | **INT2FLOAT** | `(unique, 0x10000417, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 401 | `0x728941` | **FLOAT_MULT** | `(unique, 0x10000407, 4)` | `(unique, 0x10000417, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 402 | `0x72894e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x728956` | **FLOAT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000407, 4), (unique, 0x10000407, 4)` | Floating-point addition |
| | | | | | |
| 404 | `0x72895b` | **FLOAT_SUB** | `(unique, 0x1000040f, 4)` | `(unique, 0x100000c8, 4), (unique, 0x1000040b, 4)` | Floating-point subtraction |
| | | | | | |
| 405 | `0x72896f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 406 | `0x72896f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x72896f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x72896f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x72896f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x72896f` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x72896f` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x72896f` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x72896f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x72896f` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x72896f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x72896f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004a2, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x72896f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004b6, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x72896f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000040f, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x72896f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x72896f` | **COPY** | `(unique, 0x100004a2, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 421 | `0x72896f` | **COPY** | `(unique, 0x100004b6, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x728975` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x72897a` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 424 | `0x72897a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x72897a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x72897a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x72897a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x72897a` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x72897a` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x72897a` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x72897a` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x72897a` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x72897a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x72897a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x72897a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x72897a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x72897a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x728982` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x728982` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x728982` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x728982` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x728982` | **MULTIEQUAL** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (stack, 0x24, 2)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x728982` | **MULTIEQUAL** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (stack, 0x26, 1)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x728982` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (stack, 0x27, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x728982` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x728982` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x728982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x728982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x728982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x728982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x728982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x728986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x728988` | **CBRANCH** | `` | `(ram, 0x728a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x728992` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 455 | `0x728992` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x728992` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x728992` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x728992` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x728992` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x728992` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x728992` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x728992` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x728992` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x728992` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x728992` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x728992` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x728992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x728992` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x728998` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x7289a2` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 471 | `0x7289a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7289a2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7289a2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7289a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7289a2` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7289a2` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7289a2` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7289a2` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7289a2` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7289a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7289a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7289a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7289a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7289a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7289a2` | **PTRSUB** | `(unique, 0x1000044c, 4)` | `(const, 0x0, 4), (const, 0x872a14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x7289a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x7289ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x7289b1` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 489 | `0x7289b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7289b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7289b1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7289b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7289b1` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7289b1` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7289b1` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7289b1` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7289b1` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7289b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7289b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7289b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7289b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7289b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x7289bb` | **CALL** | `` | `(ram, 0x7194d0, 8), (stack, 0x4, 4)` | Direct function call |
| 504 | `0x7289bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7289bb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7289bb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7289bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7289bb` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7289bb` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7289bb` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7289bb` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7289bb` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7289bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7289bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7289bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7289bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7289bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x7289c5` | **CALL** | `` | `(ram, 0x7194f0, 8), (unique, 0x100000c8, 4)` | Direct function call |
| 519 | `0x7289c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7289c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7289c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7289c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7289c5` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7289c5` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7289c5` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7289c5` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7289c5` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7289c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7289c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7289c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7289c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7289c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x7289d8` | **CALL** | `(unique, 0x100004de, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 534 | `0x7289d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7289d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7289d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7289d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7289d8` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7289d8` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7289d8` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7289d8` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7289d8` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7289d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7289d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7289d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7289d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7289d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7289d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7289dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 550 | `0x7289e0` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 551 | `0x7289e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7289e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7289e0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7289e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7289e0` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7289e0` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7289e0` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7289e0` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7289e0` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7289e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7289e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7289e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7289e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7289e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x7289e7` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 566 | `0x7289e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7289e7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7289e7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7289e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7289e7` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7289e7` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7289e7` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7289e7` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7289e7` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7289e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7289e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7289e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7289e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7289e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x7289ee` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 581 | `0x7289ee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7289ee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7289ee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7289ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7289ee` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7289ee` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7289ee` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7289ee` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7289ee` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7289ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7289ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7289ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7289ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7289ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x7289f7` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 596 | `0x728a08` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 597 | `0x728a11` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000304, 4), (unique, 0x1...` | Direct function call |
| 598 | `0x728a11` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x728a11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x728a11` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x728a11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x728a11` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x728a11` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x728a11` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x728a11` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x728a11` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x728a11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x728a11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x728a11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x728a11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x728a1d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 612 | `0x728a1d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x728a1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x728a1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x728a1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x728a1d` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x728a1d` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x728a1d` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x728a1d` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x728a1d` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x728a1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x728a1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x728a1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x728a1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x728a2b` | **INT2FLOAT** | `(unique, 0x10000320, 4)` | `(unique, 0x10000448, 4)` | P-code operation |
| 626 | `0x728a2b` | **INT_ZEXT** | `(unique, 0x10000448, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 627 | `0x728a33` | **FLOAT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 628 | `0x728a3d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000318, 4), (unique, 0x10000320, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 629 | `0x728a40` | **CBRANCH** | `` | `(ram, 0x728a51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x728a44` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 631 | `0x728a44` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x728a44` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x728a44` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x728a44` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x728a44` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x728a44` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x728a44` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x728a44` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x728a44` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x728a44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x728a44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x728a44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x728a44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x728a4c` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x0, 2), (const, 0x5, 2)` | Integer addition |
| | | | | | |
| 645 | `0x728a4f` | **BRANCH** | `` | `(ram, 0x728a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x728a53` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 647 | `0x728a53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x728a53` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x728a53` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x728a53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x728a53` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x728a53` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x728a53` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x728a53` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x728a53` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x728a53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x728a53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x728a53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x728a53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x728a5b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x728a5b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x728a5b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x728a5b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (stack, 0x24, 2)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (stack, 0x26, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (stack, 0x27, 1)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x728a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x728a5b` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x728a5f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 675 | `0x728a63` | **FLOAT_ADD** | `(unique, 0x10000420, 4)` | `(stack, 0x8, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 676 | `0x728a78` | **INT2FLOAT** | `(unique, 0x10000344, 4)` | `(unique, 0x10000444, 4)` | P-code operation |
| 677 | `0x728a78` | **INT_ZEXT** | `(unique, 0x10000444, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 678 | `0x728a7f` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000344, 4), (unique, 0x1...` | Direct function call |
| 679 | `0x728a7f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x728a7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x728a7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x728a7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x728a7f` | **INDIRECT** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x728a7f` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x728a7f` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x728a7f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x728a7f` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x728a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x728a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x728a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x728a7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 692 | `0x728a87` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x728a87` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x728a87` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x728a87` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x728a8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 697 | `0x728a8c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 698 | `0x728a8c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 699 | `0x728a8c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 700 | `0x728a8c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |