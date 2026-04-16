_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004181b0`

> **Function:** `FUN_004181b0` | **Entry:** `0x4181b0` | **Total ops:** 902

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00415590` | `0x415590` | — | [method.md](../FUN_00415590_0x415590/method.md) | No |
| `FUN_00417f20` | `0x417f20` | — | [method.md](../FUN_00417f20_0x417f20/method.md) | No |
| `FUN_00415cf0` | `0x415cf0` | — | [method.md](../FUN_00415cf0_0x415cf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| ushort | ushort | — |
| float[5] | float[5 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4181b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4181b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8371d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4181bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4181bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4181d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4181d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4181e1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4181e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4181e6` | **COPY** | `(unique, 0x100002a2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 9 | `0x4181e6` | **COPY** | `(unique, 0x100002ca, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4181ea` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4181ea` | **CBRANCH** | `` | `(ram, 0x4181ec, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4181ea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x4181ea` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x4181ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 15 | `0x4181ea` | **BRANCH** | `` | `(ram, 0x4181ea, 1)` | Unconditional jump to target address |
| 16 | `0x4181ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4181ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4181ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4181ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4181ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4181ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4181ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4181ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4181ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4181ea` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4181ea` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4181ea` | **COPY** | `(unique, 0x100002a6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 50 | `0x4181ea` | **COPY** | `(unique, 0x100002ce, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4181f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x4181f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4181f9` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 54 | `0x4181f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4181fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4181fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4181ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4181ff` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 59 | `0x4181ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x418202` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x418204` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 62 | `0x418204` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x418206` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x41820e` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x418212` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x41821a` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x41821e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x41821e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x418221` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x418232` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x418236` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 72 | `0x418236` | **COPY** | `(unique, 0x1000029a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 73 | `0x418236` | **COPY** | `(unique, 0x100002c2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x41823b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x41823b` | **CBRANCH** | `` | `(ram, 0x41823d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x41823b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 77 | `0x41823b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x41823b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 79 | `0x41823b` | **BRANCH** | `` | `(ram, 0x41823b, 1)` | Unconditional jump to target address |
| 80 | `0x41823b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x41823b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029a, 4), (unique, 0x1000029e, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x41823b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x41823b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x41823b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x41823b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x41823b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x41823b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x41823b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x41823b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x41823b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x41823b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x41823b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x41823b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x41823b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x41823b` | **COPY** | `(unique, 0x1000029e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 96 | `0x41823b` | **COPY** | `(unique, 0x100002c6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x41823d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x418242` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x418246` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x41824d` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 101 | `0x41824d` | **COPY** | `(unique, 0x10000292, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 102 | `0x41824d` | **COPY** | `(unique, 0x100002ba, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x418251` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x418251` | **CBRANCH** | `` | `(ram, 0x418253, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x418251` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x418251` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x418251` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 108 | `0x418251` | **BRANCH** | `` | `(ram, 0x418251, 1)` | Unconditional jump to target address |
| 109 | `0x418251` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x418251` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000296, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x418251` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x418251` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x418251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x418251` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x418251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x418251` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x418251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x418251` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x418251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x418251` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x418251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x418251` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x418251` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x418251` | **COPY** | `(unique, 0x10000296, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 125 | `0x418251` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x418253` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 127 | `0x418253` | **CBRANCH** | `` | `(ram, 0x418551, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x418260` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x418260` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x41826f` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 131 | `0x41826f` | **COPY** | `(unique, 0x100002d2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x418273` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002d2, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x418273` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x418273` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x418277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee8, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x418279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x41827f` | **CBRANCH** | `` | `(ram, 0x4183da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x41827f` | **COPY** | `(unique, 0x1000027e, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x418285` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x41828a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x418291` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x418291` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x418291` | **COPY** | `(unique, 0x100002b2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x418295` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x418295` | **CBRANCH** | `` | `(ram, 0x418297, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x418295` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x418295` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 173 | `0x418295` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 174 | `0x418295` | **BRANCH** | `` | `(ram, 0x418295, 1)` | Unconditional jump to target address |
| 175 | `0x418295` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x418295` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x418295` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x418295` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x418295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x418295` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x418295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x418295` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x418295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x418295` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x418295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x418295` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x418295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x418295` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x418295` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x418295` | **COPY** | `(unique, 0x1000028e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 209 | `0x418295` | **COPY** | `(unique, 0x100002b6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x418297` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x41829c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x4182a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x4182a3` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 214 | `0x4182a3` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4182a7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x4182a7` | **CBRANCH** | `` | `(ram, 0x4182a9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4182a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 218 | `0x4182a7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 219 | `0x4182a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 220 | `0x4182a7` | **BRANCH** | `` | `(ram, 0x4182a7, 1)` | Unconditional jump to target address |
| 221 | `0x4182a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4182a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4182a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4182a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4182a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4182a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4182a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4182a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4182a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4182a7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4182a7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4182a7` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 271 | `0x4182a7` | **COPY** | `(unique, 0x100002ae, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x4182a9` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 273 | `0x4182a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x4182a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4182ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x4182ae` | **CBRANCH** | `` | `(ram, 0x4182cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x4182b2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 278 | `0x4182b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4182b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4182b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4182b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4182b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4182b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x4182bb` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 302 | `0x4182bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x4182bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4182c2` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 305 | `0x4182c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4182c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4182c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4182c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4182c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4182c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x4182cb` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 329 | `0x4182cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x4182cb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4182cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4182cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4182d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 355 | `0x4182d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4182d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4182d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4182d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4182d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4182d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x4182d5` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 379 | `0x4182d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x4182d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x4182d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x4182da` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x4182de` | **CBRANCH** | `` | `(ram, 0x418536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x4182e4` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 385 | `0x4182e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x4182e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x4182e7` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 388 | `0x4182e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x4182e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x4182ea` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 391 | `0x4182ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x4182ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x4182fb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x418302` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x418309` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x418312` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x418319` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 398 | `0x418319` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x418319` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x418319` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x418319` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x418319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x418319` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x418321` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 422 | `0x418326` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x418332` | **CALL** | `` | `(ram, 0x40ef50, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 424 | `0x418332` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x418332` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x418332` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x418332` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x418332` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x418332` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x418337` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 448 | `0x41833f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x418347` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 450 | `0x41834c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 451 | `0x41834c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x41834c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x41834c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x41834c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x41834c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x41834c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x418355` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x41835d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x418365` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x41836d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 478 | `0x41836d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x41836d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x41836d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x41836d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x41836d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x41836d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x41836d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x41837a` | **CALL** | `` | `(ram, 0x40ef50, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 503 | `0x41837a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x41837a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x41837a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x41837a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x41837a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x41837a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x41838b` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100002f6, 4)` | Direct copy/assignment of a value |
| 527 | `0x41838b` | **CAST** | `(unique, 0x100002f6, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x418393` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x418397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 530 | `0x41839a` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x4183a2` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100002fa, 4)` | Direct copy/assignment of a value |
| 532 | `0x4183a2` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4183aa` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4183b2` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x4183b6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 536 | `0x4183b9` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 537 | `0x4183b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x4183c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x4183c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000302, 4), (unique, 0x17...` | Store value to memory address |
| 540 | `0x4183c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4183c2` | **CAST** | `(unique, 0x10000302, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x4183c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 543 | `0x4183c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x4183c8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x4183d3` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 546 | `0x4183d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4183d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4183d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4183d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4183d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4183d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x4183d8` | **BRANCH** | `` | `(ram, 0x4183de, 1)` | Unconditional jump to target address |
| 570 | `0x4183d8` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x4183de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027e, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x4183de` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x4183de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x4183e2` | **LOAD** | `(unique, 0x10000276, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x4183e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 600 | `0x4183e2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000276, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 601 | `0x4183e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x4183e7` | **CBRANCH** | `` | `(ram, 0x418480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x4183ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 604 | `0x4183ee` | **CBRANCH** | `` | `(ram, 0x41843b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x4183f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x4183f1` | **CBRANCH** | `` | `(ram, 0x418536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x4183f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000032e, 4)` | Load value from memory address |
| 608 | `0x4183f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 609 | `0x4183f7` | **CAST** | `(unique, 0x1000032e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x4183fb` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 611 | `0x4183fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x4183fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x4183fe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 614 | `0x418401` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 615 | `0x418404` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 616 | `0x418407` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 617 | `0x41840c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x418411` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415590, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 619 | `0x418411` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x418411` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x418411` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x418411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x418411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x418411` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x418419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x41841b` | **CBRANCH** | `` | `(ram, 0x418536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x418421` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x418426` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 646 | `0x418429` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 647 | `0x418429` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x41842b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 649 | `0x41842c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 4)` | Store value to memory address |
| 650 | `0x41842c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x41842f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 652 | `0x41842f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033a, 4), (unique, 0x17...` | Store value to memory address |
| 653 | `0x41842f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x41842f` | **CAST** | `(unique, 0x1000033a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x418433` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3, 1)` | Store value to memory address |
| 656 | `0x418433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x418436` | **BRANCH** | `` | `(ram, 0x418524, 1)` | Unconditional jump to target address |
| | | | | | |
| 658 | `0x41843b` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x1000031a, 4), (const, 0x6, 4)` | Integer addition |
| 659 | `0x41843b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x41843b` | **CAST** | `(unique, 0x1000031a, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Type cast without changing bit representation |
| 661 | `0x41843b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x41843f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 663 | `0x418445` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 664 | `0x418445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x418445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x418448` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 667 | `0x418448` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 668 | `0x41844c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 669 | `0x418451` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x418456` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417f20, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 671 | `0x418456` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x418456` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x418456` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x418456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x418456` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x418456` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x41845e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 695 | `0x418460` | **CBRANCH** | `` | `(ram, 0x418536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x418466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 697 | `0x41846b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 698 | `0x41846e` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 699 | `0x41846e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x418470` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 701 | `0x418471` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 4)` | Store value to memory address |
| 702 | `0x418471` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x418474` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x418474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032a, 4), (unique, 0x17...` | Store value to memory address |
| 705 | `0x418474` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x418474` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x418478` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2, 1)` | Store value to memory address |
| 708 | `0x418478` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x41847b` | **BRANCH** | `` | `(ram, 0x418524, 1)` | Unconditional jump to target address |
| | | | | | |
| 710 | `0x418480` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000306, 4)` | Load value from memory address |
| 711 | `0x418480` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 712 | `0x418480` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x418484` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 714 | `0x418489` | **CBRANCH** | `` | `(ram, 0x4184d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x418494` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 716 | `0x41849a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 717 | `0x41849a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 718 | `0x4184a2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 719 | `0x4184a2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 720 | `0x4184a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 721 | `0x4184ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 722 | `0x4184b0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415cf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 723 | `0x4184b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4184b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4184b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4184b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4184b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4184b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x4184b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 747 | `0x4184ba` | **CBRANCH** | `` | `(ram, 0x418536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x4184bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 749 | `0x4184c1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 750 | `0x4184c4` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 751 | `0x4184c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x4184c6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 753 | `0x4184c7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 4)` | Store value to memory address |
| 754 | `0x4184c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 755 | `0x4184ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 756 | `0x4184ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000316, 4), (unique, 0x17...` | Store value to memory address |
| 757 | `0x4184ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4184ca` | **CAST** | `(unique, 0x10000316, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x4184ce` | **BRANCH** | `` | `(ram, 0x418521, 1)` | Unconditional jump to target address |
| | | | | | |
| 760 | `0x4184de` | **INT_SUB** | `(register, 0x18, 2)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Integer subtraction |
| | | | | | |
| 761 | `0x4184e0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 762 | `0x4184e6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 763 | `0x4184e6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 764 | `0x4184ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 765 | `0x4184ee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 766 | `0x4184f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x4184f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 768 | `0x4184fc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415cf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 769 | `0x4184fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4184fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4184fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4184fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4184fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4184fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x418504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 793 | `0x418506` | **CBRANCH** | `` | `(ram, 0x418536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x418508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 795 | `0x41850d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |

---

[Next part →](pcode_2.md)