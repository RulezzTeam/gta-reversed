_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007adc15`

> **Function:** `FUN_007adc15` | **Entry:** `0x7adc15` | **Total ops:** 860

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
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7adc22` | **LOAD** | `(unique, 0x1000035e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7adc22` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7adc22` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7adc28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7adc2b` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7adc32` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7adc36` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7adc3d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7adc41` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7adc52` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7adc55` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7adc58` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7adc5b` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7adc62` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7adc69` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7adc73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 16 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000035a, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7adc73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7adc73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7adc73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7adc73` | **PTRSUB** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4), (const, 0x8821b8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7adc73` | **COPY** | `(unique, 0x1000035a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7adc78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7adc7a` | **CBRANCH** | `` | `(ram, 0x7ade17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7adc80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x7adc89` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7adc8f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7adc92` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7adc98` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7adc98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7adc98` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7adca1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x7adca7` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7adcad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7adcad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7adcaf` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x7adcaf` | **CBRANCH** | `` | `(ram, 0x7adddb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7adcaf` | **COPY** | `(unique, 0x1000031e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7adcb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7adcb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7adcbb` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7adcc1` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7adcc7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7adccd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7adcd0` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7adcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000356, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7adcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7adcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7adcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7adcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7adcd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7adcd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x7adcde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x7adce0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x7adce0` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 91 | `0x7adce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x7adce0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7adce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x7adce5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 95 | `0x7adce5` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 96 | `0x7adce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 97 | `0x7adce5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7adceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7adced` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x7adced` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x7adced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 102 | `0x7adced` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7adcf0` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 104 | `0x7adcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7adcf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 106 | `0x7adcf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7adcf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x7adcfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7adcfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7adcfe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x7adcfe` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 112 | `0x7adcfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 113 | `0x7adcfe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7add07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x7add09` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 116 | `0x7add09` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 117 | `0x7add09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 118 | `0x7add09` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7add0f` | **CBRANCH** | `` | `(ram, 0x7add2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7add11` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x7add11` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 122 | `0x7add11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 123 | `0x7add11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7add14` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 125 | `0x7add14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7add14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7add1a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 128 | `0x7add1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x7add1c` | **CBRANCH** | `` | `(ram, 0x7add2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7add1e` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 131 | `0x7add1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7add1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7add21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x7add24` | **CBRANCH** | `` | `(ram, 0x7add50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7add26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x7add28` | **CBRANCH** | `` | `(ram, 0x7add50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7add2a` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 138 | `0x7add2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7add2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7add2d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x7add2d` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 142 | `0x7add2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x7add2d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7add30` | **INT_XOR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 145 | `0x7add36` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 146 | `0x7add36` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7add36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 148 | `0x7add36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7add39` | **CBRANCH** | `` | `(ram, 0x7add50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7add3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x7add43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 152 | `0x7add43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x7add45` | **CBRANCH** | `` | `(ram, 0x7add50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7add49` | **COPY** | `(unique, 0x100001be, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x7add4a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7add4e` | **BRANCH** | `` | `(ram, 0x7addb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x7add53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 158 | `0x7add53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x7add55` | **CBRANCH** | `` | `(ram, 0x7addb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7add5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7add5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7add60` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 163 | `0x7add60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x7add65` | **CBRANCH** | `` | `(ram, 0x7add7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7add67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7add67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7add6d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 168 | `0x7add6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x7add6f` | **CBRANCH** | `` | `(ram, 0x7add7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7add71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7add71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7add74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x7add77` | **CBRANCH** | `` | `(ram, 0x7add8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7add79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x7add7b` | **CBRANCH** | `` | `(ram, 0x7add8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7add7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x7add7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7add80` | **INT_XOR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 179 | `0x7add86` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7add86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 181 | `0x7add86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7add89` | **CBRANCH** | `` | `(ram, 0x7addac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7add8e` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x7add8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7add8e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 186 | `0x7add8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x7add8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7add92` | **CBRANCH** | `` | `(ram, 0x7addb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7add97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000396, 4)` | Load value from memory address |
| 190 | `0x7add97` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 191 | `0x7add97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x7add97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7add97` | **CAST** | `(unique, 0x10000396, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7add9b` | **CBRANCH** | `` | `(ram, 0x7addb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7add9d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000039a, 4)` | Load value from memory address |
| 196 | `0x7add9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7add9d` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7adda0` | **FLOAT_NEG** | `(unique, 0x100000a4, 8)` | `(unique, 0xaa00, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 199 | `0x7adda2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000039e, 4)` | Load value from memory address |
| 200 | `0x7adda2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a4, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 201 | `0x7adda2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7adda2` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7addaa` | **CBRANCH** | `` | `(ram, 0x7addb6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7addae` | **COPY** | `(unique, 0x100001bd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7addb1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7addb4` | **BRANCH** | `` | `(ram, 0x7addb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x7addb6` | **COPY** | `(unique, 0x100001bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7addb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7addb8` | **MULTIEQUAL** | `(unique, 0x100001bb, 1)` | `(unique, 0x100001be, 1), (unique, 0x100001bd, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x7addbb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7addbe` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7addc1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x7addc4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7addc7` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer subtraction |
| 215 | `0x7addc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x7addca` | **CBRANCH** | `` | `(ram, 0x7adcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7addd4` | **CBRANCH** | `` | `(ram, 0x7ade1c, 1), (unique, 0x100001bf, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7addd4` | **BOOL_NEGATE** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001bb, 1)` | Boolean NOT (logical negation) |
| 219 | `0x7addd4` | **COPY** | `(unique, 0x10000322, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7adddb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x7adddb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000322, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7adddb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x7adde1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfffffffc, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x7adde4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7adde7` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 235 | `0x7addeb` | **CBRANCH** | `` | `(ram, 0x7adcad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7addf1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 237 | `0x7addf4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfffffffc, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x7addf7` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x7addfa` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 240 | `0x7addfe` | **CBRANCH** | `` | `(ram, 0x7adc98, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffbc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffc8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffcc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7ade04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x7ade06` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x7ade07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7ade07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x7ade0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x7ade0c` | **CBRANCH** | `` | `(ram, 0x7ade15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7ade10` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 292 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7ade10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7ade10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7ade10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7ade10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x7ade17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x7ade17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7ade17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 318 | `0x7ade17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 319 | `0x7ade17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x7ade1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x7ade1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x7ade1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 323 | `0x7ade1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 324 | `0x7ade1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 325 | `0x7ade1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 326 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0xa300, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7ade1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7ade1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7ade1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7ade1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x7ade23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x7ade26` | **CBRANCH** | `` | `(ram, 0x7ade34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x7ade2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 352 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7ade2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7ade2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7ade2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7ade2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x7ade32` | **BRANCH** | `` | `(ram, 0x7ade37, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x7ade34` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7ade37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7ade37` | **COPY** | `(unique, 0x100002e6, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x7ade3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x7ade3c` | **CBRANCH** | `` | `(ram, 0x7ade45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x7ade45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x7ade48` | **CBRANCH** | `` | `(ram, 0x7adf99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7ade4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x7ade52` | **CBRANCH** | `` | `(ram, 0x7adf9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x7ade5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 408 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7ade5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x7ade5f` | **CBRANCH** | `` | `(ram, 0x7ade83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7ade61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x7ade67` | **INT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100002e6, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 456 | `0x7ade6d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002e6, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 457 | `0x7ade72` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Bitwise OR |
| | | | | | |
| 458 | `0x7ade78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 459 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7ade78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7ade78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7ade78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7ade78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x7ade7f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 483 | `0x7ade81` | **CBRANCH** | `` | `(ram, 0x7ade07, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x7ade83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 485 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7ade83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7ade83` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x7ade8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 510 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7ade8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7ade8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7ade8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7ade8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7ade8c` | **COPY** | `(unique, 0x100002ea, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x7ade93` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 535 | `0x7ade95` | **CBRANCH** | `` | `(ram, 0x7ade07, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x7ade9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 537 | `0x7ade9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x7adea3` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 539 | `0x7adea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x7adea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7adea9` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 542 | `0x7adea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x7adea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x7adeac` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100002e6, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 545 | `0x7adeb3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002e6, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 546 | `0x7adeb3` | **COPY** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 547 | `0x7adeb3` | **COPY** | `(unique, 0x1000034e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x7adeb6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 549 | `0x7adeb6` | **CBRANCH** | `` | `(ram, 0x7adeb8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 550 | `0x7adeb6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 551 | `0x7adeb6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 552 | `0x7adeb6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 553 | `0x7adeb6` | **BRANCH** | `` | `(ram, 0x7adeb6, 1)` | Unconditional jump to target address |
| 554 | `0x7adeb6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7adeb6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000316, 4), (unique, 0x1000031a, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7adeb6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7adeb6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x7adeb6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 559 | `0x7adeb6` | **COPY** | `(unique, 0x1000031a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 560 | `0x7adeb6` | **COPY** | `(unique, 0x10000352, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x7adebd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 562 | `0x7adebd` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 563 | `0x7adebd` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x7adec0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 565 | `0x7adec0` | **CBRANCH** | `` | `(ram, 0x7adec2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 566 | `0x7adec0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 567 | `0x7adec0` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003aa, 4), (const, 0x1, 4)` | Integer addition |
| 568 | `0x7adec0` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003b2, 4), (const, 0x1, 4)` | Integer addition |
| 569 | `0x7adec0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4)` | Load value from memory address |
| 570 | `0x7adec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003be, 4), (unique, 0x12...` | Store value to memory address |
| 571 | `0x7adec0` | **BRANCH** | `` | `(ram, 0x7adec0, 1)` | Unconditional jump to target address |
| 572 | `0x7adec0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7adec0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000030e, 4), (unique, 0x10000312, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7adec0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7adec0` | **COPY** | `(unique, 0x10000312, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 576 | `0x7adec0` | **COPY** | `(unique, 0x1000034a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 577 | `0x7adec0` | **CAST** | `(unique, 0x100003aa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 578 | `0x7adec0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| 579 | `0x7adec0` | **CAST** | `(unique, 0x100003b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 580 | `0x7adec0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| 581 | `0x7adec0` | **CAST** | `(unique, 0x100003ba, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 582 | `0x7adec0` | **CAST** | `(unique, 0x100003be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7adec2` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 584 | `0x7adec5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003c2, 4)` | Direct copy/assignment of a value |
| 585 | `0x7adec5` | **CAST** | `(unique, 0x100003c2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x7adec8` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 587 | `0x7adec8` | **INT_MULT** | `(unique, 0x100002c8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 588 | `0x7adec8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025f, 4), (unique, 0x100002c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x7aded2` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 590 | `0x7aded2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x7aded2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x7aded9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002e6, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 593 | `0x7aded9` | **COPY** | `(unique, 0x10000306, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 594 | `0x7aded9` | **COPY** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x7adedc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 596 | `0x7adedc` | **CBRANCH** | `` | `(ram, 0x7adede, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 597 | `0x7adedc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 598 | `0x7adedc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 599 | `0x7adedc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 600 | `0x7adedc` | **BRANCH** | `` | `(ram, 0x7adedc, 1)` | Unconditional jump to target address |
| 601 | `0x7adedc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7adedc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000306, 4), (unique, 0x1000030a, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7adedc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000033e, 4), (unique, 0x10000342, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7adedc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 605 | `0x7adedc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 606 | `0x7adedc` | **COPY** | `(unique, 0x1000030a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 607 | `0x7adedc` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x7adee3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 609 | `0x7adee3` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 610 | `0x7adee3` | **COPY** | `(unique, 0x10000336, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x7adee6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 612 | `0x7adee6` | **CBRANCH** | `` | `(ram, 0x7adee8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 613 | `0x7adee6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 614 | `0x7adee6` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x100003ca, 4), (const, 0x1, 4)` | Integer addition |
| 615 | `0x7adee6` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003d2, 4), (const, 0x1, 4)` | Integer addition |
| 616 | `0x7adee6` | **LOAD** | `(unique, 0x100002de, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 617 | `0x7adee6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003da, 4), (unique, 0x12...` | Store value to memory address |
| 618 | `0x7adee6` | **BRANCH** | `` | `(ram, 0x7adee6, 1)` | Unconditional jump to target address |
| 619 | `0x7adee6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7adee6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002fe, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7adee6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000336, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7adee6` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100002de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 623 | `0x7adee6` | **COPY** | `(unique, 0x10000302, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 624 | `0x7adee6` | **COPY** | `(unique, 0x1000033a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 625 | `0x7adee6` | **CAST** | `(unique, 0x100003ca, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 626 | `0x7adee6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| 627 | `0x7adee6` | **CAST** | `(unique, 0x100003d2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 628 | `0x7adee6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| 629 | `0x7adee6` | **CAST** | `(unique, 0x100003da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x7adee8` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 631 | `0x7adee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x7adee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x7adeef` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002e6, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 634 | `0x7adef2` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 635 | `0x7adef2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x7adefa` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x7adefa` | **INT_MULT** | `(unique, 0x100002d0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 638 | `0x7adefa` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000277, 4), (unique, 0x100002d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 639 | `0x7adefa` | **COPY** | `(unique, 0x100002f6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 640 | `0x7adefa` | **COPY** | `(unique, 0x1000032e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x7adefd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x7adefd` | **CBRANCH** | `` | `(ram, 0x7adeff, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x7adefd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 644 | `0x7adefd` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 645 | `0x7adefd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 646 | `0x7adefd` | **BRANCH** | `` | `(ram, 0x7adefd, 1)` | Unconditional jump to target address |
| 647 | `0x7adefd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7adefd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f6, 4), (unique, 0x100002fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7adefd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000032e, 4), (unique, 0x10000332, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7adefd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 651 | `0x7adefd` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 652 | `0x7adefd` | **COPY** | `(unique, 0x100002fa, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 653 | `0x7adefd` | **COPY** | `(unique, 0x10000332, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x7adf01` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 655 | `0x7adf01` | **COPY** | `(unique, 0x100002ee, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 656 | `0x7adf01` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x7adf04` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 658 | `0x7adf04` | **CBRANCH** | `` | `(ram, 0x7adf06, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 659 | `0x7adf04` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 660 | `0x7adf04` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x100003e6, 4), (const, 0x1, 4)` | Integer addition |
| 661 | `0x7adf04` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x100003ee, 4), (const, 0x1, 4)` | Integer addition |
| 662 | `0x7adf04` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 663 | `0x7adf04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f6, 4), (unique, 0x12...` | Store value to memory address |
| 664 | `0x7adf04` | **BRANCH** | `` | `(ram, 0x7adf04, 1)` | Unconditional jump to target address |
| 665 | `0x7adf04` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7adf04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ee, 4), (unique, 0x100002f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7adf04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000326, 4), (unique, 0x1000032a, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7adf04` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100002e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 669 | `0x7adf04` | **COPY** | `(unique, 0x100002f2, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 670 | `0x7adf04` | **COPY** | `(unique, 0x1000032a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 671 | `0x7adf04` | **CAST** | `(unique, 0x100003e6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 672 | `0x7adf04` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| 673 | `0x7adf04` | **CAST** | `(unique, 0x100003ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 674 | `0x7adf04` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| 675 | `0x7adf04` | **CAST** | `(unique, 0x100003f6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x7adf09` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 677 | `0x7adf09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x7adf09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x7adf0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 680 | `0x7adf0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 681 | `0x7adf0e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x100002e6, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x7adf11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x7adf11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x7adf14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 685 | `0x7adf14` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 686 | `0x7adf14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 687 | `0x7adf14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x7adf17` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 689 | `0x7adf17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x7adf17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x7adf1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 692 | `0x7adf1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 693 | `0x7adf1c` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 694 | `0x7adf1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 695 | `0x7adf1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x7adf1f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 697 | `0x7adf1f` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 698 | `0x7adf1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 699 | `0x7adf1f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x7adf22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 701 | `0x7adf24` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 702 | `0x7adf24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x7adf29` | **CBRANCH** | `` | `(ram, 0x7adf3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x7adf2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x7adf2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x7adf2e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x7adf2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 708 | `0x7adf2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x7adf31` | **CBRANCH** | `` | `(ram, 0x7ade04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x7adf3a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 711 | `0x7adf3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 712 | `0x7adf3c` | **CBRANCH** | `` | `(ram, 0x7adf4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x7adf3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x7adf3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x7adf41` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x7adf41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 717 | `0x7adf41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x7adf44` | **CBRANCH** | `` | `(ram, 0x7ade04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x7adf4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 720 | `0x7adf52` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 721 | `0x7adf52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x7adf52` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 723 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7adf52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7adf52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7adf52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7adf52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7adf52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x7adf55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x7adf57` | **CBRANCH** | `` | `(ram, 0x7ade04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x7adf60` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 750 | `0x7adf60` | **CBRANCH** | `` | `(ram, 0x7adf71, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 751 | `0x7adf60` | **COPY** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x7adf62` | **LOAD** | `(unique, 0x10000412, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 753 | `0x7adf62` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7adf62` | **PTRSUB** | `(unique, 0x100002a7, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x7adf62` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002a7, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 756 | `0x7adf62` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x7adf69` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 758 | `0x7adf6a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 759 | `0x7adf6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 760 | `0x7adf6f` | **CBRANCH** | `` | `(ram, 0x7adf62, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)