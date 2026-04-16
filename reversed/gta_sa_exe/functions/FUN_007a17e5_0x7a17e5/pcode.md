_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a17e5`

> **Function:** `FUN_007a17e5` | **Entry:** `0x7a17e5` | **Total ops:** 5107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007a08b2` | `0x7a08b2` | — | [method.md](../FUN_007a08b2_0x7a08b2/method.md) | No |
| `FUN_007a10f3` | `0x7a10f3` | — | [method.md](../FUN_007a10f3_0x7a10f3/method.md) | No |
| `FUN_007a0837` | `0x7a0837` | — | [method.md](../FUN_007a0837_0x7a0837/method.md) | No |
| `FUN_007a0a92` | `0x7a0a92` | — | [method.md](../FUN_007a0a92_0x7a0a92/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_007a0acc` | `0x7a0acc` | — | [method.md](../FUN_007a0acc_0x7a0acc/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007a126a` | `0x7a126a` | — | [method.md](../FUN_007a126a_0x7a126a/method.md) | No |
| `FUN_007a1774` | `0x7a1774` | — | [method.md](../FUN_007a1774_0x7a1774/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[32] | int[32 | — |
| uint * | uint | — |
| int * | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a17e6` | **PTRSUB** | `(unique, 0x10000bcc, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7a17e6` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000bcc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7a17f7` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a17fc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a17fc` | **COPY** | `(unique, 0x10000d55, 4)` | `(stack, 0xfffffffffffffdfc, 4)` | Direct copy/assignment of a value |
| 5 | `0x7a17fc` | **COPY** | `(unique, 0x10000ddd, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7a17ff` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7a17ff` | **CBRANCH** | `` | `(ram, 0x7a1801, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a17ff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x7a17ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x7a17ff` | **BRANCH** | `` | `(ram, 0x7a17ff, 1)` | Unconditional jump to target address |
| 11 | `0x7a17ff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d55, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7a17ff` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ddd, 4), (unique, 0x10000de1, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7a17ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7a17ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7a17ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7a17ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a17ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7a17ff` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a17ff` | **COPY** | `(unique, 0x10000de1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7a1803` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7a1804` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a1804` | **COPY** | `(unique, 0x10000dd5, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7a180a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7a180a` | **CBRANCH** | `` | `(ram, 0x7a180c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7a180a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x7a180a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x7a180a` | **BRANCH** | `` | `(ram, 0x7a180a, 1)` | Unconditional jump to target address |
| 59 | `0x7a180a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a180a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000dd5, 4), (unique, 0x10000dd9, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7a180a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7a180a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7a180a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7a180a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a180a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7a180a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7a180a` | **COPY** | `(unique, 0x10000dd9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7a180e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a180e` | **COPY** | `(unique, 0x10000d51, 4)` | `(stack, 0xfffffffffffffdfc, 4)` | Direct copy/assignment of a value |
| 101 | `0x7a180e` | **COPY** | `(unique, 0x10000dcd, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7a1811` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7a1811` | **CBRANCH** | `` | `(ram, 0x7a1813, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7a1811` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x7a1811` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x7a1811` | **BRANCH** | `` | `(ram, 0x7a1811, 1)` | Unconditional jump to target address |
| 107 | `0x7a1811` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d51, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7a1811` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000dcd, 4), (unique, 0x10000dd1, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7a1811` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7a1811` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7a1811` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7a1811` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7a1811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7a1811` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7a1811` | **COPY** | `(unique, 0x10000dd1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7a1815` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x7a1815` | **COPY** | `(unique, 0x10000d4d, 4)` | `(stack, 0xfffffffffffffdfc, 4)` | Direct copy/assignment of a value |
| 149 | `0x7a1815` | **COPY** | `(unique, 0x10000dc5, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x7a1818` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x7a1818` | **CBRANCH** | `` | `(ram, 0x7a181a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7a1818` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 153 | `0x7a1818` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x7a1818` | **BRANCH** | `` | `(ram, 0x7a1818, 1)` | Unconditional jump to target address |
| 155 | `0x7a1818` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d4d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7a1818` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000dc5, 4), (unique, 0x10000dc9, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a1818` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7a1818` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7a1818` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7a1818` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7a1818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7a1818` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7a1818` | **COPY** | `(unique, 0x10000dc9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7a181c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x7a181f` | **COPY** | `(unique, 0x10000dbd, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7a1821` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x7a1821` | **CBRANCH** | `` | `(ram, 0x7a1823, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x7a1821` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 200 | `0x7a1821` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x7a1821` | **BRANCH** | `` | `(ram, 0x7a1821, 1)` | Unconditional jump to target address |
| 202 | `0x7a1821` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7a1821` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000dbd, 4), (unique, 0x10000dc1, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7a1821` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7a1821` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7a1821` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7a1821` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7a1821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7a1821` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7a1821` | **COPY** | `(unique, 0x10000dc1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x7a1823` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7a1825` | **INT_ADD** | `(unique, 0x10000e09, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 244 | `0x7a1825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7a1825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7a1828` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x7a182b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 248 | `0x7a182b` | **CBRANCH** | `` | `(ram, 0x7a1844, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7a182d` | **INT_ADD** | `(unique, 0x10000e0d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x7a182d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x7a182d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7a182d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7a1830` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 254 | `0x7a1830` | **INT_ADD** | `(unique, 0x10000e11, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 255 | `0x7a1830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 256 | `0x7a1830` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7a1833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x7a1835` | **INT_ADD** | `(unique, 0x10000e15, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 259 | `0x7a1835` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x7a1835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 261 | `0x7a1835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7a1838` | **CBRANCH** | `` | `(ram, 0x7a183e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7a183a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 264 | `0x7a183a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7a183e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 266 | `0x7a183f` | **INT_ADD** | `(unique, 0x10000e19, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 267 | `0x7a183f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x7a183f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 269 | `0x7a183f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7a1842` | **CBRANCH** | `` | `(ram, 0x7a182d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x7a1844` | **INT_ADD** | `(unique, 0x10000e1d, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 272 | `0x7a1844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x7a1844` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7a184a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7a184d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x7a184d` | **CBRANCH** | `` | `(ram, 0x7a19ba, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7a1853` | **INT_ADD** | `(unique, 0x10000e21, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 278 | `0x7a1853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x7a1853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7a1853` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7a1853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7a1853` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7a1859` | **CBRANCH** | `` | `(ram, 0x7a2024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x7a185f` | **INT_ADD** | `(unique, 0x10000e25, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 304 | `0x7a185f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x7a185f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7a1868` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000e29, 4), (const, 0x4, 4)` | Integer multiplication |
| 307 | `0x7a1868` | **INT_ADD** | `(unique, 0x10000e2d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 308 | `0x7a1868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 309 | `0x7a1868` | **CAST** | `(unique, 0x10000e29, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 310 | `0x7a1868` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7a186b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x7a186d` | **CBRANCH** | `` | `(ram, 0x7a19a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7a1873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x7a1875` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x7a1877` | **CBRANCH** | `` | `(ram, 0x7a19a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x7a187f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 317 | `0x7a1884` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x7a1889` | **CBRANCH** | `` | `(ram, 0x7a19a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x7a188f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 320 | `0x7a1894` | **CBRANCH** | `` | `(ram, 0x7a19a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x7a189a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x7a189a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7a189d` | **INT_ADD** | `(unique, 0x10000e31, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 324 | `0x7a189d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x7a189d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x7a18a0` | **INT_AND** | `(unique, 0x10000e35, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 327 | `0x7a18a0` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000e35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7a18a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000e39, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x7a18a6` | **INT_ADD** | `(unique, 0x10000e3d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 330 | `0x7a18a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 331 | `0x7a18a6` | **CAST** | `(unique, 0x10000e39, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 332 | `0x7a18a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7a18a9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 334 | `0x7a18a9` | **INT_ADD** | `(unique, 0x10000e41, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 335 | `0x7a18a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 336 | `0x7a18a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x7a18ac` | **INT_ADD** | `(unique, 0x10000e49, 4)` | `(unique, 0x10000e45, 4), (const, 0x22, 4)` | Integer addition |
| 338 | `0x7a18ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x7a18ac` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 340 | `0x7a18ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x7a18ac` | **CAST** | `(unique, 0x10000e45, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 342 | `0x7a18ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7a18b0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7a18b3` | **CBRANCH** | `` | `(ram, 0x7a19a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7a18b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x7a18bb` | **INT_ADD** | `(unique, 0x10000e4d, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 347 | `0x7a18bb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7a18bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 349 | `0x7a18bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7a18be` | **CBRANCH** | `` | `(ram, 0x7a19a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x7a18c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 352 | `0x7a18c6` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7a18c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7a18c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7a18c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7a18c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x7a18cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x7a18ce` | **CBRANCH** | `` | `(ram, 0x7a18d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x7a18d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 376 | `0x7a18d2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7a18d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7a18d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7a18d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7a18d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x7a18d7` | **BRANCH** | `` | `(ram, 0x7a18db, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x7a18d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x7a18db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x7a18db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7a18db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x7a18e0` | **CBRANCH** | `` | `(ram, 0x7a2a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7a18f1` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000e51, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 423 | `0x7a18f1` | **CAST** | `(unique, 0x10000e51, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7a18fb` | **CALL** | `(unique, 0x10000e55, 4)` | `(ram, 0x785202, 8), (register, 0x4, 4), (register, 0x18, ...` | Direct function call |
| 425 | `0x7a18fb` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7a18fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7a18fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7a18fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7a18fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7a18fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x7a1900` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000e59, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 448 | `0x7a1900` | **CAST** | `(unique, 0x10000e59, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7a1902` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x7a1905` | **CBRANCH** | `` | `(ram, 0x7a2a30, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x7a190b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 452 | `0x7a190d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x7a1911` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 454 | `0x7a1916` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x7a1918` | **CBRANCH** | `` | `(ram, 0x7a198c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x7a191c` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 457 | `0x7a191f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x7a191f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7a191f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7a191f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x7a1924` | **INT_ADD** | `(unique, 0x10000e5d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 481 | `0x7a1924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 482 | `0x7a1924` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7a1927` | **INT_ADD** | `(unique, 0x10000e61, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 484 | `0x7a1927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7a1927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x7a192a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 487 | `0x7a192a` | **INT_ADD** | `(unique, 0x10000e65, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 488 | `0x7a192a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 489 | `0x7a192a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x7a1936` | **INT_ADD** | `(unique, 0x10000e69, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8, 4)` | Integer addition |
| 491 | `0x7a1936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x7a1936` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7a193b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000e6d, 4), (const, 0x4, 4)` | Integer multiplication |
| 494 | `0x7a193b` | **INT_ADD** | `(unique, 0x10000e71, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 495 | `0x7a193b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 496 | `0x7a193b` | **CAST** | `(unique, 0x10000e6d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 497 | `0x7a193b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x7a1944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x7a1944` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7a194b` | **INT_ADD** | `(unique, 0x10000e75, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 501 | `0x7a194b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x7a194b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x7a194e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 504 | `0x7a194e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7a194e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7a194e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7a194e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7a194e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x7a1956` | **INT_ADD** | `(unique, 0x10000e79, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 526 | `0x7a1956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x7a1956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x7a195c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000e7d, 4), (const, 0x4, 4)` | Integer multiplication |
| 529 | `0x7a195c` | **INT_ADD** | `(unique, 0x10000e81, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 530 | `0x7a195c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 531 | `0x7a195c` | **CAST** | `(unique, 0x10000e7d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 532 | `0x7a195c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x7a1962` | **INT_ADD** | `(unique, 0x10000e85, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 534 | `0x7a1962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x7a1962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x7a1965` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000e89, 4), (const, 0x4, 4)` | Integer multiplication |
| 537 | `0x7a1965` | **INT_ADD** | `(unique, 0x10000e8d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 538 | `0x7a1965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 539 | `0x7a1965` | **CAST** | `(unique, 0x10000e89, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 540 | `0x7a1965` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7a1968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x7a1968` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x7a196b` | **INT_ADD** | `(unique, 0x10000e91, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 544 | `0x7a196b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 545 | `0x7a196b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x7a196e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x7a196e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x7a1971` | **INT_ADD** | `(unique, 0x10000e95, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 549 | `0x7a1971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 550 | `0x7a1971` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x7a1974` | **INT_ADD** | `(unique, 0x10000e99, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 552 | `0x7a1974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x7a1974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7a1977` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 555 | `0x7a1977` | **INT_ADD** | `(unique, 0x10000e9d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 556 | `0x7a1977` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 557 | `0x7a1977` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x7a197a` | **INT_ADD** | `(unique, 0x10000ea1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 559 | `0x7a197a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 560 | `0x7a197a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x7a197e` | **INT_ADD** | `(unique, 0x10000ea9, 4)` | `(unique, 0x10000ea5, 4), (const, 0x1, 4)` | Integer addition |
| 562 | `0x7a197e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 563 | `0x7a197e` | **CAST** | `(unique, 0x10000ea5, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 564 | `0x7a197e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ea9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x7a1984` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 566 | `0x7a1987` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 567 | `0x7a198a` | **CBRANCH** | `` | `(ram, 0x7a191f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x7a198c` | **INT_ADD** | `(unique, 0x10000ead, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 569 | `0x7a198c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 570 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7a198c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7a198c` | **COPY** | `(unique, 0x10000d01, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 592 | `0x7a198c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ead, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x7a1995` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x7a1999` | **INT_ADD** | `(unique, 0x10000eb1, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 595 | `0x7a1999` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x7a199f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 597 | `0x7a19a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 598 | `0x7a19a1` | **INT_ADD** | `(unique, 0x10000eb5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 599 | `0x7a19a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x10000d...` | Store value to memory address |
| 600 | `0x7a19a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000eb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x7a19a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 602 | `0x7a19a4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 603 | `0x7a19a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 604 | `0x7a19a8` | **INT_ADD** | `(unique, 0x10000ebd, 4)` | `(unique, 0x10000eb9, 4), (const, 0x1, 4)` | Integer addition |
| 605 | `0x7a19a8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 606 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x7a19a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x7a19a8` | **CAST** | `(unique, 0x10000eb9, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 627 | `0x7a19a8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ebd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x7a19ae` | **INT_ADD** | `(unique, 0x10000ec1, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 629 | `0x7a19ae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 630 | `0x7a19ae` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 631 | `0x7a19ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7a19b4` | **CBRANCH** | `` | `(ram, 0x7a1853, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x7a19ba` | **INT_ADD** | `(unique, 0x10000ec5, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 634 | `0x7a19ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 635 | `0x7a19ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 636 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x7a19ba` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7a19ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7a19ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x7a19c0` | **CBRANCH** | `` | `(ram, 0x7a2024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x7a19c6` | **INT_ADD** | `(unique, 0x10000ec9, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 660 | `0x7a19c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x7a19c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7a19cc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x7a19cf` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x7a19cf` | **CBRANCH** | `` | `(ram, 0x7a2024, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x7a19d9` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x7a19dc` | **INT_ADD** | `(unique, 0x10000ecd, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 667 | `0x7a19dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 668 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x7a19dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7a19dc` | **COPY** | `(unique, 0x10000d05, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 689 | `0x7a19dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ecd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x7a19e2` | **INT_ADD** | `(unique, 0x10000ed5, 4)` | `(unique, 0x10000ed1, 4), (unique, 0x17200, 4)` | Integer addition |
| 691 | `0x7a19e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 692 | `0x7a19e2` | **CAST** | `(unique, 0x10000ed1, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 693 | `0x7a19e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ed5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x7a19e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 695 | `0x7a19e7` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x7a19ea` | **CBRANCH** | `` | `(ram, 0x7a200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x7a19f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 698 | `0x7a19f2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 699 | `0x7a19f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 700 | `0x7a19f8` | **CBRANCH** | `` | `(ram, 0x7a200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x7a19fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 702 | `0x7a1a04` | **CBRANCH** | `` | `(ram, 0x7a200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x7a1a0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 704 | `0x7a1a10` | **CBRANCH** | `` | `(ram, 0x7a1c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x7a1a16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 706 | `0x7a1a1c` | **CBRANCH** | `` | `(ram, 0x7a1c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x7a1a22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 708 | `0x7a1a28` | **CBRANCH** | `` | `(ram, 0x7a1c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x7a1a2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 710 | `0x7a1a34` | **CBRANCH** | `` | `(ram, 0x7a1c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x7a1a3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xe1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 712 | `0x7a1a40` | **CBRANCH** | `` | `(ram, 0x7a1c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x7a1a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x7a1a46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x7a1a49` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x7a1a4c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x7a1a4f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 718 | `0x7a1a4f` | **CBRANCH** | `` | `(ram, 0x7a1aa9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x7a1a51` | **INT_ADD** | `(unique, 0x100010e9, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 720 | `0x7a1a51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 721 | `0x7a1a51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7a1a57` | **INT_ADD** | `(unique, 0x100010f1, 4)` | `(unique, 0x17200, 4), (unique, 0x100010ed, 4)` | Integer addition |
| 723 | `0x7a1a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 724 | `0x7a1a57` | **CAST** | `(unique, 0x100010ed, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 725 | `0x7a1a57` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x7a1a5a` | **INT_ADD** | `(unique, 0x100010f5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 727 | `0x7a1a5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 728 | `0x7a1a5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x7a1a5d` | **INT_ADD** | `(unique, 0x100010f9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 730 | `0x7a1a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x7a1a5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x7a1a60` | **LOAD** | `(unique, 0x100010fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x7a1a60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 734 | `0x7a1a60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100010fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x7a1a66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 736 | `0x7a1a66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x7a1a66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x7a1a66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x7a1a66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 740 | `0x7a1a68` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 741 | `0x7a1a68` | **INT_ADD** | `(unique, 0x10001101, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 742 | `0x7a1a68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 743 | `0x7a1a68` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x7a1a6b` | **INT_ADD** | `(unique, 0x10001105, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 745 | `0x7a1a6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x7a1a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 747 | `0x7a1a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x7a1a6f` | **CBRANCH** | `` | `(ram, 0x7a1a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x7a1a71` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x7a1a78` | **BRANCH** | `` | `(ram, 0x7a1a81, 1)` | Unconditional jump to target address |
| | | | | | |
| 751 | `0x7a1a7a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x7a1a81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7a1a81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7a1a81` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x7a1a84` | **INT_ADD** | `(unique, 0x1000110d, 4)` | `(unique, 0x10001109, 4), (const, 0xffffffff, 4)` | Integer addition |
| 756 | `0x7a1a84` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 757 | `0x7a1a84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 758 | `0x7a1a84` | **CAST** | `(unique, 0x10001109, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 759 | `0x7a1a84` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000110d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x7a1a87` | **CBRANCH** | `` | `(ram, 0x7a1a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x7a1a8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 762 | `0x7a1a8e` | **CBRANCH** | `` | `(ram, 0x7a1aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x7a1a90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 764 | `0x7a1a93` | **CBRANCH** | `` | `(ram, 0x7a200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x7a1aa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x7a1aa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x7a1aa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x7a1aac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 769 | `0x7a1ab0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 770 | `0x7a1ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x7a1ab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x7a1abc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x7a1abc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x7a1abf` | **INT_ADD** | `(unique, 0x10001115, 4)` | `(unique, 0x10001111, 4), (const, 0x1, 4)` | Integer addition |
| 775 | `0x7a1abf` | **CAST** | `(unique, 0x10001111, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 776 | `0x7a1abf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x7a1ac0` | **INT_ADD** | `(unique, 0x10001119, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 778 | `0x7a1ac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 779 | `0x7a1ac0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x7a1ac6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x7a1aca` | **INT_ADD** | `(unique, 0x1000111d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 782 | `0x7a1aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 783 | `0x7a1aca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000111d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x7a1ad2` | **CALL** | `` | `(ram, 0x7a08b2, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 785 | `0x7a1ad2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7a1ad2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)