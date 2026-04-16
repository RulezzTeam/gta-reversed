# P-code Listing: `FUN_005c0280`

> **Function:** `FUN_005c0280` | **Entry:** `0x5c0280` | **Total ops:** 332

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_005bfb40` | `0x5bfb40` | — | [method.md](../FUN_005bfb40_0x5bfb40/method.md) | No |
| `FUN_005bfbf0` | `0x5bfbf0` | — | [method.md](../FUN_005bfbf0_0x5bfbf0/method.md) | No |
| `FUN_005910e0` | `0x5910e0` | — | [method.md](../FUN_005910e0_0x5910e0/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_005c0230` | `0x5c0230` | — | [method.md](../FUN_005c0230_0x5c0230/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |
| char * | char | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0297` | **CALL** | `(unique, 0x100002d3, 4)` | `(ram, 0x538900, 8), (unique, 0x100001e9, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5c0297` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5c0297` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c0297` | **COPY** | `(unique, 0x100001e9, 4)` | `(const, 0x86af80, 4)` | Direct copy/assignment of a value |
| 15 | `0x5c0297` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5c02a6` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5c02aa` | **CALL** | `(unique, 0x100002d7, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100002cf, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5c02aa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5c02aa` | **COPY** | `(unique, 0x100002cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5c02aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5c02b4` | **INT_EQUAL** | `(unique, 0x10000259, 1)` | `(unique, 0x1000025e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5c02b6` | **CBRANCH** | `` | `(ram, 0x5c048a, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000025a, 4)` | `(register, 0x0, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000026a, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000028a, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x1000028e, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5c02b6` | **MULTIEQUAL** | `(unique, 0x10000296, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5c02c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000025e, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x5c02c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5c02c4` | **CBRANCH** | `` | `(ram, 0x5c0472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5c02ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5c02cc` | **CBRANCH** | `` | `(ram, 0x5c0472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5c02d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5c02dd` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000025e, 4), (unique, 0x1...` | Direct function call |
| 58 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000266, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x1000026a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x1000026e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10000272, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000276, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x1000027a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000027e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000282, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000286, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x1000028a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x1000028e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000292, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5c02dd` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000296, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5c02dd` | **COPY** | `(unique, 0x100001d5, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5c02e5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86af78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5c02ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5c02ee` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5c02f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x5c02f3` | **COPY** | `(unique, 0x100002af, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 77 | `0x5c02f3` | **COPY** | `(unique, 0x100002c7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5c02f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x5c02f5` | **CBRANCH** | `` | `(ram, 0x5c02f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5c02f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x5c02f5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5c02f5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5c02f5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 84 | `0x5c02f5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 85 | `0x5c02f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 86 | `0x5c02f5` | **CBRANCH** | `` | `(ram, 0x5c02f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c02f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5c02f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5c02f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5c02f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5c02f5` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 92 | `0x5c02f5` | **COPY** | `(unique, 0x100002cb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5c02f7` | **CBRANCH** | `` | `(ram, 0x5c032c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c02f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x5c02f9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5c0301` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x5c030c` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000025e, 4), (unique, 0x1...` | Direct function call |
| 98 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5c030c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5c030c` | **COPY** | `(unique, 0x100001d9, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5c0318` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5c0320` | **CALL** | `` | `(ram, 0x5bfb40, 8), (unique, 0x7f00, 4)` | Direct function call |
| 114 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5c0320` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5c0327` | **BRANCH** | `` | `(ram, 0x5c0472, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x5c032c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86af6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5c0331` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x5c0335` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5c033a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x5c033a` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 133 | `0x5c033a` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5c033c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x5c033c` | **CBRANCH** | `` | `(ram, 0x5c033e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5c033c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 137 | `0x5c033c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5c033c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5c033c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 140 | `0x5c033c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 141 | `0x5c033c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 142 | `0x5c033c` | **CBRANCH** | `` | `(ram, 0x5c033c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5c033c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5c033c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5c033c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5c033c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5c033c` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 148 | `0x5c033c` | **COPY** | `(unique, 0x100002c3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x5c033e` | **CBRANCH** | `` | `(ram, 0x5c03ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5c033e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x5c0344` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x5c0349` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x5c034e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x5c0353` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x5c0358` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5c035d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x5c0362` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x5c0367` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x5c036f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x5c037a` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000025e, 4), (unique, 0x1...` | Direct function call |
| 161 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5c037a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5c037a` | **COPY** | `(unique, 0x100001e5, 4)` | `(const, 0x86af50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5c0386` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x5c0390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5bfbf0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 177 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5c0390` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x5c03c4` | **CALL** | `` | `(ram, 0x5910e0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 191 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5c03c4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x5c03c9` | **BRANCH** | `` | `(ram, 0x5c0472, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x5c03ce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86af48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x5c03d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x5c03d7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5c03dc` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 209 | `0x5c03dc` | **COPY** | `(unique, 0x1000029f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 210 | `0x5c03dc` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x5c03de` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x5c03de` | **CBRANCH** | `` | `(ram, 0x5c03e0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5c03de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 214 | `0x5c03de` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x5c03de` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5c03de` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 217 | `0x5c03de` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 218 | `0x5c03de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 219 | `0x5c03de` | **CBRANCH** | `` | `(ram, 0x5c03de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5c03de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5c03de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100002a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5c03de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5c03de` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5c03de` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 225 | `0x5c03de` | **COPY** | `(unique, 0x100002bb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x5c03e0` | **CBRANCH** | `` | `(ram, 0x5c0472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5c03e0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x5c03e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x5c03eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x5c03f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x5c03f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x5c03fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x5c03ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x5c040a` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000025e, 4), (unique, 0x1...` | Direct function call |
| 235 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5c040a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5c040a` | **COPY** | `(unique, 0x100001e1, 4)` | `(const, 0x86af34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5c040f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x5c0414` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x5c041c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 252 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5c041c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x5c0424` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x5c0426` | **CBRANCH** | `` | `(ram, 0x5c0458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x5c0451` | **CALL** | `` | `(ram, 0x5c0230, 8), (unique, 0x10000262, 4), (stack, 0xff...` | Direct function call |
| 268 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5c0451` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x5c0456` | **BRANCH** | `` | `(ram, 0x5c0472, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x5c0458` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x5c045d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x5c046a` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 285 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5c046a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5c046a` | **COPY** | `(unique, 0x100001dd, 4)` | `(const, 0x86af1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000262, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000266, 4), (unique, 0x10000266, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x1000026e, 4), (unique, 0x1000026e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000272, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000276, 4), (unique, 0x10000276, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000027e, 4), (unique, 0x1000027e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000282, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000286, 4), (unique, 0x10000286, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x1000028e, 4), (unique, 0x1000028e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000292, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5c0472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000296, 4), (unique, 0x10000296, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5c0472` | **COPY** | `(unique, 0x1000029b, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x5c0477` | **CALL** | `(unique, 0x100002db, 4)` | `(ram, 0x536f80, 8), (stack, 0xfffffffffffffe88, 4)` | Direct function call |
| 315 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5c0477` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5c0477` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x5c048b` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x1000025a, 4)` | Direct function call |
| 330 | `0x5c048b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000282, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x5c049c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |