# P-code Listing: `FUN_00423940`

> **Function:** `FUN_00423940` | **Entry:** `0x423940` | **Total ops:** 451

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423940` | **COPY** | `(unique, 0x1000061a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x42394d` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 2 | `0x42394d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x42394d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x42394d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x423951` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb78, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 6 | `0x42395b` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 7 | `0x423965` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 8 | `0x42396f` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 9 | `0x423971` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x423973` | **CBRANCH** | `` | `(ram, 0x423a90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x423979` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 12 | `0x423979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x423979` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x42397f` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x42397f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x42397f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x423982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x423984` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(stack, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 19 | `0x423984` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x423984` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x423984` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x423984` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x42398a` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 24 | `0x42398a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x42398a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x42398d` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x423997` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 28 | `0x423997` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x423997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x42399a` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x4239a4` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 32 | `0x4239a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4239a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4239a7` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x4239ad` | **CBRANCH** | `` | `(ram, 0x4239b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4239af` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x4239af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4239b2` | **BRANCH** | `` | `(ram, 0x4239b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4239b4` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x4239b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4239b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4239b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4239b7` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 44 | `0x4239b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x4239c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4239c2` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000030, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 47 | `0x4239c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4239c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 49 | `0x4239c9` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x4239df` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 51 | `0x4239e3` | **CALLOTHER** | `(unique, 0x1000064a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 52 | `0x4239e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000064a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4239e5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 54 | `0x4239e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 55 | `0x4239ed` | **CALLOTHER** | `(unique, 0x10000654, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 56 | `0x4239ed` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000654, 10)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4239ef` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 58 | `0x4239f3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 59 | `0x4239f3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4239f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4239f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4239f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4239f3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4239f3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4239f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000074, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4239f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000060, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4239f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000040, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4239f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4239fc` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x423a0a` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x423a18` | **COPY** | `(unique, 0x100000dc, 4)` | `(const, 0xc2700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x423a2c` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000084, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x423a30` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x423a38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x423a41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x423a45` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000ac, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x423a4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x423a57` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc2700000, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x423a5f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 80 | `0x423a5f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x423a5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x423a5f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x423a5f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x423a5f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x423a5f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000098, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000c4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000010c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000dc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x423a5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x423a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x423a69` | **CBRANCH** | `` | `(ram, 0x423a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x423a6f` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000061a, 4), (const, 0x9b0, 4)` | Integer addition |
| 97 | `0x423a6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x423a6f` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 99 | `0x423a6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x423a75` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(unique, 0x1000061a, 4), (const, 0x9ac, 4)` | Integer addition |
| 101 | `0x423a75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x423a75` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 103 | `0x423a75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x423a80` | **CBRANCH** | `` | `(ram, 0x423a8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x423a84` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x1000061a, 4), (const, 0x9ac, 4)` | Integer addition |
| 106 | `0x423a84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x423a84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x423a8a` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x1000061a, 4), (const, 0x9ac, 4)` | Integer addition |
| 109 | `0x423a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 110 | `0x423a8a` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x423a8a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x423a8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x423a8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x423a90` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(unique, 0x1000061a, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x423a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x423a90` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x423a90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x423a90` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x423a90` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x423a90` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x423a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x423a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x423a93` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x423a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x423a93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x423a96` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 134 | `0x423a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x423a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x423a9b` | **CALL** | `(unique, 0x1000067a, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 137 | `0x423a9b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x423a9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x423a9b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x423a9b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x423a9b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x423a9b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x423a9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x423a9b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000067a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x423aa0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 152 | `0x423aa4` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x1000061a, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x423aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x423aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x423aaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x423aac` | **CBRANCH** | `` | `(ram, 0x423ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x423aae` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 158 | `0x423ab1` | **BRANCH** | `` | `(ram, 0x423ab6, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x423ab3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000061a, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 160 | `0x423ab6` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(unique, 0x1000061a, 4), (const, 0x4c, 4)` | Integer addition |
| 161 | `0x423ab6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x423ab6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x423ab6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x423ab9` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x423abf` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x423abf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x423abf` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 168 | `0x423abf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x423ac2` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(unique, 0x1000061a, 4), (const, 0x998, 4)` | Integer addition |
| 170 | `0x423ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x423ac2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x423ac2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x423ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x423acc` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(unique, 0x1000061a, 4), (const, 0x9ac, 4)` | Integer addition |
| 175 | `0x423acc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x423acc` | **FLOAT_SUB** | `(unique, 0x10000148, 4)` | `(unique, 0xa900, 4), (unique, 0x10000144, 4)` | Floating-point subtraction |
| 177 | `0x423acc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x423ada` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 179 | `0x423add` | **CBRANCH** | `` | `(ram, 0x423ae7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x423adf` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000148, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x423ae5` | **BRANCH** | `` | `(ram, 0x423aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x423ae7` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x423aed` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x1000061a, 4), (const, 0x998, 4)` | Integer addition |
| 184 | `0x423aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 185 | `0x423aed` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x423aed` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x423aed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x423aed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x423af3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 190 | `0x423af3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x423af3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x423af3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x423af3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x423af3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x423af3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x423af3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x423af8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0x423aff` | **INT2FLOAT** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 205 | `0x423b03` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(unique, 0x100001c8, 4), (const, 0x40e00000, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x423b09` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x423b0f` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(unique, 0x1000061a, 4), (const, 0x998, 4)` | Integer addition |
| 208 | `0x423b0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x423b0f` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 210 | `0x423b0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x423b15` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000184, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 212 | `0x423b1b` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x1000061a, 4), (const, 0x998, 4)` | Integer addition |
| 213 | `0x423b1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 214 | `0x423b1b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x423b1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x423b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x423b26` | **CBRANCH** | `` | `(ram, 0x423b45, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x423b36` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbe99999a, 4), (unique, 0x10000184, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 219 | `0x423b39` | **CBRANCH** | `` | `(ram, 0x423b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x423b3d` | **COPY** | `(unique, 0x100001b4, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x423b43` | **BRANCH** | `` | `(ram, 0x423b5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x423b45` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000184, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 223 | `0x423b50` | **CBRANCH** | `` | `(ram, 0x423b5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x423b54` | **COPY** | `(unique, 0x100001b0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x423b5a` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(unique, 0x1000061a, 4), (const, 0x998, 4)` | Integer addition |
| 226 | `0x423b5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 227 | `0x423b5a` | **MULTIEQUAL** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000184, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x423b5a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x423b5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x423b5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x423b64` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 232 | `0x423b70` | **FLOAT_LESS** | `(unique, 0x10000613, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000614, 4)` | Floating-point less-than |
| | | | | | |
| 233 | `0x423b73` | **CBRANCH** | `` | `(ram, 0x423b93, 1), (unique, 0x10000613, 1)` | Conditional branch based on boolean condition |
| 234 | `0x423b73` | **MULTIEQUAL** | `(unique, 0x10000614, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x423b80` | **FLOAT_SUB** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000614, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x423b93` | **FLOAT_LESS** | `(unique, 0x100005c5, 1)` | `(unique, 0x100005c6, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 237 | `0x423b9e` | **CBRANCH** | `` | `(ram, 0x423bb3, 1), (unique, 0x100005c5, 1)` | Conditional branch based on boolean condition |
| 238 | `0x423b9e` | **MULTIEQUAL** | `(unique, 0x100005c6, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000614, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x423ba0` | **FLOAT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x100005c6, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x423bb3` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100005c6, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x423bb9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001f4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 242 | `0x423bbf` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x1000061a, 4), (const, 0x98c, 4)` | Integer addition |
| 243 | `0x423bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 244 | `0x423bbf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x423bbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x423bbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x423bca` | **CBRANCH** | `` | `(ram, 0x423be9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x423bda` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbf800000, 4), (unique, 0x100001f4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 249 | `0x423bdd` | **CBRANCH** | `` | `(ram, 0x423be9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x423be1` | **COPY** | `(unique, 0x10000224, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x423be7` | **BRANCH** | `` | `(ram, 0x423bfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x423be9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001f4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 253 | `0x423bf4` | **CBRANCH** | `` | `(ram, 0x423bfe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x423bf8` | **COPY** | `(unique, 0x10000220, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x423bfe` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(unique, 0x1000061a, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x423bfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x423bfe` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000224, 4), (unique, 0x100001f4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x423bfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x423c01` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x1000061a, 4), (const, 0x98c, 4)` | Integer addition |
| 260 | `0x423c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 261 | `0x423c01` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x423c01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x423c01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x423c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x423c09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x423c0c` | **CBRANCH** | `` | `(ram, 0x423c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x423c0e` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(unique, 0x1000061a, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x423c0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x423c11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x423c15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 271 | `0x423c15` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x423c1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x423c1b` | **FLOAT_SUB** | `(unique, 0x1000042c, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 274 | `0x423c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x423c1e` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(unique, 0x1000061a, 4), (const, 0x4c, 4)` | Integer addition |
| 276 | `0x423c1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x423c1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x423c21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x423c21` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 280 | `0x423c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x423c24` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x1000061a, 4), (const, 0x48, 4)` | Integer addition |
| 282 | `0x423c24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x423c24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x423c27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x423c27` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 286 | `0x423c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x423c2a` | **FLOAT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x1000046c, 4), (unique, 0x10000444, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x423c2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x423c2e` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(unique, 0x1000061a, 4), (const, 0x44, 4)` | Integer addition |
| 290 | `0x423c2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x423c2e` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 292 | `0x423c2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x423c31` | **FLOAT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x10000460, 4), (unique, 0x1000044c, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x423c37` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(unique, 0x1000061a, 4), (const, 0x4c, 4)` | Integer addition |
| 295 | `0x423c37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x423c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x423c3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x423c3a` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 299 | `0x423c3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x423c3d` | **INT_ADD** | `(unique, 0x100006c8, 4)` | `(unique, 0x1000061a, 4), (const, 0x48, 4)` | Integer addition |
| 301 | `0x423c3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x423c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x423c40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x423c40` | **FLOAT_MULT** | `(unique, 0x100004a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 305 | `0x423c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x423c43` | **FLOAT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x100004a8, 4), (unique, 0x10000480, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x423c45` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(unique, 0x1000061a, 4), (const, 0x44, 4)` | Integer addition |
| 308 | `0x423c45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x423c45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x423c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x423c48` | **FLOAT_MULT** | `(unique, 0x1000049c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 312 | `0x423c48` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x423c4b` | **FLOAT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x1000049c, 4), (unique, 0x10000488, 4)` | Floating-point addition |
| | | | | | |
| 314 | `0x423c53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x423c53` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x1000042c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 316 | `0x423c53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x423c58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 318 | `0x423c58` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(unique, 0x1000025c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x423c5a` | **FLOAT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003b0, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x423c5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x423c5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x423c5f` | **FLOAT_MULT** | `(unique, 0x100003e4, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x423c65` | **FLOAT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003b8, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x423c6b` | **FLOAT_MULT** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000458, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x423c71` | **FLOAT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003d8, 4), (unique, 0x100003c4, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x423c77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x423c77` | **FLOAT_MULT** | `(unique, 0x1000037c, 4)` | `(unique, 0x1000042c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 328 | `0x423c77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x423c7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x423c7c` | **FLOAT_MULT** | `(unique, 0x100002bc, 4)` | `(unique, 0x1000025c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 331 | `0x423c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x423c7f` | **FLOAT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002bc, 4), (unique, 0x1000037c, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x423c81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x423c81` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x423c84` | **FLOAT_MULT** | `(unique, 0x10000368, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x423c8a` | **FLOAT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x10000368, 4), (unique, 0x100002c0, 4)` | Floating-point addition |
| | | | | | |
| 337 | `0x423c90` | **FLOAT_MULT** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000494, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x423c96` | **FLOAT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x1000035c, 4), (unique, 0x100002cc, 4)` | Floating-point addition |
| | | | | | |
| 339 | `0x423c9c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 340 | `0x423cab` | **CBRANCH** | `` | `(ram, 0x423caf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x423cab` | **COPY** | `(unique, 0x10000622, 4)` | `(unique, 0x100003d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x423cad` | **FLOAT_NEG** | `(unique, 0x100004c8, 4)` | `(unique, 0x100003d0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 343 | `0x423caf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x100004c4, 4)` | Floating-point less-than-or-equal |
| 344 | `0x423caf` | **MULTIEQUAL** | `(unique, 0x100004c4, 4)` | `(unique, 0x10000622, 4), (unique, 0x100004c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x423cba` | **CBRANCH** | `` | `(ram, 0x423cc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x423cc0` | **INT_ADD** | `(unique, 0x100006d4, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 347 | `0x423cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 348 | `0x423cc0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x423cc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x423cc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x423cc6` | **BRANCH** | `` | `(ram, 0x423cd8, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x423ccc` | **FLOAT_MULT** | `(unique, 0x100004d4, 4)` | `(unique, 0x100003d0, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x423cd2` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 354 | `0x423cd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 355 | `0x423cd2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x423cd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x423cd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x423cd8` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 359 | `0x423cd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x423cd8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x423cd8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x423cd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x423cde` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f400000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 364 | `0x423ce9` | **CBRANCH** | `` | `(ram, 0x423d0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x423ceb` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 366 | `0x423ceb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x423ceb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x423cfd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbf400000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 369 | `0x423d00` | **CBRANCH** | `` | `(ram, 0x423d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x423d02` | **COPY** | `(unique, 0x100004f4, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x423d08` | **BRANCH** | `` | `(ram, 0x423d2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x423d0a` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 373 | `0x423d0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 374 | `0x423d0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x423d10` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f400000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 376 | `0x423d1b` | **CBRANCH** | `` | `(ram, 0x423d25, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x423d1d` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 378 | `0x423d1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x423d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x423d23` | **BRANCH** | `` | `(ram, 0x423d2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x423d25` | **COPY** | `(unique, 0x100004fc, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x423d2b` | **INT_ADD** | `(unique, 0x100006e8, 4)` | `(unique, 0x1000061a, 4), (const, 0x994, 4)` | Integer addition |
| 383 | `0x423d2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 384 | `0x423d2b` | **MULTIEQUAL** | `(unique, 0x100004f8, 4)` | `(unique, 0x100004f4, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x423d2b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x423d2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x423d2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x423d31` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 389 | `0x423d3e` | **CBRANCH** | `` | `(ram, 0x423d42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x423d3e` | **COPY** | `(unique, 0x1000061e, 4)` | `(unique, 0x100002d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x423d40` | **FLOAT_NEG** | `(unique, 0x1000033c, 4)` | `(unique, 0x100002d8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 392 | `0x423d42` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x10000338, 4)` | Floating-point less-than-or-equal |
| 393 | `0x423d42` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(unique, 0x1000061e, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x423d4d` | **CBRANCH** | `` | `(ram, 0x423d5d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x423d55` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 396 | `0x423d55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 397 | `0x423d55` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x423d55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x423d55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x423d5b` | **BRANCH** | `` | `(ram, 0x423d69, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x423d5d` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0x100002d8, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 402 | `0x423d63` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 403 | `0x423d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 404 | `0x423d63` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x423d63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x423d63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x423d69` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 408 | `0x423d69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x423d69` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x423d69` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x423d69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x423d6f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 413 | `0x423d7a` | **CBRANCH** | `` | `(ram, 0x423da3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x423d7c` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 415 | `0x423d7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 416 | `0x423d7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x423d8e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| | | | | | |
| 418 | `0x423d91` | **CBRANCH** | `` | `(ram, 0x423da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x423d94` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 420 | `0x423d94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf00000...` | Store value to memory address |
| 421 | `0x423d94` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x423d94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x423d94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x423da2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 425 | `0x423da2` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 426 | `0x423da2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x423da3` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 428 | `0x423da3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x423da3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x423da9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 431 | `0x423db4` | **CBRANCH** | `` | `(ram, 0x423dc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x423db6` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 433 | `0x423db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x423db6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x423dbd` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 436 | `0x423dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 437 | `0x423dbd` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x423dbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x423dbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x423dc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 441 | `0x423dc7` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 442 | `0x423dc7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x423dc9` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x1000061a, 4), (const, 0x990, 4)` | Integer addition |
| 444 | `0x423dc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 445 | `0x423dc9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x423dc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x423dc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x423dd7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 449 | `0x423dd7` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 450 | `0x423dd7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |