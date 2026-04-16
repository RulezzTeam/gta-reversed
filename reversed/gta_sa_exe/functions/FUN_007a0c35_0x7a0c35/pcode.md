_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a0c35`

> **Function:** `FUN_007a0c35` | **Entry:** `0x7a0c35` | **Total ops:** 1184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| float[4] | float[4 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a0c47` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x7a0c47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7a0c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a0c4a` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7a0c4f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a0c4f` | **COPY** | `(unique, 0x10000442, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7a0c55` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7a0c55` | **CBRANCH** | `` | `(ram, 0x7a0c57, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a0c55` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x7a0c55` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x7a0c55` | **BRANCH** | `` | `(ram, 0x7a0c55, 1)` | Unconditional jump to target address |
| 11 | `0x7a0c55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe80, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7a0c55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000442, 4), (unique, 0x10000446, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7a0c55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7a0c55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7a0c55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7a0c55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7a0c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7a0c55` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7a0c55` | **COPY** | `(unique, 0x10000446, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7a0c57` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7a0c5a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a0c5a` | **COPY** | `(unique, 0x1000043a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7a0c5d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7a0c5d` | **CBRANCH** | `` | `(ram, 0x7a0c5f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7a0c5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x7a0c5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7a0c5d` | **BRANCH** | `` | `(ram, 0x7a0c5d, 1)` | Unconditional jump to target address |
| 49 | `0x7a0c5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe80, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7a0c5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000043a, 4), (unique, 0x1000043e, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7a0c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7a0c5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7a0c5d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7a0c5d` | **COPY** | `(unique, 0x1000043e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7a0c5f` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7a0c64` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7a0c67` | **COPY** | `(unique, 0x10000432, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7a0c6c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x7a0c6c` | **CBRANCH** | `` | `(ram, 0x7a0c6e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7a0c6c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x7a0c6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x7a0c6c` | **BRANCH** | `` | `(ram, 0x7a0c6c, 1)` | Unconditional jump to target address |
| 87 | `0x7a0c6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe80, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7a0c6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000436, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7a0c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7a0c6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7a0c6c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7a0c6c` | **COPY** | `(unique, 0x10000436, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7a0c78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x10000202, 4), (const, 0x18...` | Direct function call |
| 118 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000452, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7a0c78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7a0c78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7a0c78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7a0c78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7a0c78` | **PTRSUB** | `(unique, 0x10000202, 4)` | `(const, 0x0, 4), (const, 0x879a94, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x7a0c78` | **COPY** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7a0c7d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7a0c84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x7a0c86` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7a0c89` | **CBRANCH** | `` | `(ram, 0x7a0cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7a0c8b` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 139 | `0x7a0c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7a0c8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7a0c8e` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x7a0c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7a0c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7a0c91` | **LOAD** | `(unique, 0x10000466, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 145 | `0x7a0c91` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7a0c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7a0c91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7a0c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x7a0c95` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x7a0c95` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 166 | `0x7a0c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 167 | `0x7a0c95` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7a0c98` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x7a0c98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7a0c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7a0c9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x7a0c9b` | **INT_AND** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x7a0c9e` | **CBRANCH** | `` | `(ram, 0x7a0cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7a0ca0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000069, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x7a0ca0` | **INT_AND** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x7a0ca3` | **CBRANCH** | `` | `(ram, 0x7a0cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a0ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7a0ca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x7a0ca8` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 180 | `0x7a0ca8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7a0ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7a0cab` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 183 | `0x7a0cab` | **CBRANCH** | `` | `(ram, 0x7a0d02, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7a0cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 185 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7a0cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7a0cb2` | **PTRSUB** | `(unique, 0x1000036a, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x7a0cb2` | **INT_MULT** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 203 | `0x7a0cb2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000036a, 4), (unique, 0x100003de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x7a0cb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 205 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7a0cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7a0cb6` | **PTRSUB** | `(unique, 0x1000037a, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x7a0cb6` | **INT_MULT** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 223 | `0x7a0cb6` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x100003e6, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x7a0cb6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000037a, 4), (unique, 0x100003ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x7a0cba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 226 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7a0cba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7a0cba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7a0cba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7a0cba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7a0cba` | **PTRSUB** | `(unique, 0x1000038a, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x7a0cba` | **INT_MULT** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x7a0cba` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (const, 0x2, 4)` | Integer addition |
| 245 | `0x7a0cba` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000038a, 4), (unique, 0x100003f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x7a0cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 247 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7a0cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7a0cbe` | **PTRSUB** | `(unique, 0x1000039a, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a0cbe` | **INT_MULT** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 265 | `0x7a0cbe` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x100003fe, 4), (const, 0x3, 4)` | Integer addition |
| 266 | `0x7a0cbe` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000039a, 4), (unique, 0x10000402, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x7a0cc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 268 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7a0cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7a0cc2` | **PTRSUB** | `(unique, 0x1000026a, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x7a0cc2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000026a, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7a0cc6` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000476, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7a0cc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7a0cc6` | **CAST** | `(unique, 0x10000476, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 304 | `0x7a0cc6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x7a0ccc` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x7a0ccf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 307 | `0x7a0cd2` | **CBRANCH** | `` | `(ram, 0x7a0c91, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x7a0cd4` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 309 | `0x7a0cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x7a0cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7a0cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7a0cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7a0cd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7a0cd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7a0cda` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 316 | `0x7a0cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x7a0cda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x7a0ce0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7a0ce4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 320 | `0x7a0ce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x7a0ce9` | **CBRANCH** | `` | `(ram, 0x7a10a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x7a0cef` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 323 | `0x7a0cef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7a0cef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7a0cef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7a0cef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7a0cef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7a0cef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7a0cef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x7a0cf2` | **CBRANCH** | `` | `(ram, 0x7a0d0c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x7a0cf4` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 332 | `0x7a0cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x7a0cf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7a0cfd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 335 | `0x7a0cfd` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 336 | `0x7a0cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 337 | `0x7a0cfd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7a0d00` | **BRANCH** | `` | `(ram, 0x7a0d1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x7a0d0f` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 340 | `0x7a0d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x7a0d0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7a0d15` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 343 | `0x7a0d17` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 344 | `0x7a0d17` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 345 | `0x7a0d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 346 | `0x7a0d17` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x7a0d1a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x7a0d1a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x7a0d1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 350 | `0x7a0d20` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x7a0d23` | **CBRANCH** | `` | `(ram, 0x7a108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x7a0d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x7a0d29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 354 | `0x7a0d29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x7a0d2d` | **CBRANCH** | `` | `(ram, 0x7a108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7a0d33` | **LOAD** | `(unique, 0x10000496, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x7a0d33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7a0d33` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x7a0d36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 360 | `0x7a0d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x7a0d3b` | **CBRANCH** | `` | `(ram, 0x7a108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x7a0d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x7a0d43` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 364 | `0x7a0d43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 365 | `0x7a0d4c` | **CBRANCH** | `` | `(ram, 0x7a108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7a0d52` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x7a0d52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7a0d52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7a0d55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 370 | `0x7a0d55` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 371 | `0x7a0d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 372 | `0x7a0d55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7a0d58` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 374 | `0x7a0d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x7a0d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 376 | `0x7a0d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7a0d5c` | **CBRANCH** | `` | `(ram, 0x7a0dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7a0d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x7a0d5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 380 | `0x7a0d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x7a0d62` | **CBRANCH** | `` | `(ram, 0x7a0dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x7a0d64` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 383 | `0x7a0d67` | **CBRANCH** | `` | `(ram, 0x7a0dd9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7a0d6e` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 385 | `0x7a0d70` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x7a0d71` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 387 | `0x7a0d72` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 388 | `0x7a0d74` | **CBRANCH** | `` | `(ram, 0x7a0da3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x7a0d79` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 390 | `0x7a0d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 391 | `0x7a0d79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7a0d81` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 393 | `0x7a0d83` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 394 | `0x7a0d85` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 395 | `0x7a0d86` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 396 | `0x7a0d86` | **COPY** | `(unique, 0x1000042a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x7a0d87` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 398 | `0x7a0d87` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 399 | `0x7a0d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 400 | `0x7a0d87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7a0d87` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7a0d87` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000042a, 4), (unique, 0x1000042e, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7a0d87` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7a0d8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x7a0d8c` | **CBRANCH** | `` | `(ram, 0x7a0d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x7a0d8e` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 407 | `0x7a0d8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7a0d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 409 | `0x7a0d8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7a0d92` | **CBRANCH** | `` | `(ram, 0x7a0da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7a0d94` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 412 | `0x7a0d95` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 413 | `0x7a0d96` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 414 | `0x7a0d96` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x7a0d96` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 416 | `0x7a0d96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x7a0d9e` | **CBRANCH** | `` | `(ram, 0x7a0d87, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7a0d9e` | **COPY** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x7a0da3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| 420 | `0x7a0da3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x7a0da8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 422 | `0x7a0daa` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 423 | `0x7a0daa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x7a0daa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 425 | `0x7a0daa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7a0db0` | **CBRANCH** | `` | `(ram, 0x7a0dd9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x7a0db2` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 428 | `0x7a0db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x7a0db2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7a0db8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 431 | `0x7a0db8` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 432 | `0x7a0db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 433 | `0x7a0db8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7a0dbb` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 435 | `0x7a0dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x7a0dbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 437 | `0x7a0dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7a0dbf` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x7a0dc2` | **CBRANCH** | `` | `(ram, 0x7a0dd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x7a0dc4` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 441 | `0x7a0dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x7a0dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7a0dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x7a0dc9` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 445 | `0x7a0dc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x7a0dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x7a0dcc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 448 | `0x7a0dcc` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 449 | `0x7a0dcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 450 | `0x7a0dcc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x7a0dcf` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 452 | `0x7a0dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x7a0dcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 454 | `0x7a0dcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x7a0dd3` | **CBRANCH** | `` | `(ram, 0x7a0dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x7a0dd5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x7a0dd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x7a0ddc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 459 | `0x7a0de1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x7a0de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x7a0de4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x7a0de9` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 463 | `0x7a0dec` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x7a0df0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x7a0df2` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x7a0df5` | **CBRANCH** | `` | `(ram, 0x7a108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7a0dfb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x7a0dfb` | **COPY** | `(unique, 0x10000422, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x7a0dff` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000426, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7a0dff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7a0dff` | **COPY** | `(unique, 0x1000040e, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x7a0e07` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x7a0e08` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x7a0e09` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x7a0e0a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x7a0e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x7a0e0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x7a0e0e` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 489 | `0x7a0e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x7a0e0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x7a0e11` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x100004da, 4), (unique, 0x17200, 4)` | Integer addition |
| 492 | `0x7a0e11` | **CAST** | `(unique, 0x100004da, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 493 | `0x7a0e11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x7a0e14` | **LOAD** | `(unique, 0x100004e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 495 | `0x7a0e14` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x7a0e16` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 497 | `0x7a0e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x7a0e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x7a0e19` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004ea, 4), (const, 0x4, 4)` | Integer multiplication |
| 500 | `0x7a0e19` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 501 | `0x7a0e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 502 | `0x7a0e19` | **CAST** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| 503 | `0x7a0e19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7a0e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 505 | `0x7a0e1e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 506 | `0x7a0e1e` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 507 | `0x7a0e1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 508 | `0x7a0e1e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x7a0e21` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 510 | `0x7a0e21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x7a0e21` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 512 | `0x7a0e21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 513 | `0x7a0e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x7a0e28` | **CBRANCH** | `` | `(ram, 0x7a1074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x7a0e2e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 516 | `0x7a0e31` | **CBRANCH** | `` | `(ram, 0x7a1074, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x7a0e3c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x7a0e3f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 519 | `0x7a0e3f` | **CBRANCH** | `` | `(ram, 0x7a0e87, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x7a0e41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| | | | | | |
| 521 | `0x7a0e43` | **INT_AND** | `(unique, 0x100004fa, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 522 | `0x7a0e43` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7a0e49` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x7a0e4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30000000, 4)` | Integer inequality comparison (!=) |
| 525 | `0x7a0e4c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7a0e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x7a0e53` | **CBRANCH** | `` | `(ram, 0x7a0e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 543 | `0x7a0e53` | **COPY** | `(unique, 0x10000416, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x7a0e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x7a0e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x7a0e58` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 547 | `0x7a0e58` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 548 | `0x7a0e58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 549 | `0x7a0e58` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x7a0e5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 551 | `0x7a0e5b` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 552 | `0x7a0e5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 553 | `0x7a0e5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7a0e5e` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 555 | `0x7a0e5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x7a0e5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x7a0e61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 558 | `0x7a0e61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000416, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x7a0e63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 560 | `0x7a0e63` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 561 | `0x7a0e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 562 | `0x7a0e63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x7a0e66` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 564 | `0x7a0e66` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x7a0e66` | **FLOAT2FLOAT** | `(unique, 0x100000b7, 4)` | `(unique, 0xaa00, 8)` | P-code operation |
| 566 | `0x7a0e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x7a0e6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 568 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7a0e6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7a0e6c` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x7a0e6c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000296, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x7a0e70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 587 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7a0e70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7a0e70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7a0e70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7a0e70` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 603 | `0x7a0e70` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x7a0e7b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 605 | `0x7a0e7c` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x7a0e7f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 607 | `0x7a0e85` | **CBRANCH** | `` | `(ram, 0x7a0e4c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7a0e87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 609 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7a0e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x7a0e8b` | **CBRANCH** | `` | `(ram, 0x7a0ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x7a0e90` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer addition |
| 626 | `0x7a0e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x7a0e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x7a0e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 629 | `0x7a0e95` | **CBRANCH** | `` | `(ram, 0x7a0ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x7a0e9a` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 631 | `0x7a0e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x7a0e9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x7a0ea3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7a0ea3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7a0ea3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7a0ea3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x7a0ea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 638 | `0x7a0ea8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 639 | `0x7a0ea8` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 640 | `0x7a0ea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 641 | `0x7a0ea8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x7a0eab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 643 | `0x7a0ead` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 644 | `0x7a0ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x7a0ead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x7a0eb0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 647 | `0x7a0eb0` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 648 | `0x7a0eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 649 | `0x7a0eb0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x7a0eb3` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 651 | `0x7a0eb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x7a0eb3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 653 | `0x7a0eb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 654 | `0x7a0eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7a0eb7` | **CBRANCH** | `` | `(ram, 0x7a0ed0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x7a0ebc` | **LOAD** | `(unique, 0x1000052a, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 657 | `0x7a0ebc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x7a0ebe` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 659 | `0x7a0ec1` | **CBRANCH** | `` | `(ram, 0x7a0ed0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x7a0ec3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000052e, 4)` | Load value from memory address |
| 661 | `0x7a0ec3` | **FLOAT2FLOAT** | `(unique, 0x100000bf, 4)` | `(unique, 0xaa00, 8)` | P-code operation |
| 662 | `0x7a0ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 663 | `0x7a0ec3` | **CAST** | `(unique, 0x1000052e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x7a0ec6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x7a0ecd` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x7a0ed0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 667 | `0x7a0ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7a0ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7a0ed0` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x7a0ed4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 671 | `0x7a0ed4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 672 | `0x7a0ed7` | **CBRANCH** | `` | `(ram, 0x7a0ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x7a0ed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7a0ed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7a0ed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 676 | `0x7a0edd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x7a0ee0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x7a0ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 679 | `0x7a0ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 680 | `0x7a0ee2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x7a0ee2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7a0ee2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7a0ee2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7a0ee2` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 685 | `0x7a0ee2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c2, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x7a0ee6` | **CBRANCH** | `` | `(ram, 0x7a0f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x7a0ee8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x7a0eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 689 | `0x7a0eef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 690 | `0x7a0eef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x7a0eef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7a0eef` | **PTRSUB** | `(unique, 0x100002d2, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x7a0eef` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x10000532, 4), (register, 0x4, 4)` | Integer addition |
| 694 | `0x7a0eef` | **CAST** | `(unique, 0x10000532, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| 695 | `0x7a0eef` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x7a0ef4` | **CBRANCH** | `` | `(ram, 0x7a0f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x7a0ef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 698 | `0x7a0ef6` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x7a0ef6` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000053a, 4), (register, 0x4, 4)` | Integer addition |
| 700 | `0x7a0ef6` | **CAST** | `(unique, 0x1000053a, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| 701 | `0x7a0ef6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x7a0efa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 703 | `0x7a0efd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 704 | `0x7a0efd` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point inequality comparison |
| 705 | `0x7a0efd` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| 706 | `0x7a0efd` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x10000542, 4), (unique, 0x6c00, 4)` | Integer addition |
| 707 | `0x7a0efd` | **CAST** | `(unique, 0x10000542, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| 708 | `0x7a0efd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x7a0f09` | **CBRANCH** | `` | `(ram, 0x7a0f19, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x7a0f0b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 711 | `0x7a0f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 712 | `0x7a0f0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 713 | `0x7a0f0e` | **PTRSUB** | `(unique, 0x100003ba, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x7a0f0e` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000054a, 4), (unique, 0x6c00, 4)` | Integer addition |
| 715 | `0x7a0f0e` | **CAST** | `(unique, 0x1000054a, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| 716 | `0x7a0f0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x7a0f13` | **CBRANCH** | `` | `(ram, 0x7a0f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x7a0f15` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x7a0f19` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 720 | `0x7a0f19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x7a0f1c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 722 | `0x7a0f1f` | **CBRANCH** | `` | `(ram, 0x7a0eef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x7a0f23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x7a0f26` | **CBRANCH** | `` | `(ram, 0x7a0f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x7a0f28` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 726 | `0x7a0f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x7a0f29` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 728 | `0x7a0f2c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 729 | `0x7a0f32` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x7a0f35` | **CBRANCH** | `` | `(ram, 0x7a0ee2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x7a0f37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 732 | `0x7a0f37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x7a0f37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x7a0f37` | **COPY** | `(unique, 0x10000412, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x7a0f3a` | **CBRANCH** | `` | `(ram, 0x7a10d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x7a0f40` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x7a0f43` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x7a0f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 739 | `0x7a0f45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 740 | `0x7a0f45` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)