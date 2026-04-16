# P-code Listing: `FUN_005d0470`

> **Function:** `FUN_005d0470` | **Entry:** `0x5d0470` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007452b0` | `0x619af0` | — | [method.md](../thunk_FUN_007452b0_0x619af0/method.md) | No |
| `FUN_005cd810` | `0x5cd810` | — | [method.md](../FUN_005cd810_0x5cd810/method.md) | No |
| `FUN_005cf960` | `0x5cf960` | — | [method.md](../FUN_005cf960_0x5cf960/method.md) | No |
| `FUN_005c7590` | `0x5c7590` | — | [method.md](../FUN_005c7590_0x5c7590/method.md) | No |
| `FUN_005c26b0` | `0x5c26b0` | — | [method.md](../FUN_005c26b0_0x5c26b0/method.md) | No |
| `FUN_005c2730` | `0x5c2730` | — | [method.md](../FUN_005c2730_0x5c2730/method.md) | No |
| `FUN_005cfac0` | `0x5cfac0` | — | [method.md](../FUN_005cfac0_0x5cfac0/method.md) | No |
| `thunk_FUN_005c6b90` | `0x5cfa30` | — | [method.md](../thunk_FUN_005c6b90_0x5cfa30/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined4[6] | undefined4[6 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0481` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619af0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x5d0481` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5d0486` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d0490` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cd810, 8), (unique, 0x7f00, 4)` | Direct function call |
| 4 | `0x5d0490` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5d049a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d04a5` | **CALL** | `` | `(ram, 0x5cf960, 8), (unique, 0x7600, 4), (const, 0x3e, 4)...` | Direct function call |
| 7 | `0x5d04a5` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d04a5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5d04aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5d04b4` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5d04b8` | **CALL** | `` | `(ram, 0x5c7590, 8), (unique, 0x7600, 4)` | Direct function call |
| 12 | `0x5d04b8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d04b8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d04b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5d04bd` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x5d04bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5d04bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5d04cb` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x5d04cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5d04cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5d04ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x5d04d9` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5d04e1` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5d04e8` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5d04ec` | **CALL** | `` | `(ram, 0x5c26b0, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 26 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x17200, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x17200, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d04ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5d04fc` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x5d04fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5d04fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d0502` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d0504` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffe3...` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x5d050a` | **CBRANCH** | `` | `(ram, 0x5d0546, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5d050a` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5d0510` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x5d0510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5d0510` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d0510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d0510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5d0513` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x5d0516` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x5d0516` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 56 | `0x5d051b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5d0520` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5d0529` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c2730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 59 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x6c00, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d0529` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5d0531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x5d0534` | **CBRANCH** | `` | `(ram, 0x5d0546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5d0541` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 71 | `0x5d0542` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffe3...` | Unsigned integer less-than (<) |
| | | | | | |
| 72 | `0x5d0544` | **CBRANCH** | `` | `(ram, 0x5d0510, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x100000c6, 4), (stack, 0xfffffffffffffe10, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5d0546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d0546` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5d054b` | **CALL** | `` | `(ram, 0x5cfac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 83 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d054b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5d0550` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5d0555` | **CALL** | `` | `(ram, 0x5cfa30, 8), (unique, 0x7600, 4)` | Direct function call |
| 93 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d0555` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x5d055b` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d055b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5d056c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |