# P-code Listing: `FUN_007eede0`

> **Function:** `FUN_007eede0` | **Entry:** `0x7eede0` | **Total ops:** 646

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eedea` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7eedea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7eedea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7eeded` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 4 | `0x7eeded` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7eeded` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7eedf3` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 7 | `0x7eedf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7eedf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7eedf9` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x7eedf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7eedf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7eedfc` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 13 | `0x7eedfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7eedfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7eee03` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 16 | `0x7eee03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7eee03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7eee06` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 19 | `0x7eee06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7eee06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7eee09` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 22 | `0x7eee09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7eee0f` | **FLOAT_NEG** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 24 | `0x7eee1f` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 25 | `0x7eee1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 26 | `0x7eee1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7eee24` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 28 | `0x7eee27` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(stack, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 29 | `0x7eee27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7eee2d` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 31 | `0x7eee2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 32 | `0x7eee2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7eee35` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 34 | `0x7eee35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 35 | `0x7eee35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7eee3c` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 37 | `0x7eee3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 38 | `0x7eee3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7eee3f` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(stack, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 40 | `0x7eee3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 41 | `0x7eee3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7eee42` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 43 | `0x7eee42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 44 | `0x7eee42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7eee45` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 46 | `0x7eee45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 47 | `0x7eee45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7eee48` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 49 | `0x7eee48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 50 | `0x7eee48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7eee51` | **FLOAT_SUB** | `(unique, 0x1000011b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x7eee5d` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000011b, 4), (unique, 0x10000163, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x7eee63` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x100000bf, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x7eee65` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 55 | `0x7eee65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x7eee65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7eee68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 58 | `0x7eee6a` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(unique, 0x100000bf, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x7eee6c` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 60 | `0x7eee6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x7eee6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7eee6f` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 63 | `0x7eee6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x7eee6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7eee78` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x7eee80` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000ab, 4), (unique, 0x10000163, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x7eee86` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000009b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x7eee88` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 69 | `0x7eee88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 70 | `0x7eee88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7eee8b` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 72 | `0x7eee8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x7eee8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7eee8e` | **FLOAT_SUB** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000009b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x7eee90` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 76 | `0x7eee90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 77 | `0x7eee90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7eee93` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 79 | `0x7eee93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x7eee93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7eee9a` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000011b, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x7eeea2` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017b, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x7eeea4` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 84 | `0x7eeea4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 85 | `0x7eeea4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7eeea7` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 87 | `0x7eeea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 88 | `0x7eeea7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7eeeaa` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x1000017b, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x7eeeae` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 91 | `0x7eeeae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 92 | `0x7eeeae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7eeeb1` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 94 | `0x7eeeb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 95 | `0x7eeeb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7eeeb8` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100000ab, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x7eeec0` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (unique, 0x1000019f, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x7eeec2` | **INT_ADD** | `(unique, 0x100006ad, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 99 | `0x7eeec2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 100 | `0x7eeec2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7eeec5` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 102 | `0x7eeec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 103 | `0x7eeec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7eeec8` | **FLOAT_SUB** | `(unique, 0x100001af, 4)` | `(unique, 0x1000019f, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x7eeecc` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 106 | `0x7eeecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 107 | `0x7eeecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7eeecf` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 109 | `0x7eeecf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 110 | `0x7eeecf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7eeed2` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x6800, 4), (unique, 0x6800,...` | Direct function call |
| | | | | | |
| 112 | `0x7eeed7` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 113 | `0x7eeed7` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7eeedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x7eeede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 116 | `0x7eeee0` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 117 | `0x7eeee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7eeee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7eeee3` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 120 | `0x7eeee3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 121 | `0x7eeee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7eeee6` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 123 | `0x7eeee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7eeee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7eeee9` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 126 | `0x7eeee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 127 | `0x7eeee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7eeeec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x7eeeee` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 130 | `0x7eeeee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7eeeee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7eeef1` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 133 | `0x7eeef1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7eeef1` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 135 | `0x7eeef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7eeef4` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 137 | `0x7eeef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7eeef4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7eeef7` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 140 | `0x7eeef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x7eeef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7eeefd` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 143 | `0x7eeefd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7eeefd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7eef00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x7eef00` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x7eef05` | **FLOAT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001c7, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x7eef07` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 149 | `0x7eef07` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100005f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x7eef07` | **INT_SRIGHT** | `(unique, 0x100005f5, 4)` | `(unique, 0x100006e5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 151 | `0x7eef07` | **CAST** | `(unique, 0x100006e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7eef09` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 153 | `0x7eef09` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100005f9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x7eef09` | **INT_SRIGHT** | `(unique, 0x100005f9, 4)` | `(unique, 0x100006e9, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 155 | `0x7eef09` | **CAST** | `(unique, 0x100006e9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7eef0e` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 157 | `0x7eef0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7eef0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7eef11` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 160 | `0x7eef11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7eef11` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 162 | `0x7eef11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7eef14` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 164 | `0x7eef14` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100005fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 165 | `0x7eef14` | **INT_SRIGHT** | `(unique, 0x100005fd, 4)` | `(unique, 0x100006f5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 166 | `0x7eef14` | **CAST** | `(unique, 0x100006f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7eef16` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(stack, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 168 | `0x7eef16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 169 | `0x7eef16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7eef19` | **FLOAT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x7eef1b` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 172 | `0x7eef1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 173 | `0x7eef1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7eef1e` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(stack, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 175 | `0x7eef1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 176 | `0x7eef1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7eef21` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 178 | `0x7eef21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 179 | `0x7eef21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7eef24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x7eef26` | **FLOAT_NEG** | `(unique, 0x10000203, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 182 | `0x7eef28` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 183 | `0x7eef28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 184 | `0x7eef28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7eef2b` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 186 | `0x7eef2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7eef2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7eef2e` | **FLOAT_NEG** | `(unique, 0x10000263, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 189 | `0x7eef30` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 190 | `0x7eef30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 191 | `0x7eef30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7eef33` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 193 | `0x7eef33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x7eef33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7eef36` | **FLOAT_NEG** | `(unique, 0x10000243, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 196 | `0x7eef38` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 197 | `0x7eef38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 198 | `0x7eef38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7eef3b` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 200 | `0x7eef3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7eef3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7eef3e` | **FLOAT_MULT** | `(unique, 0x10000257, 4)` | `(unique, 0xa900, 4), (unique, 0x10000263, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x7eef40` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 204 | `0x7eef40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7eef40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7eef43` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 207 | `0x7eef43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x7eef43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7eef4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x7eef4b` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000203, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x7eef4d` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 212 | `0x7eef4d` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000601, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 213 | `0x7eef4d` | **INT_SRIGHT** | `(unique, 0x10000601, 4)` | `(unique, 0x10000729, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 214 | `0x7eef4d` | **CAST** | `(unique, 0x10000729, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7eef4f` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (unique, 0x10000257, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x7eef54` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 217 | `0x7eef54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7eef54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7eef57` | **FLOAT_MULT** | `(unique, 0x10000233, 4)` | `(unique, 0xa900, 4), (unique, 0x10000243, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x7eef59` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 221 | `0x7eef59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 222 | `0x7eef59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7eef5c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 224 | `0x7eef5c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000605, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 225 | `0x7eef5c` | **INT_SRIGHT** | `(unique, 0x10000605, 4)` | `(unique, 0x10000735, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 226 | `0x7eef5c` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7eef5e` | **FLOAT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000021b, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x7eef62` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(stack, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 229 | `0x7eef62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 230 | `0x7eef62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7eef69` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 232 | `0x7eef69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7eef69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7eef6c` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 235 | `0x7eef6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 236 | `0x7eef6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7eef72` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 238 | `0x7eef72` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000609, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 239 | `0x7eef72` | **INT_SRIGHT** | `(unique, 0x10000609, 4)` | `(unique, 0x10000745, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 240 | `0x7eef72` | **CAST** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7eef74` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(stack, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 242 | `0x7eef74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 243 | `0x7eef74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7eef77` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 245 | `0x7eef77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x7eef77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7eef7a` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 248 | `0x7eef7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x7eef7a` | **FLOAT_SUB** | `(unique, 0x10000277, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 250 | `0x7eef7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7eef81` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 252 | `0x7eef81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7eef81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7eef84` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 255 | `0x7eef84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x7eef84` | **FLOAT_SUB** | `(unique, 0x10000283, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 257 | `0x7eef84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7eef8b` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 259 | `0x7eef8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x7eef8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7eef8e` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 262 | `0x7eef8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x7eef8e` | **FLOAT_SUB** | `(unique, 0x1000028f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 264 | `0x7eef8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7eef95` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 266 | `0x7eef95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x7eef95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7eef98` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 269 | `0x7eef98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x7eef98` | **FLOAT_SUB** | `(unique, 0x1000029b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 271 | `0x7eef98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7eef9b` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 273 | `0x7eef9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7eef9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7eef9e` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 276 | `0x7eef9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7eef9e` | **FLOAT_SUB** | `(unique, 0x100003df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 278 | `0x7eef9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7eefa1` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 280 | `0x7eefa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x7eefa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7eefa4` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 283 | `0x7eefa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7eefa4` | **FLOAT_SUB** | `(unique, 0x100003c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 285 | `0x7eefa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7eefab` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x10000283, 4), (unique, 0x100003c7, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x7eefaf` | **FLOAT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x100003df, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x7eefb3` | **FLOAT_SUB** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000387, 4), (unique, 0x10000377, 4)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x7eefb9` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 290 | `0x7eefb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 291 | `0x7eefb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7eefbe` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x7eefc4` | **FLOAT_MULT** | `(unique, 0x100003a3, 4)` | `(unique, 0x100003c7, 4), (unique, 0x10000277, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x7eefc8` | **FLOAT_SUB** | `(unique, 0x100003a7, 4)` | `(unique, 0x100003b7, 4), (unique, 0x100003a3, 4)` | Floating-point subtraction |
| | | | | | |
| 295 | `0x7eefce` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 296 | `0x7eefce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 297 | `0x7eefce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7eefd1` | **FLOAT_MULT** | `(unique, 0x1000034b, 4)` | `(unique, 0x100003df, 4), (unique, 0x10000277, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x7eefd7` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x1000029b, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x7eefdb` | **FLOAT_SUB** | `(unique, 0x100002cf, 4)` | `(unique, 0x1000034b, 4), (unique, 0x100002cb, 4)` | Floating-point subtraction |
| | | | | | |
| 301 | `0x7eefdd` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 302 | `0x7eefdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 303 | `0x7eefdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7eefea` | **FLOAT_MULT** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037b, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x7eefee` | **FLOAT_MULT** | `(unique, 0x10000323, 4)` | `(unique, 0x100003a7, 4), (unique, 0x100003a7, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x7eeff0` | **FLOAT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x10000323, 4), (unique, 0x1000030f, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x7eeff4` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002cf, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x7eeff6` | **FLOAT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002f3, 4), (unique, 0x10000307, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x7ef007` | **CALL** | `(unique, 0x10000789, 10)` | `(ram, 0x7edb90, 8), (unique, 0x100002f7, 4)` | Direct function call |
| 310 | `0x7ef007` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000789, 10)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7ef00c` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 312 | `0x7ef00c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x7ef00c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 314 | `0x7ef00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7ef00f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x7ef011` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 317 | `0x7ef011` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 318 | `0x7ef011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 319 | `0x7ef011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7ef014` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 321 | `0x7ef014` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x7ef014` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 323 | `0x7ef014` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7ef017` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x7ef019` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 326 | `0x7ef019` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 327 | `0x7ef019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 328 | `0x7ef019` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7ef01c` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 330 | `0x7ef01c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x7ef01c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 332 | `0x7ef01c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7ef01f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x7ef021` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 335 | `0x7ef021` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 336 | `0x7ef021` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 337 | `0x7ef021` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7ef024` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 339 | `0x7ef024` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7ef024` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 341 | `0x7ef024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7ef027` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x7ef029` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 344 | `0x7ef029` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x7ef029` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 346 | `0x7ef029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x7ef02c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x7ef02e` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 349 | `0x7ef02e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x7ef02e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7ef031` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 352 | `0x7ef031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x7ef031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7ef034` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 355 | `0x7ef036` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 356 | `0x7ef036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x7ef036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7ef03c` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 359 | `0x7ef03c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7ef03c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 361 | `0x7ef03c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7ef03f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x7ef044` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 364 | `0x7ef046` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 365 | `0x7ef046` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000060d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 366 | `0x7ef046` | **INT_SRIGHT** | `(unique, 0x1000060d, 4)` | `(unique, 0x100007c3, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 367 | `0x7ef046` | **CAST** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x7ef048` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 369 | `0x7ef048` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000611, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x7ef048` | **INT_SRIGHT** | `(unique, 0x10000611, 4)` | `(unique, 0x100007c7, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 371 | `0x7ef048` | **CAST** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x7ef04d` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 373 | `0x7ef04d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 374 | `0x7ef04d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 375 | `0x7ef04d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7ef050` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 377 | `0x7ef050` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000615, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 378 | `0x7ef050` | **INT_SRIGHT** | `(unique, 0x10000615, 4)` | `(unique, 0x100007cf, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 379 | `0x7ef050` | **CAST** | `(unique, 0x100007cf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x7ef052` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 381 | `0x7ef052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 382 | `0x7ef052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7ef05d` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(stack, 0x4, 4), (const, 0xcd, 4)` | Integer addition |
| 384 | `0x7ef05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 385 | `0x7ef05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7ef060` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Integer addition |
| 387 | `0x7ef060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 388 | `0x7ef060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x7ef063` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 390 | `0x7ef063` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x7ef063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7ef066` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 393 | `0x7ef066` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x7ef066` | **FLOAT_SUB** | `(unique, 0x100003ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 395 | `0x7ef066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x7ef069` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 397 | `0x7ef069` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x7ef069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x7ef06c` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 400 | `0x7ef06c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x7ef06c` | **FLOAT_SUB** | `(unique, 0x10000557, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 402 | `0x7ef06c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7ef06f` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 404 | `0x7ef06f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x7ef06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7ef072` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 407 | `0x7ef072` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7ef072` | **FLOAT_SUB** | `(unique, 0x10000547, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 409 | `0x7ef072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7ef077` | **FLOAT_MULT** | `(unique, 0x100004f7, 4)` | `(unique, 0x10000557, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x7ef07d` | **FLOAT_MULT** | `(unique, 0x10000507, 4)` | `(unique, 0x10000547, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x7ef081` | **FLOAT_SUB** | `(unique, 0x100004ff, 4)` | `(unique, 0x100004f7, 4), (unique, 0x10000507, 4)` | Floating-point subtraction |
| | | | | | |
| 413 | `0x7ef087` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 414 | `0x7ef087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 415 | `0x7ef087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7ef08a` | **FLOAT_MULT** | `(unique, 0x10000527, 4)` | `(unique, 0x10000547, 4), (unique, 0x10000277, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x7ef090` | **FLOAT_MULT** | `(unique, 0x10000537, 4)` | `(unique, 0x100003ff, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x7ef094` | **FLOAT_SUB** | `(unique, 0x1000052f, 4)` | `(unique, 0x10000527, 4), (unique, 0x10000537, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x7ef09a` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 420 | `0x7ef09a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 421 | `0x7ef09a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7ef09f` | **FLOAT_MULT** | `(unique, 0x1000042f, 4)` | `(unique, 0x100003ff, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x7ef0a5` | **FLOAT_MULT** | `(unique, 0x100004b7, 4)` | `(unique, 0x10000557, 4), (unique, 0x10000277, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x7ef0a9` | **FLOAT_SUB** | `(unique, 0x10000437, 4)` | `(unique, 0x1000042f, 4), (unique, 0x100004b7, 4)` | Floating-point subtraction |
| | | | | | |
| 425 | `0x7ef0af` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 426 | `0x7ef0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 427 | `0x7ef0af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7ef0bc` | **FLOAT_MULT** | `(unique, 0x10000483, 4)` | `(unique, 0x100004ff, 4), (unique, 0x100004ff, 4)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x7ef0c0` | **FLOAT_MULT** | `(unique, 0x10000497, 4)` | `(unique, 0x1000052f, 4), (unique, 0x1000052f, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x7ef0c2` | **FLOAT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000497, 4), (unique, 0x10000483, 4)` | Floating-point addition |
| | | | | | |
| 431 | `0x7ef0c6` | **FLOAT_MULT** | `(unique, 0x10000467, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000437, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x7ef0c8` | **FLOAT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000467, 4), (unique, 0x1000047b, 4)` | Floating-point addition |
| | | | | | |
| 433 | `0x7ef0d9` | **CALL** | `(unique, 0x10000803, 10)` | `(ram, 0x7edb90, 8), (unique, 0x1000046b, 4)` | Direct function call |
| 434 | `0x7ef0d9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000803, 10)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7ef0de` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 436 | `0x7ef0de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x7ef0de` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 438 | `0x7ef0de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7ef0e1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x7ef0e3` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 441 | `0x7ef0e3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 442 | `0x7ef0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 443 | `0x7ef0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x7ef0e6` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 445 | `0x7ef0e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x7ef0e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 447 | `0x7ef0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7ef0ec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x7ef0ee` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 450 | `0x7ef0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x7ef0ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x7ef0f4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 453 | `0x7ef0f8` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 454 | `0x7ef0f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x7ef0f8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 456 | `0x7ef0f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7ef0ff` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 458 | `0x7ef0ff` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000619, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 459 | `0x7ef0ff` | **INT_SRIGHT** | `(unique, 0x10000619, 4)` | `(unique, 0x10000821, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 460 | `0x7ef0ff` | **CAST** | `(unique, 0x10000821, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x7ef101` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x7ef103` | **INT_ADD** | `(unique, 0x10000825, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 463 | `0x7ef103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 464 | `0x7ef103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x7ef109` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 466 | `0x7ef111` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 467 | `0x7ef111` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000061d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 468 | `0x7ef111` | **INT_SRIGHT** | `(unique, 0x1000061d, 4)` | `(unique, 0x10000829, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 469 | `0x7ef111` | **CAST** | `(unique, 0x10000829, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7ef113` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 471 | `0x7ef113` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 472 | `0x7ef113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x7ef116` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 474 | `0x7ef116` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x7ef116` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 476 | `0x7ef116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x7ef119` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 478 | `0x7ef119` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x7ef120` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 480 | `0x7ef120` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000621, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 481 | `0x7ef120` | **INT_SRIGHT** | `(unique, 0x10000621, 4)` | `(unique, 0x10000835, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 482 | `0x7ef120` | **CAST** | `(unique, 0x10000835, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7ef122` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 484 | `0x7ef122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7ef122` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 486 | `0x7ef122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7ef125` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 488 | `0x7ef127` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 489 | `0x7ef129` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 490 | `0x7ef129` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x7ef129` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 492 | `0x7ef129` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7ef12c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 494 | `0x7ef12c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x7ef130` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 496 | `0x7ef130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 497 | `0x7ef130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x7ef133` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(stack, 0x4, 4), (const, 0xe1, 4)` | Integer addition |
| 499 | `0x7ef133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 500 | `0x7ef133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7ef136` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 502 | `0x7ef138` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(stack, 0x4, 4), (const, 0xe2, 4)` | Integer addition |
| 503 | `0x7ef138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 504 | `0x7ef138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x7ef13b` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 506 | `0x7ef13b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 507 | `0x7ef13b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 508 | `0x7ef13b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x7ef13e` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 510 | `0x7ef13e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x7ef13e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7ef141` | **FLOAT_NEG** | `(unique, 0x10000577, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 513 | `0x7ef143` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 514 | `0x7ef143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 515 | `0x7ef143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7ef146` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 517 | `0x7ef146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x7ef146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7ef149` | **FLOAT_NEG** | `(unique, 0x100005d3, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 520 | `0x7ef14b` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 521 | `0x7ef14b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 522 | `0x7ef14b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7ef14e` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 524 | `0x7ef14e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x7ef14e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x7ef151` | **FLOAT_NEG** | `(unique, 0x100005b7, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 527 | `0x7ef153` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 528 | `0x7ef153` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 529 | `0x7ef153` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x7ef156` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 531 | `0x7ef156` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x7ef156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x7ef159` | **FLOAT_MULT** | `(unique, 0x10000587, 4)` | `(unique, 0xa900, 4), (unique, 0x10000577, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x7ef15b` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 535 | `0x7ef15b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x7ef15b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x7ef161` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 538 | `0x7ef161` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x7ef161` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x7ef164` | **FLOAT_MULT** | `(unique, 0x100005c3, 4)` | `(unique, 0xa900, 4), (unique, 0x100005d3, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x7ef166` | **FLOAT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x100005c3, 4), (unique, 0x10000587, 4)` | Floating-point addition |
| | | | | | |
| 542 | `0x7ef168` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 543 | `0x7ef168` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x7ef168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x7ef16b` | **FLOAT_MULT** | `(unique, 0x100005a3, 4)` | `(unique, 0xa900, 4), (unique, 0x100005b7, 4)` | Floating-point multiplication |
| | | | | | |
| 546 | `0x7ef16d` | **FLOAT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x100005a3, 4), (unique, 0x1000058f, 4)` | Floating-point addition |
| | | | | | |
| 547 | `0x7ef16f` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 548 | `0x7ef16f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 549 | `0x7ef16f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x7ef178` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 551 | `0x7ef178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x7ef178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x7ef17b` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 554 | `0x7ef17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x7ef17b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x7ef17e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 557 | `0x7ef182` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 558 | `0x7ef182` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 559 | `0x7ef182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 560 | `0x7ef182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x7ef185` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 562 | `0x7ef189` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 563 | `0x7ef18b` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 564 | `0x7ef18b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 565 | `0x7ef18b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 566 | `0x7ef18b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x7ef18e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 568 | `0x7ef195` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 569 | `0x7ef195` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000625, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 570 | `0x7ef195` | **INT_SRIGHT** | `(unique, 0x10000625, 4)` | `(unique, 0x1000088d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 571 | `0x7ef195` | **CAST** | `(unique, 0x1000088d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x7ef197` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 573 | `0x7ef197` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000629, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 574 | `0x7ef197` | **INT_SRIGHT** | `(unique, 0x10000629, 4)` | `(unique, 0x10000891, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 575 | `0x7ef197` | **CAST** | `(unique, 0x10000891, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x7ef19c` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 577 | `0x7ef19c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000062d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 578 | `0x7ef19c` | **INT_SRIGHT** | `(unique, 0x1000062d, 4)` | `(unique, 0x10000895, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 579 | `0x7ef19c` | **CAST** | `(unique, 0x10000895, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x7ef19e` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 581 | `0x7ef19e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 582 | `0x7ef19e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7ef1a1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 584 | `0x7ef1a3` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 585 | `0x7ef1a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 586 | `0x7ef1a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 587 | `0x7ef1a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x7ef1a6` | **INT_ADD** | `(unique, 0x100008a1, 4)` | `(stack, 0x4, 4), (const, 0xf5, 4)` | Integer addition |
| 589 | `0x7ef1a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 590 | `0x7ef1a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x7ef1a9` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(stack, 0x4, 4), (const, 0xf6, 4)` | Integer addition |
| 592 | `0x7ef1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 593 | `0x7ef1a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x7ef1ac` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 595 | `0x7ef1ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x7ef1ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 597 | `0x7ef1ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x7ef1af` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x7ef1b1` | **INT_ADD** | `(unique, 0x100008ad, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 600 | `0x7ef1b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x7ef1b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7ef1b4` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 603 | `0x7ef1b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x7ef1b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x7ef1b7` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 606 | `0x7ef1b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x7ef1b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x7ef1ba` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 609 | `0x7ef1ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x7ef1ba` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 611 | `0x7ef1ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x7ef1bd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x7ef1c2` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 614 | `0x7ef1c7` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 615 | `0x7ef1c7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000631, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 616 | `0x7ef1c7` | **INT_SRIGHT** | `(unique, 0x10000631, 4)` | `(unique, 0x100008bd, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 617 | `0x7ef1c7` | **CAST** | `(unique, 0x100008bd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x7ef1c9` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 619 | `0x7ef1c9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000635, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 620 | `0x7ef1c9` | **INT_SRIGHT** | `(unique, 0x10000635, 4)` | `(unique, 0x100008c1, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 621 | `0x7ef1c9` | **CAST** | `(unique, 0x100008c1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x7ef1cb` | **INT_ADD** | `(unique, 0x100008c5, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 623 | `0x7ef1cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x7ef1cb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 625 | `0x7ef1cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7ef1ce` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 627 | `0x7ef1d3` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 628 | `0x7ef1d5` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 629 | `0x7ef1d5` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000639, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 630 | `0x7ef1d5` | **INT_SRIGHT** | `(unique, 0x10000639, 4)` | `(unique, 0x100008c9, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 631 | `0x7ef1d5` | **CAST** | `(unique, 0x100008c9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7ef1d7` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(stack, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 633 | `0x7ef1d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 634 | `0x7ef1d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7ef1da` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 636 | `0x7ef1da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 637 | `0x7ef1da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7ef1dd` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 639 | `0x7ef1dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 640 | `0x7ef1dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x7ef1e0` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 642 | `0x7ef1e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 643 | `0x7ef1e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 644 | `0x7ef1e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x7ef1ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |