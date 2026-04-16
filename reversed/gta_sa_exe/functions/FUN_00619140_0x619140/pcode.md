# P-code Listing: `FUN_00619140`

> **Function:** `FUN_00619140` | **Entry:** `0x619140` | **Total ops:** 238

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005d1170` | `0x5d1170` | — | [method.md](../FUN_005d1170_0x5d1170/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0069f8c0` | `0x69f8c0` | — | [method.md](../FUN_0069f8c0_0x69f8c0/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int | int | — |
| FILE * | FILE | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61914a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61914c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x619156` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc16ebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x61915b` | **COPY** | `(stack, 0xfffffffffffffd5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x61915f` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x619165` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc16138, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x61916a` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc16368, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x61916a` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x61916f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x61916f` | **CBRANCH** | `` | `(ram, 0x619171, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x61916f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x61916f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Store value to memory address |
| 12 | `0x61916f` | **BRANCH** | `` | `(ram, 0x61916f, 1)` | Unconditional jump to target address |
| 13 | `0x61916f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x61916f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x61916f` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61916f` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x61916f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x61916f` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x619171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000237, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x619171` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x619171` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x619171` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x619171` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x619171` | **CAST** | `(unique, 0x10000237, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x619174` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x619174` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x619177` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x61917d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x619186` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000023b, 4), (const, 0xc16b88, 4)` | Signed integer less-than (<) |
| 30 | `0x619186` | **CBRANCH** | `` | `(ram, 0x619171, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x619186` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x61918d` | **PTRSUB** | `(stack, 0xfffffffffffffd64, 4)` | `(const, 0x0, 4), (const, 0xc16138, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x619195` | **PTRSUB** | `(stack, 0xfffffffffffffd60, 4)` | `(const, 0x0, 4), (const, 0xc16368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x619199` | **COPY** | `(unique, 0x10000217, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6191a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000217, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6191a0` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6191a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x6191a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x6191ae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x6191bf` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 47 | `0x6191bf` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6191bf` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6191bf` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6191bf` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6191bf` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6191bf` | **COPY** | `(unique, 0x100001a5, 4)` | `(const, 0x86bad4, 4)` | Direct copy/assignment of a value |
| 53 | `0x6191bf` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0x86badc, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x6191bf` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xc16f18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x6191c4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x6191d1` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x538900, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 57 | `0x6191d1` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6191d1` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6191d1` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6191d1` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6191d1` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6191d1` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x6191d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6191db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x6191dd` | **CBRANCH** | `` | `(ram, 0x619244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6191e4` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (const, 0x5, 4), ...` | Direct function call |
| 67 | `0x6191e4` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6191e4` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6191e4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6191e4` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6191e4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x6191ee` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x6191f7` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| 74 | `0x6191f7` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6191f7` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6191f7` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6191f7` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6191f7` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6191fe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x61920b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 81 | `0x61920b` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x61920b` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61920b` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61920b` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61920b` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61920b` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0x8d2be4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x619213` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x619215` | **CBRANCH** | `` | `(ram, 0x61923b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x619217` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x61921c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdc8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x61921c` | **COPY** | `(unique, 0x1000021f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 92 | `0x61921c` | **COPY** | `(unique, 0x10000227, 4)` | `(stack, 0xfffffffffffffd60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x619220` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x619220` | **CBRANCH** | `` | `(ram, 0x619222, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x619220` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x619220` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000243, 4)` | Load value from memory address |
| 97 | `0x619220` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 98 | `0x619220` | **BRANCH** | `` | `(ram, 0x619220, 1)` | Unconditional jump to target address |
| 99 | `0x619220` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x619220` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x619220` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000022b, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x619220` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x619220` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x619220` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x619220` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x619220` | **COPY** | `(unique, 0x10000223, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 107 | `0x619220` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 108 | `0x619220` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x61922a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x61922a` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x61922a` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xc16ebc, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x61922a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b9, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x619235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000247, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x619235` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x619235` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 116 | `0x619235` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x61923b` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x61923c` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 119 | `0x61923c` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x61923c` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x61923c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x61923c` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x61923c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x619244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 125 | `0x619244` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x619244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x619244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x619244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x619244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x619244` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xc16ebc, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x619244` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001bd, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x61924b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x61924d` | **CBRANCH** | `` | `(ram, 0x619377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x619253` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x61925c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1170, 8), (register, 0xc, 4), (unique, 0x7f00, 4)` | Direct function call |
| 136 | `0x61925c` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61925c` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61925c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x61925c` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x61925c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x61925c` | **COPY** | `(unique, 0x10000207, 4)` | `(stack, 0xfffffffffffffee2, 4)` | Direct copy/assignment of a value |
| 142 | `0x61925c` | **COPY** | `(unique, 0x1000020b, 4)` | `(stack, 0xfffffffffffffee6, 4)` | Direct copy/assignment of a value |
| 143 | `0x61925c` | **COPY** | `(unique, 0x1000020f, 4)` | `(stack, 0xfffffffffffffeea, 4)` | Direct copy/assignment of a value |
| 144 | `0x61925c` | **COPY** | `(unique, 0x10000213, 4)` | `(stack, 0xfffffffffffffeee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x619264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x619266` | **CBRANCH** | `` | `(ram, 0x619291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x619272` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001b1, 4)` | Direct function call |
| 148 | `0x619272` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x619272` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x619272` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x619272` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x619272` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x619272` | **COPY** | `(unique, 0x100001b1, 4)` | `(const, 0x86d378, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x619284` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 155 | `0x619284` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x619284` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x619284` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x619284` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x619284` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x61928c` | **BRANCH** | `` | `(ram, 0x619377, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x6192b1` | **INT_RIGHT** | `(unique, 0x10000195, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0x6192c7` | **BRANCHIND** | `` | `(unique, 0x10000195, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 163 | `0x6192ce` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d370, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6192d3` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x6192d5` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d368, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6192da` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x6192dc` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d360, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x6192e1` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x6192e3` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d358, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6192e8` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x6192ea` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d350, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x6192ef` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x6192f1` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d348, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x6192f6` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x6192f8` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x6192fd` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x6192ff` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d338, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x619304` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x619306` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d330, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x61930b` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x61930d` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d328, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x619312` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x619314` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d320, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x619319` | **BRANCH** | `` | `(ram, 0x619320, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x61931b` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x86d318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x619320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x619325` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffd48, 4)` | Direct function call |
| 188 | `0x619325` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x619325` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x619325` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x619325` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x619325` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x61932b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f8c0, 8), (register, 0x0, 4)` | Direct function call |
| 194 | `0x61932b` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x61932b` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x61932b` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x61932b` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x61932b` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x619337` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000213, 4), (const, 0xffff, 4)` | Bitwise AND |
| 200 | `0x619337` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x619337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x619337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x619337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x619337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x619337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x61933c` | **INT_RIGHT** | `(unique, 0x10000199, 4)` | `(unique, 0x1000020f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 207 | `0x619347` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000020f, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x61934b` | **INT_RIGHT** | `(unique, 0x1000019d, 4)` | `(unique, 0x1000020b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 209 | `0x619350` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000207, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 210 | `0x619356` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x619360` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 212 | `0x619360` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x619360` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x619360` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x619360` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x619360` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x619360` | **COPY** | `(unique, 0x100001ad, 4)` | `(const, 0x86d2fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x61936a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x61936f` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 220 | `0x61936f` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x61936f` | **INDIRECT** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x61936f` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x61936f` | **INDIRECT** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x61936f` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x619377` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x619377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x619377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee2, 4)` | `(stack, 0xfffffffffffffee2, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x619377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 4)` | `(stack, 0xfffffffffffffee6, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x619377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeea, 4)` | `(stack, 0xfffffffffffffeea, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x619377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 4)` | `(stack, 0xfffffffffffffeee, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x61937d` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x41, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x619383` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x46, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x619391` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 234 | `0x619391` | **CBRANCH** | `` | `(ram, 0x6191a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 235 | `0x619391` | **COPY** | `(unique, 0x1000021b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x6193a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 237 | `0x6193a1` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |