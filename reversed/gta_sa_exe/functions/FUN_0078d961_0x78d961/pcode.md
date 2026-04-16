_Part 1 of 8_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078d961`

> **Function:** `FUN_0078d961` | **Entry:** `0x78d961` | **Total ops:** 6508

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0078937f` | `0x78937f` | — | [method.md](../FUN_0078937f_0x78937f/method.md) | No |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007855e7` | `0x7855e7` | — | [method.md](../FUN_007855e7_0x7855e7/method.md) | No |
| `FUN_007854fe` | `0x7854fe` | — | [method.md](../FUN_007854fe_0x7854fe/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_0078557b` | `0x78557b` | — | [method.md](../FUN_0078557b_0x78557b/method.md) | No |
| `FUN_007855b1` | `0x7855b1` | — | [method.md](../FUN_007855b1_0x7855b1/method.md) | No |
| `FUN_007892a0` | `0x7892a0` | — | [method.md](../FUN_007892a0_0x7892a0/method.md) | No |
| `FUN_007855c3` | `0x7855c3` | — | [method.md](../FUN_007855c3_0x7855c3/method.md) | No |
| `FUN_007855d5` | `0x7855d5` | — | [method.md](../FUN_007855d5_0x7855d5/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007857c5` | `0x7857c5` | — | [method.md](../FUN_007857c5_0x7857c5/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint[8] | uint[8 | — |
| int[4] | int[4 | — |
| longlong | longlong | — |
| void * | void | — |
| bool | bool | — |
| ulonglong | ulonglong | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78d962` | **PTRSUB** | `(unique, 0x10000f76, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x78d962` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000f76, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x78d973` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x78d976` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 4 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x78d976` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x78d976` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x78d976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x78d976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x78d97b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x78d97b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x78d97e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x78d981` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x78d984` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x78d984` | **CBRANCH** | `` | `(ram, 0x78d9a7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x78d986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x78d986` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x78d989` | **LOAD** | `(unique, 0x10001147, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x78d989` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x78d989` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x78d98c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x78d98c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x78d98f` | **LOAD** | `(unique, 0x1000114b, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 42 | `0x78d98f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x78d98f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x78d98f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x78d98f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000114b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x78d991` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 47 | `0x78d991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x78d993` | **CBRANCH** | `` | `(ram, 0x78d9a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x78d995` | **LOAD** | `(unique, 0x1000114f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x78d995` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x78d995` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000114f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x78d99b` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 53 | `0x78d99b` | **CBRANCH** | `` | `(ram, 0x78d9a1, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x78d99d` | **INT_ADD** | `(unique, 0x10001157, 4)` | `(unique, 0x10001153, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x78d99d` | **CAST** | `(unique, 0x10001153, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 56 | `0x78d99d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x78d99e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x78d9a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x78d9a1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x78d9a4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x78d9a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x78d9a5` | **CBRANCH** | `` | `(ram, 0x78d98f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x78d9a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000115b, 4)` | Load value from memory address |
| 64 | `0x78d9a7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x78d9a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x78d9a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x78d9a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x78d9a7` | **CAST** | `(unique, 0x1000115b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x78d9ae` | **CBRANCH** | `` | `(ram, 0x78daf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x78d9b4` | **LOAD** | `(unique, 0x1000115f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x78d9b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x78d9b4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000115f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x78d9b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x78d9bb` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x78d9be` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x78d9c1` | **CBRANCH** | `` | `(ram, 0x78daf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x78d9c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x78d9c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x78d9c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x78d9ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001163, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x78d9ca` | **INT_ADD** | `(unique, 0x10001167, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 107 | `0x78d9ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x78d9ca` | **CAST** | `(unique, 0x10001163, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 109 | `0x78d9ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x78d9cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| 111 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x78d9cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x78d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x78d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x78d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x78d9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x78d9d6` | **CBRANCH** | `` | `(ram, 0x78dae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x78d9dc` | **INT_ADD** | `(unique, 0x1000116b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 140 | `0x78d9dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x78d9dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x78d9df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x78d9e1` | **CBRANCH** | `` | `(ram, 0x78dae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x78d9e7` | **INT_ADD** | `(unique, 0x1000116f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 145 | `0x78d9e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x78d9e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x78d9ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x78d9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x78d9ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x78d9ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x78d9ef` | **INT_ADD** | `(unique, 0x10001173, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 152 | `0x78d9ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 153 | `0x78d9ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x78d9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x78d9f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x78d9f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x78d9f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 158 | `0x78d9f7` | **INT_ADD** | `(unique, 0x10001177, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 159 | `0x78d9f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 160 | `0x78d9f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x78d9fa` | **INT_ADD** | `(unique, 0x1000117b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x78d9fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x78d9fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 164 | `0x78d9fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x78d9fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000117b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x78d9fe` | **CBRANCH** | `` | `(ram, 0x78dae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x78da04` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x78da06` | **INT_ADD** | `(unique, 0x1000117f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x78da06` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x78da06` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x78da06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x78da06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000117f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x78da09` | **CBRANCH** | `` | `(ram, 0x78da2b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x78da0b` | **INT_ADD** | `(unique, 0x10001183, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 175 | `0x78da0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x78da0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x78da0e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x78da11` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x78da11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x78da14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x78da16` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x78da16` | **INT_ADD** | `(unique, 0x10001187, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 183 | `0x78da16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 184 | `0x78da16` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x78da19` | **INT_ADD** | `(unique, 0x1000118b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 186 | `0x78da19` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x78da19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 188 | `0x78da19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x78da1c` | **CBRANCH** | `` | `(ram, 0x78da28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x78da1e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 191 | `0x78da1e` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x78da22` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 193 | `0x78da23` | **INT_ADD** | `(unique, 0x1000118f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x78da23` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x78da23` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 196 | `0x78da23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x78da26` | **CBRANCH** | `` | `(ram, 0x78da11, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x78da28` | **INT_ADD** | `(unique, 0x10001193, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x78da28` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x78da28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 201 | `0x78da28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x78da28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x78da28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x78da2b` | **CBRANCH** | `` | `(ram, 0x78dae8, 1), (unique, 0x10000717, 1)` | Conditional branch based on boolean condition |
| 205 | `0x78da2b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x78da2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x78da2b` | **BOOL_NEGATE** | `(unique, 0x10000717, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 208 | `0x78da33` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 209 | `0x78da3a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 210 | `0x78da42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 211 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x78da42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x78da42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x78da42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x78da42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x78da47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x78da4a` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 239 | `0x78da4a` | **COPY** | `(unique, 0x100010f7, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x78da50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x78da50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x78da53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 243 | `0x78da53` | **INT_ADD** | `(unique, 0x10001197, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 244 | `0x78da53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 245 | `0x78da53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x78da5c` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 247 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x78da5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x78da5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x78da5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x78da5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x78da61` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x78da65` | **INT_ADD** | `(unique, 0x1000119b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 275 | `0x78da65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x78da65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x78da65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x78da69` | **CBRANCH** | `` | `(ram, 0x78dade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x78da6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x78da70` | **INT_ADD** | `(unique, 0x1000119f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 306 | `0x78da70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x78da70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x78da76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x78da76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x78da7b` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x100011a3, 4), (const, 0x4, 4)` | Integer multiplication |
| 311 | `0x78da7b` | **CAST** | `(unique, 0x100011a3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x78da7e` | **INT_ADD** | `(unique, 0x100011a7, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 313 | `0x78da7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 314 | `0x78da7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x78da8a` | **INT_ADD** | `(unique, 0x100011ab, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 316 | `0x78da8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 317 | `0x78da8a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x78da8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x78da8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x78da92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 321 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x78da92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x78da92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x78da92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x78da92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x78da97` | **INT_ADD** | `(unique, 0x100011af, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 348 | `0x78da97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x78da97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x78da9a` | **INT_ADD** | `(unique, 0x100011b3, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 351 | `0x78da9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 352 | `0x78da9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x78da9d` | **INT_ADD** | `(unique, 0x100011b7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 354 | `0x78da9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x78da9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x78daa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x78daa3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x78daa6` | **INT_ADD** | `(unique, 0x100011bb, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 359 | `0x78daa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 360 | `0x78daa6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x78daa9` | **INT_ADD** | `(unique, 0x100011bf, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 362 | `0x78daa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 363 | `0x78daa9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x78daac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x78daac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x78daaf` | **INT_ADD** | `(unique, 0x100011c3, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 367 | `0x78daaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 368 | `0x78daaf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x78dab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x78dab5` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 371 | `0x78dab5` | **COPY** | `(unique, 0x100010fb, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x78dabe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x78dabe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x78dac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x78dac1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x78dac4` | **INT_ADD** | `(unique, 0x100011c7, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 377 | `0x78dac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 378 | `0x78dac4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x78dac7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x78dac7` | **INT_ADD** | `(unique, 0x100011cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 381 | `0x78dac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 382 | `0x78dac7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x78daca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 384 | `0x78daca` | **INT_ADD** | `(unique, 0x100011cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 385 | `0x78daca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 386 | `0x78daca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x78dacd` | **INT_ADD** | `(unique, 0x100011d3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 388 | `0x78dacd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x78dacd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x78dad0` | **INT_ADD** | `(unique, 0x100011db, 4)` | `(unique, 0x100011d7, 4), (const, 0x1, 4)` | Integer addition |
| 391 | `0x78dad0` | **CAST** | `(unique, 0x100011d7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 392 | `0x78dad0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100011db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x78dad3` | **INT_ADD** | `(unique, 0x100011df, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 394 | `0x78dad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 395 | `0x78dad3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x78dad9` | **INT_ADD** | `(unique, 0x100011e3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 397 | `0x78dad9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x78dad9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 399 | `0x78dad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x78dadc` | **CBRANCH** | `` | `(ram, 0x78da6b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x78dade` | **INT_ADD** | `(unique, 0x100011eb, 4)` | `(unique, 0x100011e7, 4), (const, 0x1, 4)` | Integer addition |
| 402 | `0x78dade` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 403 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x78dade` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x78dade` | **CAST** | `(unique, 0x100011e7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 429 | `0x78dade` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100011eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x78dae1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x78dae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x78daeb` | **INT_ADD** | `(unique, 0x100011f3, 4)` | `(unique, 0x100011ef, 4), (const, 0x1, 4)` | Integer addition |
| 458 | `0x78daeb` | **CAST** | `(unique, 0x100011ef, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 459 | `0x78daeb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x78daec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 461 | `0x78daef` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x78daf2` | **CBRANCH** | `` | `(ram, 0x78d9c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x78daf8` | **INT_ADD** | `(unique, 0x100011fb, 4)` | `(unique, 0x100011f7, 4), (const, 0x93, 4)` | Integer addition |
| 464 | `0x78daf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x78daf8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 466 | `0x78daf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 467 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x78daf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x78daf8` | **CAST** | `(unique, 0x100011f7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 493 | `0x78daf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x78daff` | **CBRANCH** | `` | `(ram, 0x78dc61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x78db05` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x78db09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x78db09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 498 | `0x78db09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x78db0d` | **CBRANCH** | `` | `(ram, 0x78dc61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x78db13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x78db13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x78db13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x78db19` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100011ff, 4), (const, 0x4, 4)` | Integer multiplication |
| 528 | `0x78db19` | **INT_ADD** | `(unique, 0x10001203, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 529 | `0x78db19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 530 | `0x78db19` | **CAST** | `(unique, 0x100011ff, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 531 | `0x78db19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x78db21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855e7, 8)` | Direct function call |
| 533 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x78db21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x78db21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x78db21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x78db21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x78db26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 560 | `0x78db28` | **CBRANCH** | `` | `(ram, 0x78dc52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x78db2e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x78db35` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x78db38` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 564 | `0x78db3b` | **BRANCH** | `` | `(ram, 0x78dc42, 1)` | Unconditional jump to target address |
| | | | | | |
| 565 | `0x78db40` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x78db42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 567 | `0x78db44` | **CBRANCH** | `` | `(ram, 0x78db5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x78db46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x78db46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x78db49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x78db4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 572 | `0x78db4c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000120b, 4), ...` | Pointer arithmetic with element-size scaling |
| 573 | `0x78db4c` | **CAST** | `(unique, 0x1000120b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x78db4f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 575 | `0x78db4f` | **INT_ADD** | `(unique, 0x1000120f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 576 | `0x78db4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 577 | `0x78db4f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000120f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x78db52` | **INT_ADD** | `(unique, 0x10001213, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 579 | `0x78db52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x78db52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 581 | `0x78db52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x78db55` | **CBRANCH** | `` | `(ram, 0x78db5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x78db57` | **INT_ADD** | `(unique, 0x1000121b, 4)` | `(unique, 0x10001217, 4), (const, 0x1, 4)` | Integer addition |
| 584 | `0x78db57` | **CAST** | `(unique, 0x10001217, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 585 | `0x78db57` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000121b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x78db58` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 587 | `0x78db5a` | **CBRANCH** | `` | `(ram, 0x78db49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x78db5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 589 | `0x78db5c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 590 | `0x78db5e` | **CBRANCH** | `` | `(ram, 0x78dc35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x78db69` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000121f, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 592 | `0x78db69` | **CAST** | `(unique, 0x1000121f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x78db70` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 594 | `0x78db78` | **CALL** | `(unique, 0x10001223, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 595 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x78db78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x78db78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x78db78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x78db78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x223a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x78db78` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x78db7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x78db85` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 624 | `0x78db85` | **COPY** | `(unique, 0x10001123, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x78db8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x78db8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x78db8e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001227, 4), (const, 0x4, 4)` | Integer multiplication |
| 628 | `0x78db8e` | **INT_ADD** | `(unique, 0x1000122b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 629 | `0x78db8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 630 | `0x78db8e` | **CAST** | `(unique, 0x10001227, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 631 | `0x78db8e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000122b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x78db96` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 633 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10001123, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x78db96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x78db96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x78db96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x78db96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 659 | `0x78db9b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x78db9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 661 | `0x78dba3` | **CBRANCH** | `` | `(ram, 0x78dc1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 662 | `0x78dba3` | **COPY** | `(unique, 0x100010c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x78dba5` | **INT_ADD** | `(unique, 0x1000122f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 664 | `0x78dba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x78dba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x78dba5` | **COPY** | `(unique, 0x10001057, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 692 | `0x78dba5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000122f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x78dbbb` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x10001233, 4), (const, 0x4, 4)` | Integer multiplication |
| 694 | `0x78dbbb` | **CAST** | `(unique, 0x10001233, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x78dbbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 696 | `0x78dbbe` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10001237, 4), ...` | Pointer arithmetic with element-size scaling |
| 697 | `0x78dbbe` | **CAST** | `(unique, 0x10001237, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x78dbc1` | **INT_ADD** | `(unique, 0x1000123b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 699 | `0x78dbc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 700 | `0x78dbc1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000123b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x78dbc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x78dbc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x78dbc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 704 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x78dbc9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x78dbc9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x78dbc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x78dbc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x78dbd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 731 | `0x78dbd1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000123f, 4), ...` | Pointer arithmetic with element-size scaling |
| 732 | `0x78dbd1` | **CAST** | `(unique, 0x1000123f, 4)` | `(unique, 0x10001057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x78dbd7` | **INT_ADD** | `(unique, 0x10001243, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 734 | `0x78dbd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x78dbd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x78dbda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 737 | `0x78dbda` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10001247, 4), ...` | Pointer arithmetic with element-size scaling |
| 738 | `0x78dbda` | **CAST** | `(unique, 0x10001247, 4)` | `(unique, 0x10001057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x78dbdd` | **INT_ADD** | `(unique, 0x1000124b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 740 | `0x78dbdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 741 | `0x78dbdd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000124b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x78dbe0` | **INT_ADD** | `(unique, 0x1000124f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 743 | `0x78dbe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x78dbe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000124f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x78dbe3` | **INT_ADD** | `(unique, 0x10001253, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 746 | `0x78dbe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 747 | `0x78dbe3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x78dbe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x78dbe9` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x78dbef` | **INT_ADD** | `(unique, 0x10001257, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 751 | `0x78dbef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 752 | `0x78dbef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x78dbf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x78dbf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x78dbf5` | **INT_ADD** | `(unique, 0x1000125b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 756 | `0x78dbf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 757 | `0x78dbf5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000125b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x78dbf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 759 | `0x78dbf8` | **INT_ADD** | `(unique, 0x1000125f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 760 | `0x78dbf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 761 | `0x78dbf8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000125f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x78dbfb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 763 | `0x78dbfb` | **INT_ADD** | `(unique, 0x10001263, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 764 | `0x78dbfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 765 | `0x78dbfb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x78dbfe` | **INT_ADD** | `(unique, 0x10001267, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 767 | `0x78dbfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x78dbfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x78dc01` | **INT_ADD** | `(unique, 0x1000126f, 4)` | `(unique, 0x1000126b, 4), (const, 0x1, 4)` | Integer addition |
| 770 | `0x78dc01` | **CAST** | `(unique, 0x1000126b, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 771 | `0x78dc01` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000126f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x78dc04` | **INT_ADD** | `(unique, 0x10001273, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 773 | `0x78dc04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 774 | `0x78dc04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x78dc0a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |

---

[Next part →](pcode_2.md)