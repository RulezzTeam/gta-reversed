_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079e025`

> **Function:** `FUN_0079e025` | **Entry:** `0x79e025` | **Total ops:** 1158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079df56` | `0x79df56` | — | [method.md](../FUN_0079df56_0x79df56/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_0078572c` | `0x78572c` | — | [method.md](../FUN_0078572c_0x78572c/method.md) | No |
| `FUN_0078543d` | `0x78543d` | — | [method.md](../FUN_0078543d_0x78543d/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint * | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined8 | undefined8 | — |
| void * | void | — |
| int[4] | int[4 | — |
| undefined4[4] | undefined4[4 | — |
| int[20] | int[20 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e030` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79e034` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x79e03b` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 3 | `0x79e03b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x79e03b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x79e041` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 6 | `0x79e041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x79e041` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x79e049` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x79e04c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x79e04e` | **BRANCH** | `` | `(ram, 0x79e386, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x79e053` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 12 | `0x79e053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x79e053` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x79e059` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x79e059` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x79e059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x79e059` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x79e05c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x79e05e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x79e061` | **CBRANCH** | `` | `(ram, 0x79e37f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x79e067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x79e069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x79e06b` | **CBRANCH** | `` | `(ram, 0x79e37f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x79e071` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x79e076` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x79e079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x79e079` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x79e07e` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 29 | `0x79e081` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x79e085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x79e087` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x79e08a` | **CBRANCH** | `` | `(ram, 0x79e328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x79e090` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x79e094` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x79e097` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x79e09a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x79e09a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x79e09a` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x79e0a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (const...` | Store value to memory address |
| 57 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x79e0a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x79e0a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x79e0a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x79e0a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x79e0a0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x79e0a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 77 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x79e0a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x79e0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x79e0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x79e0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x79e0a1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x100002c7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x79e0a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 97 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x79e0a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x79e0a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x79e0a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x79e0a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x79e0a2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x100002c7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x79e0a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 117 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x79e0a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x79e0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x79e0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x79e0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x79e0aa` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x79e0ab` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x79e0b1` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x79e0b2` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x79e0b3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x79e0b6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x79e0b9` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x79e0b9` | **CBRANCH** | `` | `(ram, 0x79e185, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x79e0bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x79e0c1` | **INT_AND** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 145 | `0x79e0c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x79e0c6` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x79e0c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x79e0c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x79e0cc` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 150 | `0x79e0cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x79e0cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30000000, 4)` | Integer inequality comparison (!=) |
| 152 | `0x79e0cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x79e0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x79e0d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x79e0d8` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x79e0d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x79e0d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x79e0db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 181 | `0x79e0db` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 182 | `0x79e0db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 183 | `0x79e0db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x79e0de` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x79e0e1` | **CBRANCH** | `` | `(ram, 0x79e0f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 186 | `0x79e0e1` | **COPY** | `(unique, 0x100002d3, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x79e0e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x79e0e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 189 | `0x79e0e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x79e0e9` | **CBRANCH** | `` | `(ram, 0x79e0f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x79e0eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x79e0eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x79e0ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 194 | `0x79e0ee` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 195 | `0x79e0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 196 | `0x79e0ee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x79e0f1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 198 | `0x79e0f1` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 199 | `0x79e0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 200 | `0x79e0f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x79e0f4` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 202 | `0x79e0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x79e0f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x79e0f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002d3, 4), (unique, 0x100002d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x79e0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x79e0fc` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 207 | `0x79e0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x79e0fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x79e0ff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 210 | `0x79e0ff` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 211 | `0x79e0ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 212 | `0x79e0ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x79e102` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 214 | `0x79e102` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x79e102` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 216 | `0x79e102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 217 | `0x79e102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x79e109` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 219 | `0x79e109` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 220 | `0x79e10c` | **CBRANCH** | `` | `(ram, 0x79e114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x79e10e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 222 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x79e10e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x79e10e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x79e10e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x79e10e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x79e10e` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x79e10e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021d, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x79e112` | **BRANCH** | `` | `(ram, 0x79e11e, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x79e117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x79e117` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x79e11a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 248 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x79e11a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x79e11a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x79e11a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x79e11a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x79e11a` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x79e11a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000231, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x79e11e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 271 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x79e11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x79e121` | **CBRANCH** | `` | `(ram, 0x79e12a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x79e123` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x79e12a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x79e12a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x79e12a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x79e12a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x79e12a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x79e12a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x79e12a` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x79e12a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000241, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x79e132` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 322 | `0x79e133` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x79e136` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 324 | `0x79e139` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x79e13c` | **CBRANCH** | `` | `(ram, 0x79e0cf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x79e13e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x79e142` | **CBRANCH** | `` | `(ram, 0x79e185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x79e146` | **COPY** | `(unique, 0x1000019b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x79e147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x79e14a` | **CBRANCH** | `` | `(ram, 0x79e185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x79e14c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x79e153` | **CBRANCH** | `` | `(ram, 0x79e15a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x79e155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x79e155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 335 | `0x79e155` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x79e158` | **CBRANCH** | `` | `(ram, 0x79e185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x79e15d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x79e15d` | **COPY** | `(unique, 0x100002cf, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x79e15f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 340 | `0x79e15f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x79e15f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002cf, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x79e15f` | **MULTIEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x1000019b, 1), (unique, 0x10000198, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x79e161` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (register, 0x0, 4)` | Integer addition |
| 344 | `0x79e161` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x79e161` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 346 | `0x79e161` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x8dcfd0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x79e161` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| 348 | `0x79e161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x79e167` | **CBRANCH** | `` | `(ram, 0x79e172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x79e169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 351 | `0x79e169` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 352 | `0x79e169` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x79e169` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000032f, 4), (register, 0x0, 4)` | Integer addition |
| 354 | `0x79e169` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| 355 | `0x79e169` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x79e16e` | **CBRANCH** | `` | `(ram, 0x79e172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x79e170` | **COPY** | `(unique, 0x10000199, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x79e172` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 359 | `0x79e172` | **MULTIEQUAL** | `(unique, 0x10000198, 1)` | `(unique, 0x1000019a, 1), (unique, 0x1000019a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x79e175` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x79e178` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 362 | `0x79e17b` | **CBRANCH** | `` | `(ram, 0x79e15f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x79e17f` | **CBRANCH** | `` | `(ram, 0x79e30c, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 364 | `0x79e17f` | **BOOL_NEGATE** | `(unique, 0x1000019c, 1)` | `(unique, 0x10000198, 1)` | Boolean NOT (logical negation) |
| 365 | `0x79e17f` | **COPY** | `(unique, 0x100002db, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x79e185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x79e187` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x79e18e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79df56, 8), (stack, 0xffffffffffffffe4, 4), (uniq...` | Direct function call |
| 392 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x79e18e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x79e18e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x79e18e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x79e18e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x79e193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x79e195` | **CBRANCH** | `` | `(ram, 0x79e30c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 418 | `0x79e195` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x79e1a8` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 420 | `0x79e1a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x79e1a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x79e1ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 423 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x79e1ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x79e1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x79e1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x79e1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x79e1b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x79e1b9` | **CBRANCH** | `` | `(ram, 0x79e3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x79e1bf` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 450 | `0x79e1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x79e1bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x79e1c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 453 | `0x79e1c2` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 454 | `0x79e1c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 455 | `0x79e1c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x79e1c5` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 457 | `0x79e1c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 458 | `0x79e1c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x79e1d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 460 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x79e1d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x79e1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x79e1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x79e1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x79e1d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x79e1db` | **CBRANCH** | `` | `(ram, 0x79e1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x79e1df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 488 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x79e1df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x79e1df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x79e1df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x79e1df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x79e1e7` | **BRANCH** | `` | `(ram, 0x79e1ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 514 | `0x79e1e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x79e1ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 516 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x79e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 541 | `0x79e1ef` | **CBRANCH** | `` | `(ram, 0x79e3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x79e202` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0x30000003, 4), (const, 0x6, ...` | Direct function call |
| 543 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x79e202` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x79e202` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x79e202` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x79e202` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x79e209` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 569 | `0x79e20b` | **CBRANCH** | `` | `(ram, 0x79e391, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x79e215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| 571 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x79e215` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x79e215` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x79e215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x79e215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x79e21c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 597 | `0x79e21e` | **CBRANCH** | `` | `(ram, 0x79e391, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x79e227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x79e227` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x79e22a` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Integer addition |
| 601 | `0x79e22a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 602 | `0x79e22a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x79e22d` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 604 | `0x79e22d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x79e22d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x79e230` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 607 | `0x79e230` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 608 | `0x79e230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 609 | `0x79e230` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x79e233` | **LOAD** | `(unique, 0x10000353, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x79e233` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 612 | `0x79e233` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x79e23b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x79e23e` | **BRANCH** | `` | `(ram, 0x79e243, 1)` | Unconditional jump to target address |
| | | | | | |
| 615 | `0x79e243` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Integer equality comparison (==) |
| 616 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x79e243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x79e246` | **CBRANCH** | `` | `(ram, 0x79e250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x79e248` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer addition |
| 643 | `0x79e248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 644 | `0x79e248` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x79e24e` | **BRANCH** | `` | `(ram, 0x79e256, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x79e250` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4), (const, 0x1fc, 4)` | Integer addition |
| 647 | `0x79e250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 648 | `0x79e250` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x79e256` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000035f, 4)` | Load value from memory address |
| 650 | `0x79e256` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79e256` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 652 | `0x79e256` | **CAST** | `(unique, 0x1000035f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x79e261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 654 | `0x79e263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 655 | `0x79e263` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x79e263` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x79e263` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x79e263` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x79e263` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027d, 4), (unique, 0x10000363, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 660 | `0x79e263` | **CAST** | `(unique, 0x10000363, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x79e269` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 662 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x79e269` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x79e269` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x79e269` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x79e269` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x79e26e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 688 | `0x79e274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 689 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x79e274` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x79e274` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x79e274` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x79e274` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x79e274` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 711 | `0x79e274` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000367, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 712 | `0x79e274` | **CAST** | `(unique, 0x10000367, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x79e278` | **CBRANCH** | `` | `(ram, 0x79e3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x79e27e` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 715 | `0x79e27e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x79e27e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x79e281` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 718 | `0x79e281` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 719 | `0x79e281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 720 | `0x79e281` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x79e28a` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |
| 722 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x79e28a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x79e28a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x79e28a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x79e28a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x79e28f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x79e28f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x79e295` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Integer addition |
| 750 | `0x79e295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 751 | `0x79e295` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x79e298` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000377, 4), (const, 0x1, 4)` | Integer addition |
| 753 | `0x79e298` | **CAST** | `(unique, 0x10000377, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 754 | `0x79e298` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x79e29b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 756 | `0x79e2a2` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)` | Integer addition |
| 757 | `0x79e2a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 758 | `0x79e2a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x79e2a5` | **CBRANCH** | `` | `(ram, 0x79e240, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x79e2aa` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 761 | `0x79e2aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x79e2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x79e2b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 764 | `0x79e2b3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x79e2b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| 766 | `0x79e2b4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x79e2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 768 | `0x79e2b6` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 769 | `0x79e2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x79e2b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x79e2b9` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 772 | `0x79e2b9` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x79e2bc` | **INT_NOTEQUAL** | `(unique, 0x100002a9, 1)` | `(unique, 0x100002ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 774 | `0x79e2c1` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 775 | `0x79e2c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0xfffffff...` | Store value to memory address |
| 776 | `0x79e2c1` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x79e2c2` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 778 | `0x79e2c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| 779 | `0x79e2c2` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x79e2c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 781 | `0x79e2c4` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 782 | `0x79e2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 783 | `0x79e2c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x79e2ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 785 | `0x79e2cb` | **CBRANCH** | `` | `(ram, 0x79e2e2, 1), (unique, 0x100002a9, 1)` | Conditional branch based on boolean condition |
| 786 | `0x79e2cb` | **MULTIEQUAL** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002e7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x79e2cb` | **MULTIEQUAL** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002eb, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x79e2cb` | **COPY** | `(unique, 0x100002e7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 789 | `0x79e2cb` | **COPY** | `(unique, 0x100002eb, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x79e2d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x79e2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)