_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a2caa`

> **Function:** `FUN_007a2caa` | **Entry:** `0x7a2caa` | **Total ops:** 976

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007a2b4b` | `0x7a2b4b` | — | [method.md](../FUN_007a2b4b_0x7a2b4b/method.md) | No |
| `FUN_007a2a55` | `0x7a2a55` | — | [method.md](../FUN_007a2a55_0x7a2a55/method.md) | No |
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
| uint | uint | — |
| int | int | — |
| void * | void | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2cba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a2cbd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7a2cc0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7a2cc0` | **CBRANCH** | `` | `(ram, 0x7a30f5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7a2cc9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a2ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7a2ccf` | **LOAD** | `(unique, 0x10000405, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 25 | `0x7a2ccf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7a2cd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7a2cd3` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7a2cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7a2cdf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7a2ce3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x7a2ce7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x7a2cf4` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x7a2cff` | **CALL** | `` | `(ram, 0x7a2b4b, 8), (stack, 0xc, 4), (const, 0x4, 4), (un...` | Direct function call |
| 34 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000401, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7a2cff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a2cff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7a2cff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7a2cff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7a2cff` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7a2d04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7a2d08` | **CBRANCH** | `` | `(ram, 0x7a2dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7a2d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7a2d11` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7a2d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7a2d17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7a2d1a` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 61 | `0x7a2d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x7a2d1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7a2d20` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 64 | `0x7a2d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7a2d20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7a2d2a` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 67 | `0x7a2d32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a2a55, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 68 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7a2d32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7a2d32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7a2d32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a2d32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7a2d3b` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7a2d3f` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 89 | `0x7a2d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7a2d3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7a2d47` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 92 | `0x7a2d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x7a2d47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7a2d50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a2a55, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 95 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7a2d50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7a2d50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7a2d50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7a2d50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x7a2d55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x7a2d5c` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7a2d62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x7a2d64` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7a2d6f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x7a2d73` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x7a2d77` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x7a2d85` | **CALL** | `` | `(ram, 0x7a2b4b, 8), (stack, 0xc, 4), (const, 0x4, 4), (st...` | Direct function call |
| 122 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7a2d85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7a2d85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7a2d85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7a2d85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x7a2d8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x7a2d8e` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7a2d96` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x7a2d9a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x7a2d9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7a2dac` | **CALL** | `` | `(ram, 0x7a2b4b, 8), (stack, 0xc, 4), (const, 0x4, 4), (st...` | Direct function call |
| 147 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7a2dac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7a2dac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a2dac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7a2dac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7a2db4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x7a2db7` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7a2db7` | **COPY** | `(unique, 0x100003d9, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7a2dc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x7a2dc5` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7a2dc5` | **COPY** | `(unique, 0x100003d5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7a2dcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x7a2dcb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7a2dcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x7a2dcf` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7a2dd7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7a2dda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x7a2ddc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7a2ddf` | **CBRANCH** | `` | `(ram, 0x7a2e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x7a2de8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x7a2ded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x7a2df2` | **CBRANCH** | `` | `(ram, 0x7a2dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7a2df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x7a2df9` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7a2dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7a2dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7a2e02` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x7a2e02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7a2e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7a2e05` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7a2e0c` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 210 | `0x7a2e0c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7a2e0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 212 | `0x7a2e0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7a2e0f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7a2e0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x7a2e11` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 216 | `0x7a2e11` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 217 | `0x7a2e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 218 | `0x7a2e11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7a2e14` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 220 | `0x7a2e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x7a2e14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 222 | `0x7a2e14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7a2e17` | **CBRANCH** | `` | `(ram, 0x7a2e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7a2e19` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7a2e1d` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 226 | `0x7a2e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7a2e1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7a2e1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7a2e20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x7a2e22` | **CBRANCH** | `` | `(ram, 0x7a2e30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7a2e24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x60000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x7a2e2a` | **CBRANCH** | `` | `(ram, 0x7a310e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7a2e30` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x7a2e31` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7a2e34` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 236 | `0x7a2e37` | **CBRANCH** | `` | `(ram, 0x7a2e0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7a2e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x7a2e3d` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7a2e43` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 240 | `0x7a2e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x7a2e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7a2e46` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 243 | `0x7a2e4b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x102, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 244 | `0x7a2e50` | **CBRANCH** | `` | `(ram, 0x7a3115, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7a2e58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 246 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7a2e58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7a2e58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7a2e58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7a2e58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x7a2e5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x7a2e62` | **CBRANCH** | `` | `(ram, 0x7a2e70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7a2e66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 268 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7a2e66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7a2e66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7a2e66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7a2e66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x7a2e6e` | **BRANCH** | `` | `(ram, 0x7a2e73, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x7a2e70` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7a2e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x7a2e76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x7a2e78` | **CBRANCH** | `` | `(ram, 0x7a3165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7a2e88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0xe6000003, 4), (const, 0x6, ...` | Direct function call |
| 311 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7a2e88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7a2e88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7a2e88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7a2e88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x7a2e8f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 331 | `0x7a2e91` | **CBRANCH** | `` | `(ram, 0x7a30f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7a2e9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x7a2ea1` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7a2eaa` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x7a2eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x7a2eb6` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7a2ebc` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7a2ec0` | **COPY** | `(unique, 0x100002d9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x7a2ec1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x7a2ec4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x7a2ec7` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x7a2eca` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7a2ecd` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7a2ed0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x7a2ed0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7a2ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7a2ed0` | **MULTIEQUAL** | `(unique, 0x100002d8, 1)` | `(unique, 0x100002d9, 1), (unique, 0x100002d5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x7a2ed2` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 349 | `0x7a2ed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x7a2ed2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7a2ed8` | **CBRANCH** | `` | `(ram, 0x7a2edd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 352 | `0x7a2ed8` | **COPY** | `(unique, 0x100003d1, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x7a2eda` | **COPY** | `(unique, 0x100003cd, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x7a2edd` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x7a2edd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7a2edd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7a2edd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7a2ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 359 | `0x7a2ee2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 360 | `0x7a2ee2` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 361 | `0x7a2ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x7a2ee2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7a2ee5` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 364 | `0x7a2ee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x7a2ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7a2ee8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 367 | `0x7a2ee8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 368 | `0x7a2ee8` | **PTRSUB** | `(unique, 0x100003a4, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x7a2ee8` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 370 | `0x7a2ee8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x7a2eec` | **CBRANCH** | `` | `(ram, 0x7a2ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x7a2eee` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x7a2ef2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 374 | `0x7a2ef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 375 | `0x7a2ef2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7a2ef2` | **PTRSUB** | `(unique, 0x1000037a, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x7a2ef2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000037a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x7a2ef6` | **CBRANCH** | `` | `(ram, 0x7a2efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x7a2ef8` | **COPY** | `(unique, 0x100002d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x7a2efa` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 381 | `0x7a2efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x7a2efa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 383 | `0x7a2efa` | **MULTIEQUAL** | `(unique, 0x100002d5, 1)` | `(unique, 0x100002d8, 1), (unique, 0x100002d7, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7a2efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x7a2efe` | **CBRANCH** | `` | `(ram, 0x7a313f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x7a2f04` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 387 | `0x7a2f05` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 388 | `0x7a2f08` | **CBRANCH** | `` | `(ram, 0x7a2ed0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x7a2f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x7a2f0e` | **CBRANCH** | `` | `(ram, 0x7a2f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x7a2f12` | **CBRANCH** | `` | `(ram, 0x7a30e2, 1), (unique, 0x100002d5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7a2f1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 393 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7a2f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x7a2f1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x7a2f22` | **CBRANCH** | `` | `(ram, 0x7a2f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x7a2f26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 415 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7a2f26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7a2f26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7a2f26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7a2f26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x7a2f2e` | **BRANCH** | `` | `(ram, 0x7a2f34, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x7a2f30` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x7a2f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 437 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7a2f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x7a2f38` | **CBRANCH** | `` | `(ram, 0x7a3165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7a2f45` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x100002d5, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x7a2f45` | **INT_2COMP** | `(unique, 0x100001b1, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 459 | `0x7a2f49` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x100001b1, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 460 | `0x7a2f51` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe7000002, 4)` | Integer addition |
| | | | | | |
| 461 | `0x7a2f58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x18, 4), (const, 0x4, 4),...` | Direct function call |
| 462 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7a2f58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7a2f58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7a2f58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7a2f58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x7a2f5f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 482 | `0x7a2f61` | **CBRANCH** | `` | `(ram, 0x7a30f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7a2f69` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7a2f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x7a2f6b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x7a2f6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 504 | `0x7a2f70` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 505 | `0x7a2f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x7a2f70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x7a2f76` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 508 | `0x7a2f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 509 | `0x7a2f76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x7a2f79` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 511 | `0x7a2f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x7a2f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x7a2f7c` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 514 | `0x7a2f7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 515 | `0x7a2f7c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7a2f7f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 517 | `0x7a2f82` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 518 | `0x7a2f85` | **CBRANCH** | `` | `(ram, 0x7a2f6b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x7a2f8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 520 | `0x7a2f8c` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 521 | `0x7a2f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x7a2f8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7a2f92` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 524 | `0x7a2f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x7a2f92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x7a2f95` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 527 | `0x7a2f95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x7a2f95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x7a2f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 530 | `0x7a2f9a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 531 | `0x7a2f9a` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 532 | `0x7a2f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 533 | `0x7a2f9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x7a2f9d` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 535 | `0x7a2f9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x7a2f9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x7a2fa0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 538 | `0x7a2fa0` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 539 | `0x7a2fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 540 | `0x7a2fa0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7a2fa3` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 542 | `0x7a2fa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x7a2fa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x7a2fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 545 | `0x7a2fab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 546 | `0x7a2fab` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 547 | `0x7a2fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 548 | `0x7a2fab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7a2fae` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 550 | `0x7a2fae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x7a2fae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 552 | `0x7a2fae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 553 | `0x7a2fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7a2fb2` | **CBRANCH** | `` | `(ram, 0x7a2fd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 555 | `0x7a2fb2` | **COPY** | `(unique, 0x100003c9, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x7a2fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x7a2fb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x7a2fbd` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 559 | `0x7a2fbd` | **CBRANCH** | `` | `(ram, 0x7a2fc7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x7a2fbd` | **COPY** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x7a2fc2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 562 | `0x7a2fc2` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 563 | `0x7a2fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 564 | `0x7a2fc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 565 | `0x7a2fc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x7a2fc5` | **CBRANCH** | `` | `(ram, 0x7a2ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x7a2fc7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 568 | `0x7a2fc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003e9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x7a2fcc` | **BRANCH** | `` | `(ram, 0x7a30f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 570 | `0x7a2fd9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 571 | `0x7a2fd9` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 572 | `0x7a2fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 573 | `0x7a2fd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 574 | `0x7a2fd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x7a2fdc` | **CBRANCH** | `` | `(ram, 0x7a2fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x7a2fde` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 577 | `0x7a2fde` | **COPY** | `(unique, 0x100003c5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x7a2fdf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 579 | `0x7a2fdf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x7a2fe2` | **CBRANCH** | `` | `(ram, 0x7a2fd6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x7a2fe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 582 | `0x7a2fe7` | **CBRANCH** | `` | `(ram, 0x7a2fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x7a2fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 584 | `0x7a2fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x7a2ff1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 586 | `0x7a2ffa` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 587 | `0x7a2ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x7a2ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7a2fff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 590 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003e5, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7a2fff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7a2fff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7a2fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7a2fff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7a2fff` | **COPY** | `(unique, 0x100003e5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x7a3004` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x7a300a` | **CBRANCH** | `` | `(ram, 0x7a3165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x7a3010` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 613 | `0x7a3010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x7a3010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x7a3013` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 616 | `0x7a3013` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 617 | `0x7a3013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 618 | `0x7a3013` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x7a301b` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |
| 620 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7a301b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7a301b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7a301b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7a301b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x7a3022` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 640 | `0x7a3025` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 641 | `0x7a3028` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 642 | `0x7a3028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 643 | `0x7a3028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x7a302e` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 645 | `0x7a302e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 646 | `0x7a302e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7a3031` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x7a3033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 649 | `0x7a3035` | **CBRANCH** | `` | `(ram, 0x7a30c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 650 | `0x7a3035` | **COPY** | `(unique, 0x100003dd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 651 | `0x7a3035` | **COPY** | `(unique, 0x100003f9, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x7a303b` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 653 | `0x7a303e` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x7a3041` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003f1, 4), (unique, 0x100003f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7a3041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x7a304e` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 675 | `0x7a304e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x7a304e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x7a3051` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 678 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7a3051` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7a3051` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7a3051` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7a3051` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x7a3058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 698 | `0x7a305e` | **CBRANCH** | `` | `(ram, 0x7a3165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x7a3064` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 700 | `0x7a3064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x7a3064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x7a3067` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 703 | `0x7a3067` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 704 | `0x7a3067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 705 | `0x7a3067` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x7a306d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 707 | `0x7a306f` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 708 | `0x7a306f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x7a306f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x7a3078` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 711 | `0x7a307b` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 712 | `0x7a307b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 713 | `0x7a307b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x7a307e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 715 | `0x7a307e` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 716 | `0x7a307e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 717 | `0x7a307e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x7a3086` | **CALL** | `` | `(ram, 0x78572c, 8)` | Direct function call |
| 719 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7a3086` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7a3086` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7a3086` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7a3086` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x7a3091` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 739 | `0x7a3091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 740 | `0x7a3091` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x7a3097` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 742 | `0x7a3097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 743 | `0x7a3097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x7a309a` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)` | Integer addition |
| 745 | `0x7a309a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x7a309a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x7a309d` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |

---

[Next part →](pcode_2.md)