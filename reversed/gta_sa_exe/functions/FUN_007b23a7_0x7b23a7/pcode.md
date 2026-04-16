# P-code Listing: `FUN_007b23a7`

> **Function:** `FUN_007b23a7` | **Entry:** `0x7b23a7` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b23ae` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7b23b6` | **LOAD** | `(unique, 0x100001fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7b23b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7b23b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7b23bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7b23c3` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x7b23d0` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b23d0` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x24, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x7b23d4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7b23e7` | **CALL** | `(unique, 0x10000201, 4)` | `(ram, 0x7aeeca, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 10 | `0x7b23e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b23e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b23e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f9, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b23e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b23e7` | **COPY** | `(unique, 0x100001f9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 15 | `0x7b23e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7b23ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7b23f1` | **CBRANCH** | `` | `(ram, 0x7b2432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7b23fc` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x7b2404` | **CALL** | `(unique, 0x10000205, 4)` | `(ram, 0x7aeeca, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 20 | `0x7b2404` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7b2404` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7b2404` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7b2404` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7b2404` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b2404` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b2409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7b240e` | **CBRANCH** | `` | `(ram, 0x7b25a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7b2418` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7b2422` | **CALL** | `(unique, 0x10000209, 4)` | `(ram, 0x7aeeca, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 30 | `0x7b2422` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b2422` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7b2422` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7b2422` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7b2422` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7b2422` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7b2427` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7b242c` | **CBRANCH** | `` | `(ram, 0x7b25a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7b2432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7b2432` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7b2432` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7b2432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7b2432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7b2432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7b2432` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7b2438` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 46 | `0x7b2438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7b2438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7b243b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x7b243d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7b243d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7b2440` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x7b2440` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 53 | `0x7b2440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x7b2440` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7b2443` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 56 | `0x7b2443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7b2443` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 58 | `0x7b2443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x7b2443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b244a` | **CBRANCH** | `` | `(ram, 0x7b25a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7b2452` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 62 | `0x7b2452` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b2452` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b2452` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b2452` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b2452` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7b2457` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x7b245a` | **CBRANCH** | `` | `(ram, 0x7b246a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7b245e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 70 | `0x7b245e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7b245e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7b245e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7b245e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7b245e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x7b2468` | **BRANCH** | `` | `(ram, 0x7b2471, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x7b246a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7b2471` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x7b2471` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7b2471` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7b2471` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7b2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7b2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7b2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7b2471` | **COPY** | `(unique, 0x10000185, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7b2473` | **CBRANCH** | `` | `(ram, 0x7b247f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7b247f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x7b2483` | **CBRANCH** | `` | `(ram, 0x7b2495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7b2485` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 89 | `0x7b2485` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7b2485` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 91 | `0x7b2485` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x7b2485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7b2489` | **CBRANCH** | `` | `(ram, 0x7b2495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7b248e` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5000000, 4)` | Bitwise OR |
| | | | | | |
| 95 | `0x7b2493` | **BRANCH** | `` | `(ram, 0x7b249d, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x7b2498` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6000000, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x7b249d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7b24a0` | **INT_MULT** | `(unique, 0x100000ae, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x7b24a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 100 | `0x7b24a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b24a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b24a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b24a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b24a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b24a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7b24a7` | **COPY** | `(unique, 0x1000018d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7b24ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 108 | `0x7b24ae` | **CBRANCH** | `` | `(ram, 0x7b25a6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7b24ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 110 | `0x7b24ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7b24ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7b24ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7b24ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b24ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7b24ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7b24ba` | **COPY** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7b24bf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 118 | `0x7b24c1` | **CBRANCH** | `` | `(ram, 0x7b25a6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7b24c7` | **LOAD** | `(unique, 0x1000021d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7b24c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7b24c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7b24ca` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x10000185, 4), (const, 0x10, 4)` | Integer addition |
| 123 | `0x7b24ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7b24ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7b24cf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x7b24d6` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 127 | `0x7b24d6` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 128 | `0x7b24d6` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7b24d9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x7b24d9` | **CBRANCH** | `` | `(ram, 0x7b24db, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b24d9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x7b24d9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 133 | `0x7b24d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 134 | `0x7b24d9` | **BRANCH** | `` | `(ram, 0x7b24d9, 1)` | Unconditional jump to target address |
| 135 | `0x7b24d9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000195, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7b24d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7b24d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7b24d9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7b24d9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7b24d9` | **COPY** | `(unique, 0x100001c5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 141 | `0x7b24d9` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7b24e0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x7b24e0` | **COPY** | `(unique, 0x100001b9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 144 | `0x7b24e0` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7b24e3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x7b24e3` | **CBRANCH** | `` | `(ram, 0x7b24e5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7b24e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x7b24e3` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x7b24e3` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x7b24e3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000235, 4)` | Load value from memory address |
| 151 | `0x7b24e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000239, 4), (unique, 0x12...` | Store value to memory address |
| 152 | `0x7b24e3` | **BRANCH** | `` | `(ram, 0x7b24e3, 1)` | Unconditional jump to target address |
| 153 | `0x7b24e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7b24e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7b24e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7b24e3` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 157 | `0x7b24e3` | **COPY** | `(unique, 0x100001ed, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 158 | `0x7b24e3` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 159 | `0x7b24e3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| 160 | `0x7b24e3` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 161 | `0x7b24e3` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| 162 | `0x7b24e3` | **CAST** | `(unique, 0x10000235, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 163 | `0x7b24e3` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7b24e5` | **LOAD** | `(unique, 0x1000023d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7b24e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7b24e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7b24ed` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x7b24ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7b24ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7b24f0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x7b24f8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x7b24f8` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 173 | `0x7b24f8` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7b24fb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x7b24fb` | **CBRANCH** | `` | `(ram, 0x7b24fd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7b24fb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x7b24fb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 178 | `0x7b24fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 179 | `0x7b24fb` | **BRANCH** | `` | `(ram, 0x7b24fb, 1)` | Unconditional jump to target address |
| 180 | `0x7b24fb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7b24fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7b24fb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7b24fb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7b24fb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7b24fb` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 186 | `0x7b24fb` | **COPY** | `(unique, 0x100001e5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7b2502` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7b2502` | **COPY** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 189 | `0x7b2502` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7b2505` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x7b2505` | **CBRANCH** | `` | `(ram, 0x7b2507, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7b2505` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 193 | `0x7b2505` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x7b2505` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x1000024d, 4), (const, 0x1, 4)` | Integer addition |
| 195 | `0x7b2505` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000255, 4)` | Load value from memory address |
| 196 | `0x7b2505` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000259, 4), (unique, 0x12...` | Store value to memory address |
| 197 | `0x7b2505` | **BRANCH** | `` | `(ram, 0x7b2505, 1)` | Unconditional jump to target address |
| 198 | `0x7b2505` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7b2505` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7b2505` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7b2505` | **COPY** | `(unique, 0x100001ad, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 202 | `0x7b2505` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 203 | `0x7b2505` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 204 | `0x7b2505` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| 205 | `0x7b2505` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 206 | `0x7b2505` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| 207 | `0x7b2505` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 208 | `0x7b2505` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7b2507` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer addition |
| 210 | `0x7b2507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x7b2507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7b250a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7b250a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7b250d` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 215 | `0x7b250d` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7b2515` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 217 | `0x7b2515` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 218 | `0x7b2515` | **COPY** | `(unique, 0x100001d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 219 | `0x7b2515` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7b2517` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x7b2517` | **CBRANCH** | `` | `(ram, 0x7b2519, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7b2517` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 223 | `0x7b2517` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 224 | `0x7b2517` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 225 | `0x7b2517` | **BRANCH** | `` | `(ram, 0x7b2517, 1)` | Unconditional jump to target address |
| 226 | `0x7b2517` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7b2517` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7b2517` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7b2517` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7b2517` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7b2517` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 232 | `0x7b2517` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7b251b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x7b251b` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 235 | `0x7b251b` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7b251e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x7b251e` | **CBRANCH** | `` | `(ram, 0x7b2520, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7b251e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x7b251e` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x7b251e` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x7b251e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000279, 4)` | Load value from memory address |
| 242 | `0x7b251e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027d, 4), (unique, 0x12...` | Store value to memory address |
| 243 | `0x7b251e` | **BRANCH** | `` | `(ram, 0x7b251e, 1)` | Unconditional jump to target address |
| 244 | `0x7b251e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7b251e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000199, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7b251e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7b251e` | **COPY** | `(unique, 0x1000019d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 248 | `0x7b251e` | **COPY** | `(unique, 0x100001cd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 249 | `0x7b251e` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 250 | `0x7b251e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| 251 | `0x7b251e` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 252 | `0x7b251e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| 253 | `0x7b251e` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 254 | `0x7b251e` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7b2523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x7b252a` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 257 | `0x7b252a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x7b252a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (co...` | Indirect (virtual/computed) function call |
| 259 | `0x7b252a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7b252a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7b252a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7b252a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7b252a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7b252a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7b252a` | **COPY** | `(unique, 0x10000191, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 266 | `0x7b252a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7b252d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x7b252f` | **CBRANCH** | `` | `(ram, 0x7b259a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x7b2534` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 270 | `0x7b253d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4), (const...` | Store value to memory address |
| | | | | | |
| 271 | `0x7b2540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x7b2542` | **CBRANCH** | `` | `(ram, 0x7b2547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x7b2544` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (const...` | Store value to memory address |
| | | | | | |
| 274 | `0x7b254a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x7b254f` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 276 | `0x7b254f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7b254f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000189, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 278 | `0x7b254f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7b254f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7b254f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7b254f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7b254f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7b254f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7b254f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7b2552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x7b2554` | **CBRANCH** | `` | `(ram, 0x7b2577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x7b2559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x7b2559` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x7b255c` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x7b255f` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 291 | `0x7b255f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 292 | `0x7b255f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7b2562` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x7b2564` | **CBRANCH** | `` | `(ram, 0x7b256d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x7b2568` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 296 | `0x7b2568` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7b2568` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7b2568` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7b2568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7b2568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x7b256d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7b256d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7b2570` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 304 | `0x7b2570` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 305 | `0x7b2570` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7b257f` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 307 | `0x7b2585` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 308 | `0x7b258a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000191, 4), (stack, 0xfff...` | Store value to memory address |
| | | | | | |
| 309 | `0x7b258f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x7b2591` | **CBRANCH** | `` | `(ram, 0x7b259a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x7b2593` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 312 | `0x7b2598` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (regis...` | Store value to memory address |
| | | | | | |
| 313 | `0x7b259a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7b259a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7b259a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7b259a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7b259a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x7b259e` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 319 | `0x7b259e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7b259e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7b259e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7b259e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7b259e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x7b25a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 325 | `0x7b25a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x7b25a6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 327 | `0x7b25a6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x7b25a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7b25aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 330 | `0x7b25aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 331 | `0x7b25aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 332 | `0x7b25aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 333 | `0x7b25aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |