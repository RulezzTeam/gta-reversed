_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079fb55`

> **Function:** `FUN_0079fb55` | **Entry:** `0x79fb55` | **Total ops:** 1156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_0078572c` | `0x78572c` | — | [method.md](../FUN_0078572c_0x78572c/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_0079f745` | `0x79f745` | — | [method.md](../FUN_0079f745_0x79f745/method.md) | No |
| `FUN_0079f86a` | `0x79f86a` | — | [method.md](../FUN_0079f86a_0x79f86a/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| uint * | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79fb63` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79fb6a` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x79fb6b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x79fb6b` | **COPY** | `(unique, 0x10000502, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x79fb6e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x79fb6e` | **CBRANCH** | `` | `(ram, 0x79fb70, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79fb6e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x79fb6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x79fb6e` | **BRANCH** | `` | `(ram, 0x79fb6e, 1)` | Unconditional jump to target address |
| 9 | `0x79fb6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x79fb6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000502, 4), (unique, 0x10000506, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x79fb6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x79fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x79fb6e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x79fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x79fb6e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x79fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x79fb6e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x79fb6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x79fb6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x79fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x79fb6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x79fb6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x79fb6e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x79fb6e` | **COPY** | `(unique, 0x10000506, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x79fb73` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x10000522, 4), (stack, 0x18, 4)` | Integer addition |
| 26 | `0x79fb73` | **CAST** | `(unique, 0x10000522, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 27 | `0x79fb73` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x79fb76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x79fb78` | **CBRANCH** | `` | `(ram, 0x79fc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x79fb86` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(stack, 0x14, 4), (unique, 0x10000080, 4)` | Integer addition |
| 31 | `0x79fb86` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x1000052a, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 32 | `0x79fb86` | **CAST** | `(unique, 0x1000052a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 33 | `0x79fb86` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x79fb88` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x79fb8b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x79fb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x79fb8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x79fb8e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x79fb90` | **CBRANCH** | `` | `(ram, 0x79fb9a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x79fb95` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000536, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x79fb95` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 42 | `0x79fb95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x79fb95` | **CAST** | `(unique, 0x10000536, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 44 | `0x79fb95` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x79fb98` | **BRANCH** | `` | `(ram, 0x79fb9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x79fb9a` | **LOAD** | `(unique, 0x10000532, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 47 | `0x79fb9a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x79fb9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x79fb9c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x79fb9e` | **CBRANCH** | `` | `(ram, 0x79fc4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x79fba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x79fba6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 53 | `0x79fba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x79fbac` | **CBRANCH** | `` | `(ram, 0x79fc4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x79fbb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x79fbb8` | **CBRANCH** | `` | `(ram, 0x79fbea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x79fbba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x79fbc0` | **CBRANCH** | `` | `(ram, 0x79fbea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x79fbc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x79fbc8` | **CBRANCH** | `` | `(ram, 0x79fbea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x79fbca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x79fbd0` | **CBRANCH** | `` | `(ram, 0x79fbea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x79fbd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x79fbd8` | **CBRANCH** | `` | `(ram, 0x79fbea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x79fbda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xee000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x79fbe0` | **CBRANCH** | `` | `(ram, 0x79fbea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x79fbe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xef000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x79fbe8` | **CBRANCH** | `` | `(ram, 0x79fbef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x79fbea` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 70 | `0x79fbed` | **CBRANCH** | `` | `(ram, 0x79fc4b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x79fbef` | **LOAD** | `(unique, 0x1000053e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x79fbef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x79fbef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x79fbf2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x79fbf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x79fbf8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x79fbfb` | **CBRANCH** | `` | `(ram, 0x79fc4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x79fbfd` | **LOAD** | `(unique, 0x10000542, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x79fbfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x79fbfd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x79fc00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 82 | `0x79fc00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x79fc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x79fc02` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x79fc02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x79fc02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x79fc05` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x79fc05` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 89 | `0x79fc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 90 | `0x79fc05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x79fc08` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 92 | `0x79fc08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x79fc08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x79fc0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 95 | `0x79fc0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x79fc0d` | **CBRANCH** | `` | `(ram, 0x79fc3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x79fc0f` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x10000552, 4), (const, 0x51, 4)` | Integer addition |
| 98 | `0x79fc0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x79fc0f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x79fc0f` | **CAST** | `(unique, 0x10000552, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 101 | `0x79fc0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x79fc16` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 103 | `0x79fc16` | **CBRANCH** | `` | `(ram, 0x79fc48, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x79fc18` | **LOAD** | `(unique, 0x100004e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x79fc18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 106 | `0x79fc18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x79fc18` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 108 | `0x79fc1c` | **CBRANCH** | `` | `(ram, 0x79fc3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x79fc1e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 110 | `0x79fc21` | **PTRSUB** | `(unique, 0x10000414, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x79fc21` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000414, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x79fc25` | **CBRANCH** | `` | `(ram, 0x79fc75, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x79fc27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x79fc27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x79fc2a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x79fc2b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x79fc2d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 118 | `0x79fc2d` | **CBRANCH** | `` | `(ram, 0x79fc37, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x79fc2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x79fc2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x79fc2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x79fc33` | **CBRANCH** | `` | `(ram, 0x79fc37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x79fc35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 124 | `0x79fc3a` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x1000055a, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x79fc3a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 126 | `0x79fc3a` | **CAST** | `(unique, 0x1000055a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 127 | `0x79fc3a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x79fc40` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x79fc43` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 130 | `0x79fc46` | **CBRANCH** | `` | `(ram, 0x79fc00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x79fc4b` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x79fc4b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 133 | `0x79fc4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x79fc4b` | **CAST** | `(unique, 0x10000562, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 135 | `0x79fc4b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x79fc4e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x79fc51` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 138 | `0x79fc54` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x79fc57` | **CBRANCH** | `` | `(ram, 0x79fb8b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x79fc5d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x79fc5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x79fc5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x79fc61` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x79fc61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x79fc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x79fc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x79fc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x79fc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x79fc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x79fc61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x79fc61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x79fc64` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x79fc69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x79fc6e` | **CBRANCH** | `` | `(ram, 0x79fc81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 155 | `0x79fc6e` | **COPY** | `(unique, 0x100004fa, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x79fc75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x79fc75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x79fc78` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 159 | `0x79fc79` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x79fc7b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 161 | `0x79fc7b` | **CBRANCH** | `` | `(ram, 0x79fc3a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x79fc7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 163 | `0x79fc7f` | **BRANCH** | `` | `(ram, 0x79fc3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x79fc84` | **INT_SUB** | `(unique, 0x10000572, 4)` | `(const, 0x2, 4), (unique, 0x1000056e, 4)` | Integer subtraction |
| 165 | `0x79fc84` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x79fc84` | **CAST** | `(unique, 0x1000056e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 167 | `0x79fc84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x79fc87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 169 | `0x79fc87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004f6, 4), (unique, 0x100004fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x79fc8d` | **CBRANCH** | `` | `(ram, 0x79fc97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x79fc8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x79fc91` | **CBRANCH** | `` | `(ram, 0x79ffe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x79fc9a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x79fc9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x79fca0` | **CBRANCH** | `` | `(ram, 0x79ffe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x79fcb0` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(stack, 0xc, 4), (unique, 0x100000c5, 4)` | Integer addition |
| 177 | `0x79fcb0` | **INT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000576, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 178 | `0x79fcb0` | **CAST** | `(unique, 0x10000576, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 179 | `0x79fcb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x79fcb2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x79fcb5` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 182 | `0x79fcb5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x79fcb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x79fcbc` | **CBRANCH** | `` | `(ram, 0x7a01fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 191 | `0x79fcbc` | **COPY** | `(unique, 0x1000051a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x79fcc2` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 193 | `0x79fcc5` | **CBRANCH** | `` | `(ram, 0x79fcd2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x79fccd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000582, 4), (const, 0x4, 4)` | Integer multiplication |
| 195 | `0x79fccd` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 196 | `0x79fccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 197 | `0x79fccd` | **CAST** | `(unique, 0x10000582, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 198 | `0x79fccd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x79fcd0` | **BRANCH** | `` | `(ram, 0x79fcd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x79fcd2` | **LOAD** | `(unique, 0x1000057e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 201 | `0x79fcd2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x79fcd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x79fcd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x79fcd6` | **CBRANCH** | `` | `(ram, 0x79ffd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x79fcdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x79fce0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x79fce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x79fcec` | **CBRANCH** | `` | `(ram, 0x79fd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x79fcee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x79fcf4` | **CBRANCH** | `` | `(ram, 0x79fd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x79fcf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x79fcfc` | **CBRANCH** | `` | `(ram, 0x79fd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x79fcfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x79fd04` | **CBRANCH** | `` | `(ram, 0x79fd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x79fd06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x79fd0c` | **CBRANCH** | `` | `(ram, 0x79fd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x79fd0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xee000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x79fd14` | **CBRANCH** | `` | `(ram, 0x79fd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x79fd16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xef000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x79fd1c` | **CBRANCH** | `` | `(ram, 0x79ffd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x79fd22` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 222 | `0x79fd27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x79fd2f` | **CBRANCH** | `` | `(ram, 0x79fd33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x79fd31` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x79fd33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x79fd33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x79fd35` | **LOAD** | `(unique, 0x1000058a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x79fd35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x79fd35` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x79fd38` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x79fd38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x79fd38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x79fd3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 234 | `0x79fd3b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x79fd3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 236 | `0x79fd3e` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 237 | `0x79fd3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 238 | `0x79fd3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x79fd41` | **CBRANCH** | `` | `(ram, 0x79fd48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 240 | `0x79fd41` | **COPY** | `(unique, 0x100003ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x79fd43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x79fd45` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 243 | `0x79fd45` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 244 | `0x79fd45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 245 | `0x79fd45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x79fd48` | **LOAD** | `(unique, 0x1000059a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 247 | `0x79fd48` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x79fd48` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x79fd4a` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 250 | `0x79fd4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x79fd4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 252 | `0x79fd4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x79fd4d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x79fd50` | **CBRANCH** | `` | `(ram, 0x79fe56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x79fd56` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 256 | `0x79fd56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x79fd56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x79fd59` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x79fd5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x79fd63` | **CBRANCH** | `` | `(ram, 0x79fe56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x79fd69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x79fd6d` | **CBRANCH** | `` | `(ram, 0x79fe56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x79fd73` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x100005a6, 4), (const, 0x51, 4)` | Integer addition |
| 264 | `0x79fd73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x79fd73` | **INT_ZEXT** | `(unique, 0x100005ae, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x79fd73` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 267 | `0x79fd73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| 268 | `0x79fd73` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x79fd77` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x5, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 270 | `0x79fd7a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x79fd7d` | **CBRANCH** | `` | `(ram, 0x7a01b2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x79fd83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x79fd85` | **CBRANCH** | `` | `(ram, 0x79fdbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x79fd87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x79fd89` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x79fd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x79fd89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x79fd8c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 279 | `0x79fd8c` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 280 | `0x79fd8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 281 | `0x79fd8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x79fd8f` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 283 | `0x79fd8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x79fd8f` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x17100, 2), (const, 0x420, 2)` | Bitwise AND |
| 285 | `0x79fd8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 286 | `0x79fd8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x79fd95` | **CBRANCH** | `` | `(ram, 0x79fdb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x79fd97` | **LOAD** | `(unique, 0x100005c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x79fd97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 290 | `0x79fd97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x79fd97` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x79fd9a` | **CBRANCH** | `` | `(ram, 0x79fdbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x79fdb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 294 | `0x79fdb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x79fdb9` | **CAST** | `(unique, 0x100005be, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x79fdbc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 297 | `0x79fdbc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x100005c6, 4), (const, 0x4, 4)` | Integer multiplication |
| 298 | `0x79fdbc` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 299 | `0x79fdbc` | **CAST** | `(unique, 0x100005c6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 300 | `0x79fdbc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x79fdc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 302 | `0x79fdc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x79fdc6` | **CBRANCH** | `` | `(ram, 0x7a022d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x79fdcf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005ce, 4), (const, 0x4, 4)` | Integer multiplication |
| 305 | `0x79fdcf` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 306 | `0x79fdcf` | **CAST** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 307 | `0x79fdcf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x79fdd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 309 | `0x79fdd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x79fdd5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x79fdd8` | **CBRANCH** | `` | `(ram, 0x7a022d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x79fdde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x79fde0` | **CBRANCH** | `` | `(ram, 0x79fe4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x79fde2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x79fde7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4)` | Integer addition |
| 316 | `0x79fde7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x100005d6, 4), (const, 0x4, 4)` | Integer multiplication |
| 317 | `0x79fde7` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 318 | `0x79fde7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 319 | `0x79fde7` | **CAST** | `(unique, 0x100005d6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 320 | `0x79fde7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x79fdee` | **LOAD** | `(unique, 0x100005de, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x79fdee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x79fdee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x79fdf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x79fdf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 326 | `0x79fdf6` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005e2, 4)` | Load value from memory address |
| 327 | `0x79fdf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x79fdf6` | **CAST** | `(unique, 0x100005e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x79fdfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x79fdfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x79fe02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x79fe02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x79fe05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x79fe07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 335 | `0x79fe07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x79fe07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x79fe07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x79fe07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x79fe07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x79fe07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x79fe07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x79fe07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x79fe0c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x79fe0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 345 | `0x79fe0e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 346 | `0x79fe0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x79fe14` | **CBRANCH** | `` | `(ram, 0x79fe29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x79fe16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x79fe16` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x79fe16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x79fe19` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 352 | `0x79fe19` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 353 | `0x79fe19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 354 | `0x79fe19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x79fe1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x79fe1e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 357 | `0x79fe1f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 358 | `0x79fe25` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 359 | `0x79fe27` | **CBRANCH** | `` | `(ram, 0x79fe16, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x79fe29` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 361 | `0x79fe29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x79fe29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x79fe2c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 364 | `0x79fe2c` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 365 | `0x79fe2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 366 | `0x79fe2c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x79fe33` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |
| 368 | `0x79fe33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x79fe33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x79fe33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x79fe33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x79fe33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x79fe33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x79fe33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x79fe33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x79fe3e` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Integer addition |
| 377 | `0x79fe3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 378 | `0x79fe3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x79fe44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 380 | `0x79fe44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x79fe4b` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28, 4)` | Integer addition |
| 382 | `0x79fe4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 383 | `0x79fe4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x79fe4f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (uniqu...` | Store value to memory address |
| 385 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x79fe4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x79fe4f` | **CAST** | `(unique, 0x100005fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x79fe51` | **BRANCH** | `` | `(ram, 0x79ffc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x79fe56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x79fe5a` | **CBRANCH** | `` | `(ram, 0x79ffd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x79fe60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x79fe62` | **CBRANCH** | `` | `(ram, 0x79fee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x79fe68` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 400 | `0x79fe68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x79fe68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x79fe6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 403 | `0x79fe6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 404 | `0x79fe6d` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 405 | `0x79fe6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 406 | `0x79fe6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x79fe70` | **LOAD** | `(unique, 0x10000606, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x79fe70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x79fe70` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x79fe73` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 411 | `0x79fe76` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x79fe79` | **CBRANCH** | `` | `(ram, 0x7a01b2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x79fe7f` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 414 | `0x79fe7f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x79fe7f` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x17100, 2), (const, 0x420, 2)` | Bitwise AND |
| 416 | `0x79fe7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 417 | `0x79fe7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x79fe85` | **CBRANCH** | `` | `(ram, 0x79fee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x79fe87` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 420 | `0x79fe87` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x10000662, 4), (const, 0x4, 4)` | Integer multiplication |
| 421 | `0x79fe87` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 422 | `0x79fe87` | **CAST** | `(unique, 0x10000662, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 423 | `0x79fe87` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x79fe8e` | **LOAD** | `(unique, 0x1000066a, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 425 | `0x79fe8e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x79fe90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x79fe93` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x79fe96` | **CBRANCH** | `` | `(ram, 0x79feb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x79fe9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000066e, 4), (const, 0x4, 4)` | Integer multiplication |
| 430 | `0x79fe9b` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 431 | `0x79fe9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 432 | `0x79fe9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 433 | `0x79fe9b` | **CAST** | `(unique, 0x1000066e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 434 | `0x79fe9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x79fe9f` | **CBRANCH** | `` | `(ram, 0x79feb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x79fea1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4)` | Integer addition |
| 437 | `0x79fea1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x10000682, 4), (const, 0x4, 4)` | Integer multiplication |
| 438 | `0x79fea1` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 439 | `0x79fea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 440 | `0x79fea1` | **CAST** | `(unique, 0x10000682, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 441 | `0x79fea1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x79fea8` | **LOAD** | `(unique, 0x1000068a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x79fea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x79fea8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x79feab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 446 | `0x79fead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 447 | `0x79feaf` | **BRANCH** | `` | `(ram, 0x79ffc1, 1)` | Unconditional jump to target address |
| 448 | `0x79feaf` | **COPY** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x79feb7` | **LOAD** | `(unique, 0x10000676, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x79feb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x79feb7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x79feba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 453 | `0x79feba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x79febc` | **CBRANCH** | `` | `(ram, 0x7a0242, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x79fec5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000067a, 4), (const, 0x4, 4)` | Integer multiplication |
| 456 | `0x79fec5` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 457 | `0x79fec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 458 | `0x79fec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 459 | `0x79fec5` | **CAST** | `(unique, 0x1000067a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 460 | `0x79fec5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x79fec9` | **CBRANCH** | `` | `(ram, 0x79ffc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 462 | `0x79fec9` | **COPY** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x79fee9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x79fee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x79feeb` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 466 | `0x79feeb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x79feeb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 468 | `0x79feeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 469 | `0x79feeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x79fef1` | **CBRANCH** | `` | `(ram, 0x79ff29, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x79fef3` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 472 | `0x79fef3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x79fefc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x79fefc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x79feff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000616, 4), (const, 0x4, 4)` | Integer multiplication |
| 476 | `0x79feff` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 477 | `0x79feff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 478 | `0x79feff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 479 | `0x79feff` | **CAST** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 480 | `0x79feff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x79ff03` | **CBRANCH** | `` | `(ram, 0x79ff16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x79ff08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 483 | `0x79ff0a` | **LOAD** | `(unique, 0x1000061e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x79ff0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x79ff0a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x79ff0d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 487 | `0x79ff0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x79ff0f` | **CBRANCH** | `` | `(ram, 0x79ff23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x79ff11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x79ff14` | **CBRANCH** | `` | `(ram, 0x79ff23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x79ff16` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x79ff1a` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(unique, 0x10000622, 4), (const, 0x1, 4)` | Integer addition |
| 493 | `0x79ff1a` | **CAST** | `(unique, 0x10000622, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 494 | `0x79ff1a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x79ff1b` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 496 | `0x79ff1b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 497 | `0x79ff1b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 498 | `0x79ff1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x79ff21` | **CBRANCH** | `` | `(ram, 0x79fefc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x79ff23` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 501 | `0x79ff23` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 502 | `0x79ff23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 503 | `0x79ff23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x79ff23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x79ff23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x79ff29` | **CBRANCH** | `` | `(ram, 0x7a003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 507 | `0x79ff29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x79ff29` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x79ff29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x79ff2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x79ff31` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x79ff34` | **CBRANCH** | `` | `(ram, 0x79ffc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 513 | `0x79ff34` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x79ff3a` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 515 | `0x79ff3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x79ff3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x79ff3d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 518 | `0x79ff43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x79ff49` | **CBRANCH** | `` | `(ram, 0x79ff53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x79ff4e` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 521 | `0x79ff4e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x79ff4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 523 | `0x79ff4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x79ff51` | **CBRANCH** | `` | `(ram, 0x79ff68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x79ff53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 526 | `0x79ff55` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4)` | Integer addition |
| 527 | `0x79ff55` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x1000063a, 4), (const, 0x4, 4)` | Integer multiplication |
| 528 | `0x79ff55` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 529 | `0x79ff55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 530 | `0x79ff55` | **CAST** | `(unique, 0x1000063a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 531 | `0x79ff55` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x79ff5c` | **LOAD** | `(unique, 0x10000642, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x79ff5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x79ff5c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x79ff5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 536 | `0x79ff61` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 537 | `0x79ff61` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x10000646, 4), (const, 0x4, 4)` | Integer multiplication |
| 538 | `0x79ff61` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 539 | `0x79ff61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 540 | `0x79ff61` | **CAST** | `(unique, 0x10000646, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 541 | `0x79ff61` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x79ff68` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000064e, 4)` | Load value from memory address |
| 543 | `0x79ff68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x79ff68` | **CAST** | `(unique, 0x1000064e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x79ff70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x79ff70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x79ff75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x79ff75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x79ff78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 550 | `0x79ff7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 551 | `0x79ff7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x79ff7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x79ff7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x79ff7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x79ff7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x79ff7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x79ff7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x79ff7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x79ff7f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x79ff81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 561 | `0x79ff81` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 562 | `0x79ff81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 563 | `0x79ff87` | **CBRANCH** | `` | `(ram, 0x79ff9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x79ff89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x79ff89` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x79ff89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x79ff8c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 568 | `0x79ff8c` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 569 | `0x79ff8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 570 | `0x79ff8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x79ff8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 572 | `0x79ff91` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 573 | `0x79ff92` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 574 | `0x79ff98` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 575 | `0x79ff9a` | **CBRANCH** | `` | `(ram, 0x79ff89, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x79ff9c` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 577 | `0x79ff9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x79ff9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x79ff9f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 580 | `0x79ff9f` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 581 | `0x79ff9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 582 | `0x79ff9f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x79ffa6` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |
| 584 | `0x79ffa6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x79ffa6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x79ffa6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x79ffa6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x79ffa6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x79ffa6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x79ffa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x79ffa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x79ffb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 593 | `0x79ffb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 594 | `0x79ffb1` | **CAST** | `(unique, 0x1000065e, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x79ffb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 596 | `0x79ffb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x79ffbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 598 | `0x79ffbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 599 | `0x79ffbf` | **COPY** | `(unique, 0x100004f2, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x79ffc1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004e6, 4), (unique, 0x100004ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x79ffc1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x79ffc4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000068e, 4), (const, 0x4, 4)` | Integer multiplication |
| 610 | `0x79ffc4` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 611 | `0x79ffc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 612 | `0x79ffc4` | **CAST** | `(unique, 0x1000068e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 613 | `0x79ffc4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x79ffc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x79ffcd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000696, 4), (const, 0x4, 4)` | Integer multiplication |
| 623 | `0x79ffcd` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 624 | `0x79ffcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 625 | `0x79ffcd` | **CAST** | `(unique, 0x10000696, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 626 | `0x79ffcd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x79ffd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x79ffd4` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(unique, 0x1000069e, 4), (const, 0x1, 4)` | Integer addition |
| 636 | `0x79ffd4` | **CAST** | `(unique, 0x1000069e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 637 | `0x79ffd4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x79ffda` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x79ffdd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 640 | `0x79ffe0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x79ffe3` | **CBRANCH** | `` | `(ram, 0x79fcb5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x79ffe9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 643 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79ffe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 650 | `0x79ffed` | **CBRANCH** | `` | `(ram, 0x7a01b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x79fff3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x79fff7` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 653 | `0x79fff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x79fff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 655 | `0x79fff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x79fffb` | **CBRANCH** | `` | `(ram, 0x7a01b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x7a0001` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 658 | `0x7a0004` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x7a0007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 660 | `0x7a0007` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)