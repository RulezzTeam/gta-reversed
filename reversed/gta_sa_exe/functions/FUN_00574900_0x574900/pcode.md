# P-code Listing: `FUN_00574900`

> **Function:** `FUN_00574900` | **Entry:** `0x574900` | **Total ops:** 651

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_0040211f` | `0x55a780` | — | [method.md](../thunk_FUN_0040211f_0x55a780/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |
| `FUN_00559080` | `0x559080` | — | [method.md](../FUN_00559080_0x559080/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0055a210` | `0x55a210` | — | [method.md](../FUN_0055a210_0x55a210/method.md) | No |
| `FUN_00718660` | `0x718660` | — | [method.md](../FUN_00718660_0x718660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| undefined2 | undefined2 | — |
| char * | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574924` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x574924` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x574924` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x574924` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x574924` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x574924` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x574924` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x574924` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x574924` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x574929` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdff8, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x574933` | **CBRANCH** | `` | `(ram, 0x574944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x574933` | **COPY** | `(unique, 0x100006f6, 1)` | `(ram, 0x8cdff8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x574935` | **COPY** | `(ram, 0x8cdff4, 4)` | `(const, 0xc2f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x57493f` | **COPY** | `(unique, 0x100006f7, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x574944` | **MULTIEQUAL** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (ram, 0x8cdff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x574944` | **MULTIEQUAL** | `(ram, 0x8cdff8, 1)` | `(unique, 0x100006f6, 1), (unique, 0x100006f7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x57494e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55a780, 8), (const, 0x1869f, 4), (register, 0x0, 1)` | Direct function call |
| 17 | `0x57494e` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57494e` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57494e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57494e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57494e` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57494e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57494e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57494e` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x574957` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 26 | `0x574957` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x574957` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x574957` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x574957` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x574957` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x574957` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x574957` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x574957` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x574969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x57496b` | **CBRANCH** | `` | `(ram, 0x574977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x57496d` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x574975` | **BRANCH** | `` | `(ram, 0x574987, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x574977` | **INT2FLOAT** | `(unique, 0x100003be, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 39 | `0x57497d` | **FLOAT_MULT** | `(unique, 0x100003ba, 4)` | `(unique, 0x100003be, 4), (const, 0x3adb6db7, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x574987` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100003ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x574991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x574993` | **CBRANCH** | `` | `(ram, 0x57499f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x574995` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x57499d` | **BRANCH** | `` | `(ram, 0x5749af, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x57499f` | **INT2FLOAT** | `(unique, 0x100003ca, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 46 | `0x5749a5` | **FLOAT_MULT** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003ca, 4), (const, 0x39f5c290, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x5749af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x100003c6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5749b9` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xffffffffffffff78, 4), (stac...` | Direct function call |
| 49 | `0x5749b9` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5749b9` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5749b9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5749b9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5749b9` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5749b9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5749b9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5749b9` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5749cc` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba826c, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x5749da` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x28, 4), (unique, 0x100006f8, 4)` | Unsigned integer less-than (<) |
| 59 | `0x5749da` | **CBRANCH** | `` | `(ram, 0x574a4a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5749da` | **CAST** | `(unique, 0x100006f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5749dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5749dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006fc, 4)` | Load value from memory address |
| 63 | `0x5749dc` | **CAST** | `(unique, 0x100006fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5749e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x5749ea` | **CBRANCH** | `` | `(ram, 0x574a44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5749ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 67 | `0x5749ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5749ef` | **CBRANCH** | `` | `(ram, 0x574a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5749f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x5749f3` | **CBRANCH** | `` | `(ram, 0x574a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5749fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5749fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000708, 4)` | Load value from memory address |
| 73 | `0x5749fb` | **FLOAT_DIV** | `(unique, 0x100003d4, 4)` | `(const, 0x42c80000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 74 | `0x5749fb` | **CAST** | `(unique, 0x10000708, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5749fe` | **FLOAT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (ram, 0x8cdff4, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x574a04` | **BRANCH** | `` | `(ram, 0x574a3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x574a06` | **INT2FLOAT** | `(unique, 0x1000041c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 78 | `0x574a0c` | **FLOAT_MULT** | `(unique, 0x10000414, 4)` | `(unique, 0x1000041c, 4), (const, 0x3e649249, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x574a12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x574a12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000704, 4)` | Load value from memory address |
| 81 | `0x574a12` | **FLOAT_DIV** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000414, 4), (unique, 0xa900, 4)` | Floating-point division |
| 82 | `0x574a12` | **CAST** | `(unique, 0x10000704, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x574a15` | **FLOAT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x1000040c, 4), (ram, 0x8cdff4, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x574a1b` | **BRANCH** | `` | `(ram, 0x574a3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x574a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x574a1f` | **CBRANCH** | `` | `(ram, 0x574a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x574a21` | **COPY** | `(unique, 0x100003fc, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x574a27` | **BRANCH** | `` | `(ram, 0x574a35, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x574a29` | **INT2FLOAT** | `(unique, 0x100003f8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 90 | `0x574a2f` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003f8, 4), (const, 0x3e649249, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x574a35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x574a35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000700, 4)` | Load value from memory address |
| 93 | `0x574a35` | **FLOAT_DIV** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003ec, 4), (unique, 0xa900, 4)` | Floating-point division |
| 94 | `0x574a35` | **MULTIEQUAL** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003fc, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x574a35` | **CAST** | `(unique, 0x10000700, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x574a38` | **FLOAT_SUB** | `(unique, 0x100003e0, 4)` | `(ram, 0x8cdff4, 4), (unique, 0x100003e4, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x574a44` | **COPY** | `(ram, 0xba826c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 98 | `0x574a44` | **MULTIEQUAL** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (unique, 0x100003d8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x574a4a` | **MULTIEQUAL** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (ram, 0x8cdff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x574a4a` | **MULTIEQUAL** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (ram, 0xba826c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x574a4e` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x574a52` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 103 | `0x574a52` | **CBRANCH** | `` | `(ram, 0x574f7c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x574a52` | **COPY** | `(unique, 0x100006f2, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x574a58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 106 | `0x574a58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006f2, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x574a58` | **MULTIEQUAL** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (ram, 0x8cdff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x574a58` | **MULTIEQUAL** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (ram, 0x8cdff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x574a58` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x574a58` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x574a58` | **MULTIEQUAL** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (ram, 0xba826c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x574a58` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x574a58` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x574a58` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x574a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x574a5a` | **CBRANCH** | `` | `(ram, 0x574a6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x574a5c` | **COPY** | `(unique, 0x10000429, 4)` | `(const, 0x42580000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x574a62` | **COPY** | `(unique, 0x100004f9, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x574a68` | **BRANCH** | `` | `(ram, 0x574a84, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x574a6a` | **INT2FLOAT** | `(unique, 0x10000509, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 121 | `0x574a74` | **FLOAT_MULT** | `(unique, 0x10000501, 4)` | `(unique, 0x10000509, 4), (const, 0x3df6db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x574a7e` | **FLOAT_MULT** | `(unique, 0x100004ed, 4)` | `(unique, 0x10000509, 4), (const, 0x3de49249, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x574a84` | **MULTIEQUAL** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (unique, 0x10000501, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x574a84` | **MULTIEQUAL** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004f9, 4), (unique, 0x100004ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x574a84` | **INT2FLOAT** | `(unique, 0x100004fd, 4)` | `(unique, 0x1000070c, 4)` | P-code operation |
| 126 | `0x574a84` | **CAST** | `(unique, 0x1000070c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x574a88` | **FLOAT_MULT** | `(unique, 0x10000431, 4)` | `(unique, 0x100004fd, 4), (unique, 0x1000042d, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x574a8c` | **FLOAT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (unique, 0x100004e9, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x574a8e` | **FLOAT_SUB** | `(unique, 0x10000439, 4)` | `(unique, 0x10000435, 4), (ram, 0x8cdff4, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x574aa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 131 | `0x574aa0` | **MULTIEQUAL** | `(unique, 0x1000043d, 4)` | `(unique, 0x10000439, 4), (unique, 0x100004c1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x574aa2` | **CBRANCH** | `` | `(ram, 0x574aac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x574aa4` | **COPY** | `(unique, 0x100004bd, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x574aaa` | **BRANCH** | `` | `(ram, 0x574ab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x574aac` | **INT2FLOAT** | `(unique, 0x100004b9, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 136 | `0x574ab2` | **FLOAT_MULT** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004b9, 4), (const, 0x3de49249, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x574ab8` | **MULTIEQUAL** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x574aba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100004ad, 4), (unique, 0x1000043d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 139 | `0x574ac3` | **CBRANCH** | `` | `(ram, 0x574aea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x574ac5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x574ac7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 142 | `0x574ace` | **INT2FLOAT** | `(unique, 0x100004e1, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 143 | `0x574ad2` | **FLOAT_MULT** | `(unique, 0x100004d9, 4)` | `(unique, 0x100004e1, 4), (const, 0x42580000, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x574ad8` | **CBRANCH** | `` | `(ram, 0x574ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x574ada` | **FLOAT_MULT** | `(unique, 0x100004d1, 4)` | `(unique, 0x100004d9, 4), (unique, 0x100004d5, 4)` | Floating-point multiplication |
| 146 | `0x574ada` | **INT2FLOAT** | `(unique, 0x100004d5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 147 | `0x574ae0` | **FLOAT_MULT** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004d1, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x574ae6` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x100004c5, 4), (unique, 0x1000043d, 4)` | Floating-point addition |
| 149 | `0x574ae6` | **MULTIEQUAL** | `(unique, 0x100004c5, 4)` | `(unique, 0x100004d9, 4), (unique, 0x100004c9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x574ae8` | **BRANCH** | `` | `(ram, 0x574aa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x574aee` | **INT2FLOAT** | `(unique, 0x1000050e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 152 | `0x574af8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 153 | `0x574af8` | **MULTIEQUAL** | `(unique, 0x10000441, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000489, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x574afa` | **CBRANCH** | `` | `(ram, 0x574b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x574afc` | **COPY** | `(unique, 0x1000046d, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x574b02` | **BRANCH** | `` | `(ram, 0x574b0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x574b08` | **FLOAT_MULT** | `(unique, 0x10000461, 4)` | `(unique, 0x1000050e, 4), (const, 0x3de49249, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x574b0e` | **MULTIEQUAL** | `(unique, 0x1000045d, 4)` | `(unique, 0x1000046d, 4), (unique, 0x10000461, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x574b12` | **FLOAT_SUB** | `(unique, 0x10000459, 4)` | `(unique, 0x1000050e, 4), (unique, 0x1000045d, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x574b1c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000441, 4), (unique, 0x10000459, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 161 | `0x574b1f` | **CBRANCH** | `` | `(ram, 0x574b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x574b21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x574b23` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 164 | `0x574b2a` | **INT2FLOAT** | `(unique, 0x100004a9, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 165 | `0x574b2e` | **FLOAT_MULT** | `(unique, 0x100004a1, 4)` | `(unique, 0x100004a9, 4), (const, 0x42580000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x574b34` | **CBRANCH** | `` | `(ram, 0x574b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x574b36` | **FLOAT_MULT** | `(unique, 0x10000499, 4)` | `(unique, 0x100004a1, 4), (unique, 0x1000050e, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x574b3a` | **FLOAT_MULT** | `(unique, 0x10000491, 4)` | `(unique, 0x10000499, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x574b40` | **FLOAT_SUB** | `(unique, 0x10000489, 4)` | `(unique, 0x10000441, 4), (unique, 0x1000048d, 4)` | Floating-point subtraction |
| 170 | `0x574b40` | **MULTIEQUAL** | `(unique, 0x1000048d, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000491, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x574b42` | **BRANCH** | `` | `(ram, 0x574af8, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x574b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x574b52` | **CBRANCH** | `` | `(ram, 0x574b5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x574b54` | **COPY** | `(unique, 0x10000455, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x574b5a` | **BRANCH** | `` | `(ram, 0x574b66, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x574b60` | **FLOAT_MULT** | `(unique, 0x10000449, 4)` | `(unique, 0x1000050e, 4), (const, 0x3de49249, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x574b66` | **MULTIEQUAL** | `(unique, 0x10000445, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000449, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x574b6e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000445, 4), (unique, 0x10000441, 4)` | Floating-point less-than |
| | | | | | |
| 179 | `0x574b71` | **CBRANCH** | `` | `(ram, 0x574f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x574b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x574b79` | **CBRANCH** | `` | `(ram, 0x574b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x574b7b` | **COPY** | `(unique, 0x10000485, 4)` | `(const, 0x43b40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x574b81` | **BRANCH** | `` | `(ram, 0x574b8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x574b87` | **FLOAT_MULT** | `(unique, 0x10000479, 4)` | `(unique, 0x1000050e, 4), (const, 0x3f4db6db, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x574b8d` | **MULTIEQUAL** | `(unique, 0x10000475, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000479, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x574b8f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000441, 4), (unique, 0x10000475, 4)` | Floating-point less-than |
| | | | | | |
| 187 | `0x574b98` | **CBRANCH** | `` | `(ram, 0x574f66, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x574b98` | **COPY** | `(unique, 0x100006e6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x574ba4` | **CALL** | `` | `(ram, 0x55a780, 8), (stack, 0xffffffffffffff84, 4), (regi...` | Direct function call |
| 190 | `0x574ba4` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x574ba4` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x574ba4` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x574ba4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x574ba4` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x574ba4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x574ba4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x574ba4` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x574bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1b100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x574bb9` | **CBRANCH** | `` | `(ram, 0x574bdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x574bbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x574bbd` | **CBRANCH** | `` | `(ram, 0x574bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x574bbf` | **COPY** | `(unique, 0x10000515, 4)` | `(const, 0x42140000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x574bc5` | **BRANCH** | `` | `(ram, 0x574bd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x574bc7` | **INT2FLOAT** | `(unique, 0x1000052d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 205 | `0x574bcd` | **FLOAT_MULT** | `(unique, 0x10000525, 4)` | `(unique, 0x1000052d, 4), (const, 0x3da92492, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x574bd3` | **MULTIEQUAL** | `(unique, 0x10000519, 4)` | `(unique, 0x10000515, 4), (unique, 0x10000525, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x574bd7` | **FLOAT_SUB** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000441, 4), (unique, 0x10000519, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x574bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000441, 4), (unique, 0x1000051d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x574d34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 210 | `0x574d34` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x574d34` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x574d34` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x574d34` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x574d34` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x574d34` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x574d34` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x574d34` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x574d48` | **CALL** | `(unique, 0x10000710, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 219 | `0x574d48` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x574d48` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x574d48` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x574d48` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x574d48` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x574d48` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x574d48` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x574d48` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x574d48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x574d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x574d50` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 230 | `0x574d50` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x574d50` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x574d50` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x574d50` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x574d50` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x574d50` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x574d50` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x574d50` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x574d57` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 239 | `0x574d57` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x574d57` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x574d57` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x574d57` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x574d57` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x574d57` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x574d57` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x574d57` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x574d5e` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 248 | `0x574d5e` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x574d5e` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x574d5e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x574d5e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x574d5e` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x574d5e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x574d5e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x574d5e` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x574d7a` | **CALL** | `(unique, 0x10000714, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 257 | `0x574d7a` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x574d7a` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x574d7a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x574d7a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x574d7a` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x574d7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x574d7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x574d7a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x574d7a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x574d7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x574d82` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 268 | `0x574d82` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x574d82` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x574d82` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x574d82` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x574d82` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x574d82` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x574d82` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x574d82` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x574d94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x574d96` | **CBRANCH** | `` | `(ram, 0x574da2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x574d98` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x43e10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x574da0` | **BRANCH** | `` | `(ram, 0x574db2, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x574da2` | **INT2FLOAT** | `(unique, 0x10000631, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 281 | `0x574da8` | **FLOAT_MULT** | `(unique, 0x1000062d, 4)` | `(unique, 0x10000631, 4), (const, 0x3f340000, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x574db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x1000062d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x574dc1` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 284 | `0x574dc1` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x574dc1` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x574dc1` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x574dc1` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x574dc1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x574dc1` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x574dc1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x574dc1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x574dc1` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x574dc1` | **PTRSUB** | `(unique, 0x100006d2, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x574dc6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (ram, 0xb794cc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 295 | `0x574dcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb794cc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x574dd2` | **CBRANCH** | `` | `(ram, 0x574e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x574dec` | **CALL** | `(unique, 0x1000072a, 4)` | `(ram, 0x7170c0, 8), (const, 0xac, 4), (const, 0xcb, 4), (...` | Direct function call |
| 298 | `0x574dec` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x574dec` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x574dec` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x574dec` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x574dec` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x574dec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x574dec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x574dec` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x574dec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x574df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x574df4` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 309 | `0x574df4` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x574df4` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x574df4` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x574df4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x574df4` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x574df4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x574df4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x574df4` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x574e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x574e03` | **CBRANCH** | `` | `(ram, 0x574e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x574e05` | **COPY** | `(unique, 0x10000635, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x574e0b` | **BRANCH** | `` | `(ram, 0x574e19, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x574e0d` | **INT2FLOAT** | `(unique, 0x1000064d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 322 | `0x574e13` | **FLOAT_MULT** | `(unique, 0x10000645, 4)` | `(unique, 0x1000064d, 4), (const, 0x3d1b6db7, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x574e19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 324 | `0x574e19` | **MULTIEQUAL** | `(unique, 0x10000639, 4)` | `(unique, 0x10000635, 4), (unique, 0x10000645, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x574e1f` | **CBRANCH** | `` | `(ram, 0x574e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x574e21` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x43e10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x574e29` | **BRANCH** | `` | `(ram, 0x574e3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x574e2b` | **INT2FLOAT** | `(unique, 0x10000659, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 329 | `0x574e31` | **FLOAT_MULT** | `(unique, 0x10000655, 4)` | `(unique, 0x10000659, 4), (const, 0x3f340000, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x574e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000655, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x574e3b` | **FLOAT_ADD** | `(unique, 0x1000063d, 4)` | `(unique, 0x10000639, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| | | | | | |
| 332 | `0x574e4d` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffff9c, 4), (uniq...` | Direct function call |
| 333 | `0x574e4d` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x574e4d` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x574e4d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x574e4d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x574e4d` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x574e4d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x574e4d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x574e4d` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x574e4d` | **PTRSUB** | `(unique, 0x100006ca, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x574e5b` | **BRANCH** | `` | `(ram, 0x574f66, 1)` | Unconditional jump to target address |
| 343 | `0x574e5b` | **COPY** | `(unique, 0x100006ea, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x574e61` | **CALL** | `(unique, 0x10000718, 10)` | `(ram, 0x558e40, 8), (register, 0x0, 4)` | Direct function call |
| 345 | `0x574e61` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x574e61` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x574e61` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x574e61` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x574e61` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x574e61` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x574e61` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x574e61` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x574e61` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000718, 10)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x574e66` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 355 | `0x574e66` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x574e6f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 357 | `0x574e6f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x574e75` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 359 | `0x574e75` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 360 | `0x574e80` | **CBRANCH** | `` | `(ram, 0x574e88, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x574e82` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 362 | `0x574e86` | **BRANCH** | `` | `(ram, 0x574e92, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x574e8a` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x574e92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 365 | `0x574e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x574e98` | **CBRANCH** | `` | `(ram, 0x574ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x574e9a` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x574ea2` | **BRANCH** | `` | `(ram, 0x574eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x574ea4` | **INT2FLOAT** | `(unique, 0x10000665, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 370 | `0x574eaa` | **FLOAT_MULT** | `(unique, 0x10000661, 4)` | `(unique, 0x10000665, 4), (const, 0x3d1b6db7, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x574eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 372 | `0x574eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000661, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x574eba` | **CBRANCH** | `` | `(ram, 0x574ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x574ebc` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x43c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x574ec4` | **BRANCH** | `` | `(ram, 0x574ed6, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x574ec6` | **INT2FLOAT** | `(unique, 0x10000671, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 377 | `0x574ecc` | **FLOAT_MULT** | `(unique, 0x1000066d, 4)` | `(unique, 0x10000671, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x574ed6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x1000066d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x574ee2` | **CALL** | `(unique, 0x10000722, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 380 | `0x574ee2` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x574ee2` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x574ee2` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x574ee2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x574ee2` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x574ee2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x574ee2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x574ee2` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x574ee2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x574efd` | **CALL** | `(unique, 0x10000726, 4)` | `(ram, 0x7170c0, 8), (const, 0xac, 4), (const, 0xcb, 4), (...` | Direct function call |
| 390 | `0x574efd` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x574efd` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x574efd` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x574efd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x574efd` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x574efd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x574efd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x574efd` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x574efd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x574f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x574f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 401 | `0x574f25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xffffffffffffff88, 4), (cons...` | Direct function call |
| 402 | `0x574f25` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x574f25` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x574f25` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x574f25` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x574f25` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x574f25` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x574f25` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x574f25` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x574f3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 411 | `0x574f3d` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x574f3d` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x574f3d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x574f3d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x574f3d` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x574f3d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x574f3d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x574f3d` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x574f46` | **FLOAT_ADD** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 420 | `0x574f54` | **CALL** | `` | `(ram, 0x728640, 8), (stack, 0xffffffffffffff7c, 4), (uniq...` | Direct function call |
| 421 | `0x574f54` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x574f54` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x574f54` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x574f54` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x574f54` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x574f54` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x574f54` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x574f54` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x574f62` | **BRANCH** | `` | `(ram, 0x574f66, 1)` | Unconditional jump to target address |
| 430 | `0x574f62` | **COPY** | `(unique, 0x100006ee, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x574f66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006e6, 4), (unique, 0x100006ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x574f66` | **MULTIEQUAL** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (ram, 0x8cdff4, 4), (ram, 0x8cdff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x574f66` | **MULTIEQUAL** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (ram, 0x8cdff8, 1), (ram, 0x8cdff8, 1...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x574f66` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2), (ram, 0xb794cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x574f66` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x574f66` | **MULTIEQUAL** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (ram, 0xba826c, 4), (ram, 0xba826c, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x574f66` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x574f66` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x574f66` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x574f6a` | **INT_ADD** | `(unique, 0x10000732, 4)` | `(unique, 0x1000072e, 4), (const, 0x1, 4)` | Integer addition |
| 441 | `0x574f6a` | **CAST** | `(unique, 0x1000072e, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 442 | `0x574f6a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x574f71` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000736, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 444 | `0x574f71` | **CBRANCH** | `` | `(ram, 0x574a58, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 445 | `0x574f71` | **CAST** | `(unique, 0x10000736, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (ram, 0x8cdff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (ram, 0x8cdff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (ram, 0xba826c, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x574f7c` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x574f7e` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 455 | `0x574f7e` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x574f7e` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x574f7e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x574f7e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x574f7e` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x574f7e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x574f7e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x574f7e` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x574f95` | **CALL** | `(unique, 0x1000073a, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 464 | `0x574f95` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x574f95` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x574f95` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x574f95` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x574f95` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x574f95` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x574f95` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x574f95` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x574f95` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000073a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x574f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 474 | `0x574f9d` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 475 | `0x574f9d` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x574f9d` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x574f9d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x574f9d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x574f9d` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x574f9d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x574f9d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x574f9d` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x574fbd` | **CALL** | `(unique, 0x1000073e, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 484 | `0x574fbd` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x574fbd` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x574fbd` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x574fbd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x574fbd` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x574fbd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x574fbd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x574fbd` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x574fbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000073e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x574fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 494 | `0x574fc5` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 495 | `0x574fc5` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x574fc5` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x574fc5` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x574fc5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x574fc5` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x574fc5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x574fc5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x574fc5` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x574fcc` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 504 | `0x574fcc` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x574fcc` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x574fcc` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x574fcc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x574fcc` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x574fcc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x574fcc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x574fcc` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x574fd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 513 | `0x574fdb` | **CBRANCH** | `` | `(ram, 0x574fe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x574fdd` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x574fe5` | **BRANCH** | `` | `(ram, 0x574ff7, 1)` | Unconditional jump to target address |
| | | | | | |
| 516 | `0x574fe7` | **INT2FLOAT** | `(unique, 0x1000067d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 517 | `0x574fed` | **FLOAT_MULT** | `(unique, 0x10000679, 4)` | `(unique, 0x1000067d, 4), (const, 0x3aea0ea1, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x574ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 519 | `0x574ff7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000679, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0x574ffd` | **CBRANCH** | `` | `(ram, 0x575009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x574fff` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x575007` | **BRANCH** | `` | `(ram, 0x575019, 1)` | Unconditional jump to target address |
| | | | | | |
| 523 | `0x575009` | **INT2FLOAT** | `(unique, 0x10000689, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 524 | `0x57500f` | **FLOAT_MULT** | `(unique, 0x10000685, 4)` | `(unique, 0x10000689, 4), (const, 0x3a75c290, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x575019` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000685, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x575023` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xffffffffffffff80, 4), (stac...` | Direct function call |
| 527 | `0x575023` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x575023` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x575023` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x575023` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x575023` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x575023` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x575023` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x575023` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x57502a` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 536 | `0x57502a` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57502a` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57502a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x57502a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x57502a` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x57502a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x57502a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x57502a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x57502f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559080, 8)` | Direct function call |
| 545 | `0x57502f` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x57502f` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x57502f` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x57502f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x57502f` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57502f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57502f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x57502f` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x57503f` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100006c2, 4), (unique, 0x1...` | Direct function call |
| 554 | `0x57503f` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x57503f` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57503f` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x57503f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57503f` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x57503f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x57503f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x57503f` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x57503f` | **PTRSUB** | `(unique, 0x100006be, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 563 | `0x57503f` | **PTRSUB** | `(unique, 0x100006c2, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x575044` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 565 | `0x57504e` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100006c6, 4), (unique, 0x7...` | Direct function call |
| 566 | `0x57504e` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x57504e` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57504e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x57504e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x57504e` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x57504e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x57504e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x57504e` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57504e` | **PTRSUB** | `(unique, 0x100006c6, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 575 | `0x575053` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55a210, 8)` | Direct function call |
| 576 | `0x575053` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x575053` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x575053` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x575053` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x575053` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x575053` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x575053` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x575053` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x57505e` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x100006ce, 4), (register, 0...` | Direct function call |
| 585 | `0x57505e` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x57505e` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x57505e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57505e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57505e` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x57505e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57505e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57505e` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57505e` | **PTRSUB** | `(unique, 0x100006ce, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x57506b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 595 | `0x57506d` | **CBRANCH** | `` | `(ram, 0x575079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x57506f` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x575077` | **BRANCH** | `` | `(ram, 0x575089, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x575079` | **INT2FLOAT** | `(unique, 0x10000695, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 599 | `0x57507f` | **FLOAT_MULT** | `(unique, 0x10000691, 4)` | `(unique, 0x10000695, 4), (const, 0x3db6db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x575089` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 601 | `0x575089` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000691, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x57508f` | **CBRANCH** | `` | `(ram, 0x57509b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x575091` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x43e10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x575099` | **BRANCH** | `` | `(ram, 0x5750ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x57509b` | **INT2FLOAT** | `(unique, 0x100006a1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 606 | `0x5750a1` | **FLOAT_MULT** | `(unique, 0x1000069d, 4)` | `(unique, 0x100006a1, 4), (const, 0x3f340000, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x5750ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x1000069d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x5750ba` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffff80, 4), (stac...` | Direct function call |
| 609 | `0x5750ba` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5750ba` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5750ba` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5750ba` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5750ba` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5750ba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5750ba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5750ba` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5750ba` | **PTRSUB** | `(unique, 0x100006d6, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x5750c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x5750c9` | **CBRANCH** | `` | `(ram, 0x5750d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x5750cb` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x42640000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x5750d3` | **BRANCH** | `` | `(ram, 0x5750e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 622 | `0x5750d5` | **INT2FLOAT** | `(unique, 0x100006ad, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 623 | `0x5750db` | **FLOAT_MULT** | `(unique, 0x100006a9, 4)` | `(unique, 0x100006ad, 4), (const, 0x3e024925, 4)` | Floating-point multiplication |
| | | | | | |
| 624 | `0x5750e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x100006a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 625 | `0x5750ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x5750f0` | **CBRANCH** | `` | `(ram, 0x5750fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x5750f2` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x43e10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x5750fa` | **BRANCH** | `` | `(ram, 0x57510c, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x5750fc` | **INT2FLOAT** | `(unique, 0x100006b9, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 630 | `0x575102` | **FLOAT_MULT** | `(unique, 0x100006b5, 4)` | `(unique, 0x100006b9, 4), (const, 0x3f340000, 4)` | Floating-point multiplication |
| | | | | | |
| 631 | `0x57510c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x100006b5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 632 | `0x575114` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x57511b` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffff80, 4), (stac...` | Direct function call |
| 634 | `0x57511b` | **INDIRECT** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x57511b` | **INDIRECT** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x57511b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x57511b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x57511b` | **INDIRECT** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x57511b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x57511b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x57511b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x575126` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 643 | `0x575126` | **COPY** | `(ram, 0x8cdff4, 4)` | `(ram, 0x8cdff4, 4)` | Direct copy/assignment of a value |
| 644 | `0x575126` | **COPY** | `(ram, 0x8cdff8, 1)` | `(ram, 0x8cdff8, 1)` | Direct copy/assignment of a value |
| 645 | `0x575126` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 646 | `0x575126` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 647 | `0x575126` | **COPY** | `(ram, 0xba826c, 4)` | `(ram, 0xba826c, 4)` | Direct copy/assignment of a value |
| 648 | `0x575126` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 649 | `0x575126` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 650 | `0x575126` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |