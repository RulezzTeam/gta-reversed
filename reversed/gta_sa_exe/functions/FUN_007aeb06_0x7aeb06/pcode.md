# P-code Listing: `FUN_007aeb06`

> **Function:** `FUN_007aeb06` | **Entry:** `0x7aeb06` | **Total ops:** 685

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ad316` | `0x7ad316` | — | [method.md](../FUN_007ad316_0x7ad316/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int *[16] | int *[16 | — |
| int * | int | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aeb12` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7aeb16` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7aeb1c` | **LOAD** | `(unique, 0x1000037e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7aeb1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7aeb1c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7aeb22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7aeb24` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x7aeb2b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7aeb2f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7aeb36` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7aeb3a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7aeb4c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7aeb4f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7aeb56` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7aeb60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 15 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000376, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7aeb60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000037a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7aeb60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7aeb60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7aeb60` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x881ef8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7aeb60` | **COPY** | `(unique, 0x10000376, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 26 | `0x7aeb60` | **COPY** | `(unique, 0x1000037a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7aeb65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7aeb67` | **CBRANCH** | `` | `(ram, 0x7aeb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7aeb6a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7aeb6e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x7aeb75` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x7aeb79` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7aeb82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7aeb82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7aeb8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 36 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7aeb8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7aeb8a` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0x881f58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x7aeb8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7aeb91` | **CBRANCH** | `` | `(ram, 0x7aeb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7aeb9a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7aeb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7aeb9e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x7aeba4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7aeba7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x7aebad` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7aebb0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7aebb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7aebb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7aebb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x7aebb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x7aebb6` | **CBRANCH** | `` | `(ram, 0x7aec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7aebbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7aebbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7aebbe` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7aebc1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7aebc1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7aebc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x7aebc9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x7aebc9` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x7aebc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x7aebc9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7aebcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 90 | `0x7aebcc` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x7aebcc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020d, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7aebd3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x7aebd3` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 94 | `0x7aebd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 95 | `0x7aebd3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7aebd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7aebd8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 98 | `0x7aebd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7aebda` | **CBRANCH** | `` | `(ram, 0x7aec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7aebdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7aebdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7aebdf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7aebdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7aebdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7aebe2` | **CBRANCH** | `` | `(ram, 0x7aec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7aebe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7aebe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7aebe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7aebe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7aebe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7aebea` | **CBRANCH** | `` | `(ram, 0x7aec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7aebec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7aebec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7aebef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7aebef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 116 | `0x7aebef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7aebf2` | **CBRANCH** | `` | `(ram, 0x7aec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7aebf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x7aebf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7aebf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7aebf7` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 122 | `0x7aebf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7aebfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x80000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x7aec00` | **CBRANCH** | `` | `(ram, 0x7aec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7aec02` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x7aec02` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7aec05` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 128 | `0x7aec05` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7aec09` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 130 | `0x7aec0c` | **CBRANCH** | `` | `(ram, 0x7aebc1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7aec0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 132 | `0x7aec0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7aec0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7aec11` | **CBRANCH** | `` | `(ram, 0x7aed84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7aec11` | **COPY** | `(unique, 0x100002de, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 136 | `0x7aec11` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7aec19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 138 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7aec19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7aec19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7aec19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7aec19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x7aec1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7aec21` | **CBRANCH** | `` | `(ram, 0x7aec2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7aec25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 154 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7aec25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7aec25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7aec25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7aec25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x7aec2c` | **BRANCH** | `` | `(ram, 0x7aec30, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x7aec2e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7aec30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x7aec30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7aec30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x7aec32` | **CBRANCH** | `` | `(ram, 0x7aeda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7aec3b` | **INT_MULT** | `(unique, 0x100000c4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 186 | `0x7aec41` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x7aec46` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf1000000, 4)` | Bitwise OR |
| | | | | | |
| 188 | `0x7aec4e` | **CALL** | `(unique, 0x1000038a, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 189 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7aec4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7aec4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7aec4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7aec4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7aec4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7aec53` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000038e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 204 | `0x7aec53` | **CAST** | `(unique, 0x1000038e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7aec5a` | **CBRANCH** | `` | `(ram, 0x7aedaa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7aec60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x7aec60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x7aec66` | **CALL** | `(unique, 0x10000392, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 209 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7aec66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7aec66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7aec66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7aec66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7aec66` | **COPY** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 223 | `0x7aec66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7aec6b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000396, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 225 | `0x7aec6b` | **CAST** | `(unique, 0x10000396, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7aec6d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7aec70` | **CBRANCH** | `` | `(ram, 0x7aeda8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7aec76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x7aec76` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x7aec7c` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 231 | `0x7aec7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7aec7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7aec81` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 234 | `0x7aec81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x7aec81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7aec84` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 237 | `0x7aec8b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 238 | `0x7aec8b` | **COPY** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 239 | `0x7aec8b` | **COPY** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x7aec8e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x7aec8e` | **CBRANCH** | `` | `(ram, 0x7aec90, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7aec8e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 243 | `0x7aec8e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 244 | `0x7aec8e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 245 | `0x7aec8e` | **BRANCH** | `` | `(ram, 0x7aec8e, 1)` | Unconditional jump to target address |
| 246 | `0x7aec8e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7aec8e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7aec8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000036e, 4), (unique, 0x10000372, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7aec8e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7aec8e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7aec8e` | **COPY** | `(unique, 0x10000326, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 252 | `0x7aec8e` | **COPY** | `(unique, 0x10000372, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7aec92` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x7aec92` | **COPY** | `(unique, 0x1000031a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 255 | `0x7aec92` | **COPY** | `(unique, 0x10000366, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x7aec95` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 257 | `0x7aec95` | **CBRANCH** | `` | `(ram, 0x7aec97, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7aec95` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x7aec95` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003a2, 4), (const, 0x1, 4)` | Integer addition |
| 260 | `0x7aec95` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003aa, 4), (const, 0x1, 4)` | Integer addition |
| 261 | `0x7aec95` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4)` | Load value from memory address |
| 262 | `0x7aec95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b6, 4), (unique, 0x12...` | Store value to memory address |
| 263 | `0x7aec95` | **BRANCH** | `` | `(ram, 0x7aec95, 1)` | Unconditional jump to target address |
| 264 | `0x7aec95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7aec95` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000031a, 4), (unique, 0x1000031e, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7aec95` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000036a, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7aec95` | **COPY** | `(unique, 0x1000031e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 268 | `0x7aec95` | **COPY** | `(unique, 0x1000036a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 269 | `0x7aec95` | **CAST** | `(unique, 0x100003a2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 270 | `0x7aec95` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| 271 | `0x7aec95` | **CAST** | `(unique, 0x100003aa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 272 | `0x7aec95` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| 273 | `0x7aec95` | **CAST** | `(unique, 0x100003b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 274 | `0x7aec95` | **CAST** | `(unique, 0x100003b6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7aec97` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 276 | `0x7aec97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7aec97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7aec9c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 279 | `0x7aec9f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x7aec9f` | **COPY** | `(unique, 0x10000312, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 281 | `0x7aec9f` | **COPY** | `(unique, 0x1000035e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x7aeca5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x7aeca5` | **CBRANCH** | `` | `(ram, 0x7aeca7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7aeca5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 285 | `0x7aeca5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 286 | `0x7aeca5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 287 | `0x7aeca5` | **BRANCH** | `` | `(ram, 0x7aeca5, 1)` | Unconditional jump to target address |
| 288 | `0x7aeca5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7aeca5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000312, 4), (unique, 0x10000316, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7aeca5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000035e, 4), (unique, 0x10000362, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7aeca5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7aeca5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7aeca5` | **COPY** | `(unique, 0x10000316, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 294 | `0x7aeca5` | **COPY** | `(unique, 0x10000362, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7aeca9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x7aeca9` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 297 | `0x7aeca9` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7aecac` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x7aecac` | **CBRANCH** | `` | `(ram, 0x7aecae, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7aecac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 301 | `0x7aecac` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003be, 4), (const, 0x1, 4)` | Integer addition |
| 302 | `0x7aecac` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x100003c6, 4), (const, 0x1, 4)` | Integer addition |
| 303 | `0x7aecac` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ce, 4)` | Load value from memory address |
| 304 | `0x7aecac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d2, 4), (unique, 0x12...` | Store value to memory address |
| 305 | `0x7aecac` | **BRANCH** | `` | `(ram, 0x7aecac, 1)` | Unconditional jump to target address |
| 306 | `0x7aecac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7aecac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000030a, 4), (unique, 0x1000030e, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7aecac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000035a, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7aecac` | **COPY** | `(unique, 0x1000030e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 310 | `0x7aecac` | **COPY** | `(unique, 0x1000035a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 311 | `0x7aecac` | **CAST** | `(unique, 0x100003be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 312 | `0x7aecac` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| 313 | `0x7aecac` | **CAST** | `(unique, 0x100003c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 314 | `0x7aecac` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| 315 | `0x7aecac` | **CAST** | `(unique, 0x100003ce, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 316 | `0x7aecac` | **CAST** | `(unique, 0x100003d2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7aecae` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 318 | `0x7aecae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x7aecae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7aecb4` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 321 | `0x7aecb4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x7aecb8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 323 | `0x7aecb8` | **COPY** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 324 | `0x7aecb8` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x7aecbb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x7aecbb` | **CBRANCH** | `` | `(ram, 0x7aecbd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 327 | `0x7aecbb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 328 | `0x7aecbb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 329 | `0x7aecbb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 330 | `0x7aecbb` | **BRANCH** | `` | `(ram, 0x7aecbb, 1)` | Unconditional jump to target address |
| 331 | `0x7aecbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7aecbb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000306, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7aecbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7aecbb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7aecbb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7aecbb` | **COPY** | `(unique, 0x10000306, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 337 | `0x7aecbb` | **COPY** | `(unique, 0x10000352, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7aecc2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x7aecc2` | **COPY** | `(unique, 0x100002fa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 340 | `0x7aecc2` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x7aecc5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 342 | `0x7aecc5` | **CBRANCH** | `` | `(ram, 0x7aecc7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7aecc5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 344 | `0x7aecc5` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x100003de, 4), (const, 0x1, 4)` | Integer addition |
| 345 | `0x7aecc5` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x100003e6, 4), (const, 0x1, 4)` | Integer addition |
| 346 | `0x7aecc5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ee, 4)` | Load value from memory address |
| 347 | `0x7aecc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f2, 4), (unique, 0x12...` | Store value to memory address |
| 348 | `0x7aecc5` | **BRANCH** | `` | `(ram, 0x7aecc5, 1)` | Unconditional jump to target address |
| 349 | `0x7aecc5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7aecc5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100002fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7aecc5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7aecc5` | **COPY** | `(unique, 0x100002fe, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 353 | `0x7aecc5` | **COPY** | `(unique, 0x1000034a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 354 | `0x7aecc5` | **CAST** | `(unique, 0x100003de, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 355 | `0x7aecc5` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| 356 | `0x7aecc5` | **CAST** | `(unique, 0x100003e6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 357 | `0x7aecc5` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| 358 | `0x7aecc5` | **CAST** | `(unique, 0x100003ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 359 | `0x7aecc5` | **CAST** | `(unique, 0x100003f2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7aecc7` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 361 | `0x7aecc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x7aecc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7aecca` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 364 | `0x7aeccd` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 365 | `0x7aeccd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7aecd1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 367 | `0x7aecd4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7aecd8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x7aecd8` | **COPY** | `(unique, 0x100002f2, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 370 | `0x7aecd8` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7aecde` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x7aecde` | **CBRANCH** | `` | `(ram, 0x7aece0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7aecde` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 374 | `0x7aecde` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 375 | `0x7aecde` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 376 | `0x7aecde` | **BRANCH** | `` | `(ram, 0x7aecde, 1)` | Unconditional jump to target address |
| 377 | `0x7aecde` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7aecde` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7aecde` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000033e, 4), (unique, 0x10000342, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7aecde` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7aecde` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7aecde` | **COPY** | `(unique, 0x100002f6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 383 | `0x7aecde` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x7aece2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x7aece2` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 386 | `0x7aece2` | **COPY** | `(unique, 0x10000336, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x7aece5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 388 | `0x7aece5` | **CBRANCH** | `` | `(ram, 0x7aece7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7aece5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 390 | `0x7aece5` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x100003fe, 4), (const, 0x1, 4)` | Integer addition |
| 391 | `0x7aece5` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000406, 4), (const, 0x1, 4)` | Integer addition |
| 392 | `0x7aece5` | **LOAD** | `(unique, 0x100002d6, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 393 | `0x7aece5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040e, 4), (unique, 0x12...` | Store value to memory address |
| 394 | `0x7aece5` | **BRANCH** | `` | `(ram, 0x7aece5, 1)` | Unconditional jump to target address |
| 395 | `0x7aece5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7aece5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7aece5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000336, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7aece5` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100002d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 399 | `0x7aece5` | **COPY** | `(unique, 0x100002ee, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 400 | `0x7aece5` | **COPY** | `(unique, 0x1000033a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 401 | `0x7aece5` | **CAST** | `(unique, 0x100003fe, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 402 | `0x7aece5` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| 403 | `0x7aece5` | **CAST** | `(unique, 0x10000406, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 404 | `0x7aece5` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 405 | `0x7aece5` | **CAST** | `(unique, 0x1000040e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7aecea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x7aecea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x7aeced` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 409 | `0x7aeced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x7aeced` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x7aecf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 412 | `0x7aecf2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 413 | `0x7aecf2` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 414 | `0x7aecf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 415 | `0x7aecf2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7aecf8` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 417 | `0x7aecf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x7aecf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7aecfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 420 | `0x7aecfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 421 | `0x7aecfd` | **INT_MULT** | `(unique, 0x1000026d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Integer multiplication |
| 422 | `0x7aecfd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000026d, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7aed00` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 424 | `0x7aed00` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 425 | `0x7aed00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 426 | `0x7aed00` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x7aed06` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 428 | `0x7aed06` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 429 | `0x7aed06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 430 | `0x7aed06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7aed09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0x7aed0b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 433 | `0x7aed0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x7aed0d` | **CBRANCH** | `` | `(ram, 0x7aed1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7aed0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x7aed0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x7aed12` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x7aed12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 439 | `0x7aed12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x7aed15` | **CBRANCH** | `` | `(ram, 0x7aed2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7aed1a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 442 | `0x7aed1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x7aed1c` | **CBRANCH** | `` | `(ram, 0x7aed26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x7aed1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x7aed1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x7aed21` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x7aed21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 448 | `0x7aed21` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x7aed24` | **CBRANCH** | `` | `(ram, 0x7aed2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x7aed26` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x7aed26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 452 | `0x7aed26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x7aed29` | **CBRANCH** | `` | `(ram, 0x7aed3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x7aed2b` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x93, 4)` | Integer addition |
| 455 | `0x7aed2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x7aed2b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 457 | `0x7aed2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 458 | `0x7aed2b` | **CAST** | `(unique, 0x10000426, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 459 | `0x7aed2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7aed32` | **CBRANCH** | `` | `(ram, 0x7aed3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7aed34` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x7aed3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 463 | `0x7aed3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x7aed42` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 465 | `0x7aed42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x7aed42` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 467 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7aed42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7aed42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7aed42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7aed42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7aed42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x7aed45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x7aed47` | **CBRANCH** | `` | `(ram, 0x7aed75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7aed49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x7aed4c` | **CBRANCH** | `` | `(ram, 0x7aed75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x7aed51` | **LOAD** | `(unique, 0x10000432, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4)` | Load value from memory address |
| 486 | `0x7aed51` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7aed53` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4), (const...` | Store value to memory address |
| | | | | | |
| 488 | `0x7aed56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 489 | `0x7aed56` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x7aed5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002da, 4)` | Load value from memory address |
| | | | | | |
| 491 | `0x7aed64` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 492 | `0x7aed64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7aed64` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 494 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7aed64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7aed64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7aed64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7aed64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7aed64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7aed67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x7aed69` | **CBRANCH** | `` | `(ram, 0x7aedb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7aed71` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4), (uniqu...` | Store value to memory address |
| 511 | `0x7aed71` | **CAST** | `(unique, 0x1000043a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7aed73` | **BRANCH** | `` | `(ram, 0x7aed7e, 1)` | Unconditional jump to target address |
| 513 | `0x7aed73` | **COPY** | `(unique, 0x100002e2, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 514 | `0x7aed73` | **COPY** | `(unique, 0x1000032e, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x7aed79` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 516 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7aed79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7aed79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7aed79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7aed79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7aed79` | **COPY** | `(unique, 0x100002e6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 530 | `0x7aed79` | **COPY** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x7aed84` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 532 | `0x7aed84` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 533 | `0x7aed84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002de, 4), (unique, 0x100002e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7aed84` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7aed84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 547 | `0x7aed87` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 548 | `0x7aed87` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x7aed8b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 550 | `0x7aed8b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfffffffc, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x7aed8f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 552 | `0x7aed93` | **CBRANCH** | `` | `(ram, 0x7aebb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x7aed9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 554 | `0x7aed9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 555 | `0x7aed9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 556 | `0x7aed9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 557 | `0x7aed9c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000045e, 4)` | Direct copy/assignment of a value |
| 558 | `0x7aed9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 559 | `0x7aed9c` | **CAST** | `(unique, 0x1000045e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x7aeda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 561 | `0x7aeda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 562 | `0x7aeda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 563 | `0x7aeda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 564 | `0x7aeda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 565 | `0x7aeda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 566 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7aedaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 577 | `0x7aedac` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 578 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7aedac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7aedac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7aedac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7aedac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x7aedb6` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x1000043e, 4), (const, 0x93, 4)` | Integer addition |
| 590 | `0x7aedb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 591 | `0x7aedb6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 592 | `0x7aedb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 593 | `0x7aedb6` | **CAST** | `(unique, 0x1000043e, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 594 | `0x7aedb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x7aedbd` | **CBRANCH** | `` | `(ram, 0x7aedff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x7aedbf` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x10000446, 4), (const, 0x21, 4)` | Integer addition |
| 597 | `0x7aedbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x7aedbf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 599 | `0x7aedbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 600 | `0x7aedbf` | **CAST** | `(unique, 0x10000446, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 601 | `0x7aedbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7aedc3` | **CBRANCH** | `` | `(ram, 0x7aedff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x7aedc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x7aedc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x7aedc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 606 | `0x7aedc8` | **INT_AND** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 607 | `0x7aedca` | **CBRANCH** | `` | `(ram, 0x7aedd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7aedcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 609 | `0x7aedcc` | **INT_AND** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 610 | `0x7aedce` | **CBRANCH** | `` | `(ram, 0x7aedff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x7aedd4` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 612 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7aedd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7aedd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7aedd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7aedd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x7aedd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x7aedd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x7aede9` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 627 | `0x7aede9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x7aede9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7aeded` | **CALL** | `` | `(ram, 0x789a10, 8), (unique, 0x100002da, 4), (unique, 0x1...` | Direct function call |
| 630 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7aeded` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7aeded` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7aeded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7aeded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7aeded` | **COPY** | `(unique, 0x100001cd, 4)` | `(const, 0x882374, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x7aedfb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4), (uniqu...` | Store value to memory address |
| 644 | `0x7aedfb` | **CAST** | `(unique, 0x1000045a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x7aedff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x7aee04` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 647 | `0x7aee04` | **CBRANCH** | `` | `(ram, 0x7aee13, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x7aee06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 649 | `0x7aee06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7aee06` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x7aee06` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x7aee0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 653 | `0x7aee0d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 654 | `0x7aee0e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 655 | `0x7aee11` | **CBRANCH** | `` | `(ram, 0x7aee06, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x7aee13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x7aee13` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x7aee16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x7aee1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 660 | `0x7aee1e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 661 | `0x7aee1e` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 662 | `0x7aee1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 663 | `0x7aee1e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x7aee21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 665 | `0x7aee23` | **CBRANCH** | `` | `(ram, 0x7aee2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x7aee27` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 667 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7aee27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7aee27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7aee27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7aee27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x7aee2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 679 | `0x7aee2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x7aee2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x7aee31` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 682 | `0x7aee31` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 683 | `0x7aee31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 684 | `0x7aee31` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |