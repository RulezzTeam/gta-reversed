_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a316c`

> **Function:** `FUN_007a316c` | **Entry:** `0x7a316c` | **Total ops:** 1155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007a2a55` | `0x7a2a55` | — | [method.md](../FUN_007a2a55_0x7a2a55/method.md) | No |
| `FUN_007a2b4b` | `0x7a2b4b` | — | [method.md](../FUN_007a2b4b_0x7a2b4b/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_0078572c` | `0x78572c` | — | [method.md](../FUN_0078572c_0x78572c/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| uint[4] | uint[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3177` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a3180` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7a3187` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a3188` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7a318b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7a318c` | **CBRANCH** | `` | `(ram, 0x7a36d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7a3195` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7a3198` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7a319b` | **LOAD** | `(unique, 0x10000869, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 24 | `0x7a319b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7a319d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7a319f` | **CBRANCH** | `` | `(ram, 0x7a36c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7a31a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x7a31a9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x7a31ae` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x7a31b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7a31bc` | **CBRANCH** | `` | `(ram, 0x7a31c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a31bc` | **COPY** | `(unique, 0x10000859, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7a31c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7a31c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 35 | `0x7a31c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000859, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7a31c4` | **CBRANCH** | `` | `(ram, 0x7a36c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7a31ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7a31d0` | **CBRANCH** | `` | `(ram, 0x7a36c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7a31db` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7a31de` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7a31e1` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7a31e1` | **CBRANCH** | `` | `(ram, 0x7a32b0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7a31e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7a31e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7a31ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x7a31ea` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 47 | `0x7a31ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a31f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7a31fb` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 65 | `0x7a31fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7a31fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7a3201` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 68 | `0x7a3201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7a3201` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7a3207` | **CALL** | `(unique, 0x10000879, 4)` | `(ram, 0x7a2a55, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 71 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7a3207` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7a3207` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7a3207` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a3207` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7a3207` | **COPY** | `(unique, 0x10000851, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 88 | `0x7a3207` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7a3212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7a3214` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7a3217` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100008...` | Store value to memory address |
| 92 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7a3217` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7a3217` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7a3217` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7a3217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7a3217` | **PTRSUB** | `(unique, 0x100004e5, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a3217` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer addition |
| 110 | `0x7a3217` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000619, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 111 | `0x7a3217` | **CAST** | `(unique, 0x1000087d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a321b` | **CBRANCH** | `` | `(ram, 0x7a3290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7a321d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x7a321d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x30000003, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x7a3223` | **CBRANCH** | `` | `(ram, 0x7a3290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7a3229` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a3229` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000345, 4), (unique, 0x10000851, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7a322e` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x7a322e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000851, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7a3233` | **PTRSUB** | `(unique, 0x100006e5, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a3233` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(unique, 0x10000851, 4), (const, 0xd, 4)` | Integer addition |
| 122 | `0x7a3233` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006e5, 4), (unique, 0x100007d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7a323d` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 124 | `0x7a323d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x7a323d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7a3243` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 127 | `0x7a3243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x7a3243` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7a3249` | **CALL** | `` | `(ram, 0x7a2b4b, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 130 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7a3249` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7a3249` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7a3249` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7a3249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x7a3252` | **PTRSUB** | `(unique, 0x100006ed, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a3252` | **PTRADD** | `(unique, 0x10000505, 4)` | `(unique, 0x100006ed, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7a3256` | **PTRSUB** | `(unique, 0x100006fd, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x7a3256` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x10000851, 4), (const, 0x3, 4)` | Integer addition |
| 150 | `0x7a3256` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006fd, 4), (unique, 0x100007e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7a325b` | **PTRSUB** | `(unique, 0x1000070d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x7a325b` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x10000851, 4), (const, 0x6, 4)` | Integer addition |
| 153 | `0x7a325b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000070d, 4), (unique, 0x100007e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7a326d` | **CALL** | `` | `(ram, 0x7a2b4b, 8), (stack, 0xc, 4), (const, 0x4, 4), (st...` | Direct function call |
| 155 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7400, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7a326d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7a326d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7a326d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a326d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x7a3272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 172 | `0x7a3272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x7a3275` | **CBRANCH** | `` | `(ram, 0x7a3287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7a327a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x7a327c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x7a327f` | **CBRANCH** | `` | `(ram, 0x7a3287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a3281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x7a3285` | **CBRANCH** | `` | `(ram, 0x7a3293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7a3287` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7a328e` | **BRANCH** | `` | `(ram, 0x7a3293, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x7a3290` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7a3293` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 183 | `0x7a3293` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 184 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7a3293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x7a3299` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 201 | `0x7a3299` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7a329d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 203 | `0x7a32a0` | **CBRANCH** | `` | `(ram, 0x7a31f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7a32a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x7a32aa` | **CBRANCH** | `` | `(ram, 0x7a36c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7a32b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x7a32b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7a32b8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x7a32b8` | **CBRANCH** | `` | `(ram, 0x7a34b5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7a32be` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 225 | `0x7a32be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7a32be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7a32be` | **COPY** | `(unique, 0x10000855, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 242 | `0x7a32be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7a32c4` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 244 | `0x7a32c4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x7a32c4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 246 | `0x7a32c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7a32ca` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x7a32cd` | **CBRANCH** | `` | `(ram, 0x7a3388, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7a32d3` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 250 | `0x7a32d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x7a32d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7a32d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000895, 4), (const, 0x4, 4)` | Integer multiplication |
| 253 | `0x7a32d9` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 254 | `0x7a32d9` | **CAST** | `(unique, 0x10000895, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 255 | `0x7a32d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7a32df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7a32df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7a32df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7a32df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6c00, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7a32df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x7a32e2` | **LOAD** | `(unique, 0x1000089d, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 262 | `0x7a32e2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7a32e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x7a32e6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x7a32e9` | **CBRANCH** | `` | `(ram, 0x7a3372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x7a32f2` | **LOAD** | `(unique, 0x100008a1, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 267 | `0x7a32f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7a32f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x7a32f6` | **CBRANCH** | `` | `(ram, 0x7a3372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x7a32f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 271 | `0x7a32f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x7a32fb` | **CBRANCH** | `` | `(ram, 0x7a3372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x7a32fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x7a32ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x7a32ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7a3304` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 277 | `0x7a3309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xef000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x7a330f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7a3312` | **CBRANCH** | `` | `(ram, 0x7a331b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7a3314` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x7a331b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| 282 | `0x7a331b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x7a331e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7a3321` | **CBRANCH** | `` | `(ram, 0x7a336f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x7a3323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7a3323` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x7a3326` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x7a3326` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7a3326` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x7a332a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x7a332c` | **CBRANCH** | `` | `(ram, 0x7a3364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x7a332e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x7a332e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x7a3334` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 295 | `0x7a3334` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 296 | `0x7a3334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 297 | `0x7a3334` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7a3337` | **LOAD** | `(unique, 0x100008a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x7a3337` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7a3337` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x7a333a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 302 | `0x7a333a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7a333a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x7a333c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x7a333e` | **CBRANCH** | `` | `(ram, 0x7a36fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x7a3344` | **INT_ADD** | `(unique, 0x100008ad, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x7a3344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x7a3344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7a3347` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 310 | `0x7a3347` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 311 | `0x7a3347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 312 | `0x7a3347` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7a334a` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 314 | `0x7a334a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7a334a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 316 | `0x7a334a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7a3350` | **CBRANCH** | `` | `(ram, 0x7a36fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x7a3356` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 319 | `0x7a3356` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x7a3359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7a3359` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7a335c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7a335f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 324 | `0x7a3362` | **CBRANCH** | `` | `(ram, 0x7a333a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x7a3364` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 326 | `0x7a3364` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 327 | `0x7a3364` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7a3364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x7a336a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 330 | `0x7a336d` | **CBRANCH** | `` | `(ram, 0x7a3326, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x7a3372` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 332 | `0x7a3372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7a3372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7a3372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7a3372` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x7a3376` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(unique, 0x100008b9, 4), (const, 0x1, 4)` | Integer addition |
| 337 | `0x7a3376` | **CAST** | `(unique, 0x100008b9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 338 | `0x7a3376` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7a3379` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 340 | `0x7a3379` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x7a3379` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 342 | `0x7a3379` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7a337f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7a3382` | **CBRANCH** | `` | `(ram, 0x7a32df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7a3388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7a3388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7a3388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7a3388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7a3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7a3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x7a338b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x7a338e` | **CBRANCH** | `` | `(ram, 0x7a33a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x7a3390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 354 | `0x7a3390` | **PTRSUB** | `(unique, 0x1000071d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x7a3390` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer addition |
| 356 | `0x7a3390` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000071d, 4), (unique, 0x100007f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x7a3397` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 358 | `0x7a3397` | **CBRANCH** | `` | `(ram, 0x7a371a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7a339d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 360 | `0x7a339e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 361 | `0x7a339e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 362 | `0x7a339e` | **PTRSUB** | `(unique, 0x1000072d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x7a339e` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd, 4)` | Integer addition |
| 364 | `0x7a339e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000072d, 4), (unique, 0x100007f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x7a33a2` | **CBRANCH** | `` | `(ram, 0x7a371a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7a33aa` | **INT_ADD** | `(unique, 0x100008c5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x7a33aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7a33aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7a33b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 370 | `0x7a33b0` | **PTRSUB** | `(unique, 0x10000555, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x7a33b0` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer addition |
| 372 | `0x7a33b0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000649, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x7a33b4` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 374 | `0x7a33b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x7a33b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7a33b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 377 | `0x7a33b7` | **PTRSUB** | `(unique, 0x100003e9, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x7a33b7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003e9, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x7a33bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x7a33bb` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 381 | `0x7a33bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 382 | `0x7a33bb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7a33be` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 384 | `0x7a33be` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 385 | `0x7a33be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 386 | `0x7a33be` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7a33c1` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 388 | `0x7a33c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x7a33c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 390 | `0x7a33c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7a33c4` | **CBRANCH** | `` | `(ram, 0x7a3730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7a33ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 393 | `0x7a33ca` | **PTRSUB** | `(unique, 0x1000073d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x7a33ca` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer addition |
| 395 | `0x7a33ca` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000073d, 4), (unique, 0x10000801, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x7a33ce` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 397 | `0x7a33ce` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 398 | `0x7a33ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 399 | `0x7a33ce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7a33d1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 401 | `0x7a33d1` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 402 | `0x7a33d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 403 | `0x7a33d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7a33d4` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 405 | `0x7a33d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x7a33d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7a33d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 408 | `0x7a33d9` | **CBRANCH** | `` | `(ram, 0x7a33e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x7a33db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x60000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x7a33e0` | **CBRANCH** | `` | `(ram, 0x7a373c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7a33e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 412 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7a33e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7a33e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7a33e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7a33e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x7a33ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x7a33f0` | **CBRANCH** | `` | `(ram, 0x7a33fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x7a33f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 431 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7a33f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7a33f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7a33f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7a33f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x7a33fb` | **BRANCH** | `` | `(ram, 0x7a33ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 448 | `0x7a33fd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x7a33ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 450 | `0x7a33ff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7a33ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x7a3401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 468 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7a3401` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7a3401` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7a3401` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7a3401` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7a3401` | **PTRSUB** | `(unique, 0x1000074d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x7a3401` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(unique, 0x10000855, 4), (const, 0x9, 4)` | Integer addition |
| 485 | `0x7a3401` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000074d, 4), (unique, 0x10000809, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x7a3405` | **CBRANCH** | `` | `(ram, 0x7a3749, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x7a340e` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 488 | `0x7a3411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x7a3414` | **CBRANCH** | `` | `(ram, 0x7a347c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x7a3419` | **LOAD** | `(unique, 0x100008e5, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 491 | `0x7a3419` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x7a341b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 493 | `0x7a341d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xef000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x7a3422` | **CBRANCH** | `` | `(ram, 0x7a3439, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x7a3424` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x7a3427` | **CBRANCH** | `` | `(ram, 0x7a3750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x7a342e` | **COPY** | `(stack, 0xffffffffffffff64, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x7a3430` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x7a3432` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xea000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x7a3437` | **BRANCH** | `` | `(ram, 0x7a3495, 1)` | Unconditional jump to target address |
| | | | | | |
| 501 | `0x7a3439` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xee000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x7a343e` | **CBRANCH** | `` | `(ram, 0x7a3455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x7a3440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 504 | `0x7a3443` | **CBRANCH** | `` | `(ram, 0x7a3750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x7a344a` | **COPY** | `(stack, 0xffffffffffffff64, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x7a344c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x7a344e` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xe9000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x7a3453` | **BRANCH** | `` | `(ram, 0x7a3495, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x7a3455` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 510 | `0x7a3459` | **COPY** | `(stack, 0xffffffffffffff64, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x7a345b` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x7a345d` | **CBRANCH** | `` | `(ram, 0x7a3466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x7a345f` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xeb000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x7a3464` | **BRANCH** | `` | `(ram, 0x7a3495, 1)` | Unconditional jump to target address |
| | | | | | |
| 515 | `0x7a3468` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x7a346c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 517 | `0x7a346f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 518 | `0x7a3470` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 519 | `0x7a3475` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe3000003, 4)` | Integer addition |
| | | | | | |
| 520 | `0x7a347a` | **BRANCH** | `` | `(ram, 0x7a3494, 1)` | Unconditional jump to target address |
| | | | | | |
| 521 | `0x7a347e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x7a3483` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 523 | `0x7a3486` | **COPY** | `(stack, 0xffffffffffffff64, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x7a3489` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 525 | `0x7a348a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 526 | `0x7a348f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2000003, 4)` | Integer addition |
| | | | | | |
| 527 | `0x7a3494` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7a3494` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 529 | `0x7a3494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x7a3495` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (stack, 0xffffffffffffff5c, 4), (stac...` | Direct function call |
| 531 | `0x7a3495` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7a3495` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7a3495` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7a3495` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7a3495` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7a3495` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7a3495` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x7a349e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 551 | `0x7a349e` | **CBRANCH** | `` | `(ram, 0x7a36da, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x7a34a4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 553 | `0x7a34a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x7a34ac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 555 | `0x7a34af` | **CBRANCH** | `` | `(ram, 0x7a32be, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7a34b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x7a34b8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x7a34bb` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 573 | `0x7a34bb` | **CBRANCH** | `` | `(ram, 0x7a35ef, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7a34c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 583 | `0x7a34c4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x7a34cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 585 | `0x7a34cb` | **PTRSUB** | `(unique, 0x10000589, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x7a34cb` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer addition |
| 587 | `0x7a34cb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000589, 4), (unique, 0x1000065d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x7a34cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 589 | `0x7a34cf` | **PTRSUB** | `(unique, 0x1000075d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 590 | `0x7a34cf` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9, 4)` | Integer addition |
| 591 | `0x7a34cf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000075d, 4), (unique, 0x10000811, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x7a34d3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x7a34d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 594 | `0x7a34d6` | **PTRSUB** | `(unique, 0x10000439, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x7a34d6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000439, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x7a34da` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7a34dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 598 | `0x7a34dd` | **PTRSUB** | `(unique, 0x1000076d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 599 | `0x7a34dd` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer addition |
| 600 | `0x7a34dd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000076d, 4), (unique, 0x10000819, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 601 | `0x7a34e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 602 | `0x7a34e1` | **PTRSUB** | `(unique, 0x10000459, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 603 | `0x7a34e1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000459, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x7a34e5` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 605 | `0x7a34ea` | **INT_LEFT** | `(unique, 0x100008e9, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| 606 | `0x7a34ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x7a34ed` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x7a34f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7a34f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x7a34f9` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)` | Integer addition |
| 624 | `0x7a34f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x7a34f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7a34fc` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 627 | `0x7a34fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x7a34fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7a3502` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(unique, 0x100008f5, 4), (unique, 0x17200, 4)` | Integer addition |
| 630 | `0x7a3502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 631 | `0x7a3502` | **CAST** | `(unique, 0x100008f5, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 632 | `0x7a3502` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x7a3508` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer subtraction |
| 634 | `0x7a3508` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 635 | `0x7a3508` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 636 | `0x7a3508` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7a350f` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)` | Integer addition |
| 638 | `0x7a350f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x7a350f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x7a3512` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | Integer addition |
| 641 | `0x7a3512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 642 | `0x7a3512` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x7a3515` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 644 | `0x7a3515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x7a3515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x7a3518` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 647 | `0x7a3518` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 648 | `0x7a3518` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x7a351b` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 650 | `0x7a351b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x7a351b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7a351e` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 653 | `0x7a351e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x7a351e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7a3521` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer subtraction |
| 656 | `0x7a3521` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 657 | `0x7a3521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 658 | `0x7a3521` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x7a3525` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 660 | `0x7a3525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 661 | `0x7a3525` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7a3528` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 663 | `0x7a3528` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 664 | `0x7a3528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 665 | `0x7a3528` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x7a352b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 667 | `0x7a352b` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 668 | `0x7a352b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 669 | `0x7a352b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x7a3537` | **INT_ADD** | `(unique, 0x10000929, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 671 | `0x7a3537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x7a3537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x7a3542` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 674 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7a3542` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7a3542` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7a3542` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7a3542` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x7a3547` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 691 | `0x7a3547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x7a3547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x7a354a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 694 | `0x7a354a` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 695 | `0x7a354a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 696 | `0x7a354a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x7a3550` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 698 | `0x7a3550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x7a3550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x7a3553` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 701 | `0x7a3553` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 702 | `0x7a3553` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x7a3569` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |
| 704 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7a3569` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7a3569` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7a3569` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7a3569` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x7a3571` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20, 4)` | Integer addition |
| 721 | `0x7a3571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x7a3571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x7a3591` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |

---

[Next part →](pcode_2.md)