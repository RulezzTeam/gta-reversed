_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0067fd36`

> **Function:** `FUN_0067fd36` | **Entry:** `0x67fd36` | **Total ops:** 986

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0067a890` | `0x67a890` | — | [method.md](../FUN_0067a890_0x67a890/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `thunk_FUN_0067de15` | `0x67de10` | — | [method.md](../thunk_FUN_0067de15_0x67de10/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bdd0` | `0x59bdd0` | — | [method.md](../FUN_0059bdd0_0x59bdd0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| float | float | — |
| void * | void | — |
| byte | byte | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67fd36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x67fd38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x846478, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67fd3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x67fd3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x67fd50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc19544, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x67fd52` | **CBRANCH** | `` | `(ram, 0x67fd59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x67fd52` | **COPY** | `(unique, 0x10000345, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 7 | `0x67fd52` | **COPY** | `(unique, 0x10000365, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x67fd54` | **CALL** | `` | `(ram, 0x67a890, 8)` | Direct function call |
| 9 | `0x67fd54` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x67fd54` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x67fd54` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x67fd54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x67fd54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x67fd54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x67fd54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x67fd54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x67fd54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x67fd54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x67fd54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000365, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x67fd54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67fd54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67fd54` | **COPY** | `(unique, 0x10000349, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x67fd59` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x67fd59` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x67fd59` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x67fd59` | **MULTIEQUAL** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000345, 4), (unique, 0x10000349, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000365, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x67fd59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x67fd59` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000034d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x67fd62` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x67fd62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x67fd62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x67fd65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x67fd69` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x67fd69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x67fd6c` | **CBRANCH** | `` | `(ram, 0x67fd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x67fd6e` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x67fd6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x67fd71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 47 | `0x67fd71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x67fd77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x67fd77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x67fd7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x67fd7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x67fd88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x67fd8e` | **CBRANCH** | `` | `(ram, 0x67fdb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x67fd90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x67fd92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x67fd92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x67fd95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x67fd95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x67fd98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x67fd9a` | **CBRANCH** | `` | `(ram, 0x67fdad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x67fd9c` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x67fd9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 63 | `0x67fd9c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x67fd9c` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67fd9c` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67fd9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67fd9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x67fd9f` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x67fd9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x67fd9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x67fda2` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 72 | `0x67fda2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 73 | `0x67fda2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x67fda2` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67fda2` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x67fda2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x67fda2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x67fda5` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x67fda5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x67fda5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x67fda8` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 82 | `0x67fda8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 83 | `0x67fda8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x67fda8` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67fda8` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67fda8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67fda8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x67fdab` | **BRANCH** | `` | `(ram, 0x67fdb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x67fdad` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x67fdad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 91 | `0x67fdad` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x67fdad` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x67fdad` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x67fdad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x67fdad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x67fdb0` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x67fdb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 98 | `0x67fdb0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67fdb0` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x67fdb0` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x67fdb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x67fdb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x67fdb3` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 104 | `0x67fdb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 105 | `0x67fdb3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x67fdb3` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x67fdb3` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67fdb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67fdb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x67fdb6` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x67fdb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x67fdb6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x67fdb6` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x67fdb6` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x67fdb6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x67fdb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x67fdb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x67fdbb` | **CBRANCH** | `` | `(ram, 0x67fdc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x67fdbd` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 120 | `0x67fdbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x67fdc0` | **BRANCH** | `` | `(ram, 0x67fdc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x67fdc2` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 123 | `0x67fdc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x67fdc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x67fdc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x67fdd0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 127 | `0x67fdd0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x67fdd0` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x67fdd0` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x67fdd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x67fdd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x67fdd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x67fdd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 134 | `0x67fdd5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x67fdd5` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x67fdd5` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x67fdd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x67fdd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x67fdd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x67fdd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x67fddb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 142 | `0x67fddb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x67fddb` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x67fddb` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x67fddb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x67fddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x67fdde` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 148 | `0x67fdde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x67fdde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x67fde1` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 151 | `0x67fde1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x67fde1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x67fde9` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x67fdef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x67fdf3` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 156 | `0x67fdf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x67fdf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x67fdf6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x67fdf8` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x67fdfe` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x67fe02` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 162 | `0x67fe02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x67fe02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x67fe05` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x67fe0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 166 | `0x67fe0b` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x67fe0d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000ff, 4)` | Store value to memory address |
| 168 | `0x67fe0d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67fe0d` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67fe0d` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67fe0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x67fe0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x67fe0f` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000df, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 174 | `0x67fe0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x67fe12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 176 | `0x67fe12` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x67fe12` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x67fe12` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x67fe12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x67fe12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x67fe15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x67fe15` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 183 | `0x67fe15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x67fe18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 185 | `0x67fe18` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x67fe18` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x67fe18` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x67fe18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x67fe18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x67fe1b` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x67fe1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x67fe1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x67fe20` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 194 | `0x67fe20` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x67fe20` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x67fe20` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x67fe20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x67fe20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x67fe20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x67fe20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x67fe20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x67fe20` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0xc19530, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x67fe29` | **FLOAT_SUB** | `(unique, 0x10000217, 4)` | `(stack, 0xffffffffffffffa0, 4), (ram, 0xc1953c, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x67fe32` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x67fe38` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x67fe3e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000021f, 4)` | P-code operation |
| | | | | | |
| 216 | `0x67fe41` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 217 | `0x67fe41` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x67fe41` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x67fe41` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x67fe41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x67fe41` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x67fe41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x67fe41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x67fe41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x67fe46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 235 | `0x67fe46` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x67fe46` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x67fe46` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x67fe46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x67fe46` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x67fe46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x67fe46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x67fe46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x67fe4f` | **FLOAT_SUB** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffa4, 4), (ram, 0xc1953c, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x67fe59` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x67fe5f` | **FLOAT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x67fe65` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000023b, 4)` | P-code operation |
| | | | | | |
| 256 | `0x67fe68` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 257 | `0x67fe68` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x67fe68` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x67fe68` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x67fe68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x67fe68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x67fe68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x67fe68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x67fe68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x67fe6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 276 | `0x67fe6d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x67fe6d` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x67fe6d` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67fe6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x67fe6d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x67fe6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x67fe6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x67fe6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x67fe78` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(ram, 0xc1953c, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x67fe7e` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x67fe84` | **FLOAT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 297 | `0x67fe8a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000257, 4)` | P-code operation |
| | | | | | |
| 298 | `0x67fe8d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 299 | `0x67fe8d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x67fe8d` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x67fe8d` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x67fe8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x67fe8d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x67fe8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x67fe8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x67fe8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x67fe92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 317 | `0x67fe92` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x67fe92` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x67fe92` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x67fe92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x67fe92` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x67fe92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x67fe92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x67fe92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x67fe9d` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(ram, 0xc1953c, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| | | | | | |
| 335 | `0x67fea5` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x67feab` | **FLOAT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 337 | `0x67feb1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000273, 4)` | P-code operation |
| | | | | | |
| 338 | `0x67feb4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 339 | `0x67feb4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x67feb4` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x67feb4` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x67feb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x67feb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x67feb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x67feb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x67feb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x67febc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 357 | `0x67febc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x67febc` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x67febc` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x67febc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x67febc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x67febc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x67febc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x67febc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x67fec1` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x67fece` | **CBRANCH** | `` | `(ram, 0x67fed9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x67fed0` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 377 | `0x67fed7` | **BRANCH** | `` | `(ram, 0x67fee7, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x67fed9` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 379 | `0x67fed9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x67fed9` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x67fed9` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x67fed9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x67fed9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x67fed9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x67fed9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x67fed9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x67fede` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x67fee7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x67fee7` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x67fee7` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x67fee7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x67fee7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x67feef` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100003b5, 4), (stack, 0xffffffffffffff84, 4)` | Signed integer less-than-or-equal (<=) |
| 417 | `0x67feef` | **CBRANCH** | `` | `(ram, 0x68006a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 418 | `0x67feef` | **COPY** | `(unique, 0x10000335, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 419 | `0x67feef` | **COPY** | `(unique, 0x10000341, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x67feef` | **CAST** | `(unique, 0x100003b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x67ff00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000341, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x67ff00` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x67ff00` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x67ff00` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x67ff00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x67ff00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x67ff0c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x67ff10` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100003b9, 4), (stack, 0xffffffffffffff90, 4)` | Signed integer less-than-or-equal (<=) |
| 441 | `0x67ff10` | **CBRANCH** | `` | `(ram, 0x680055, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 442 | `0x67ff10` | **CAST** | `(unique, 0x100003b9, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x67ff1a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100003bd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 444 | `0x67ff1a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 445 | `0x67ff1a` | **CAST** | `(unique, 0x100003bd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x67ff1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 447 | `0x67ff22` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 448 | `0x67ff23` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 449 | `0x67ff25` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 450 | `0x67ff30` | **BRANCH** | `` | `(ram, 0x67ff36, 1)` | Unconditional jump to target address |
| | | | | | |
| 451 | `0x67ff36` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x67ff36` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x67ff36` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x67ff36` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x67ff36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x67ff3a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100003c1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 471 | `0x67ff3a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x67ff3a` | **CAST** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x67ff3d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 474 | `0x67ff3e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff7c, 4)` | Bitwise AND |
| | | | | | |
| 475 | `0x67ff43` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100003c5, 4)` | Signed integer less-than (<) |
| 476 | `0x67ff43` | **CBRANCH** | `` | `(ram, 0x67ff4a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 477 | `0x67ff43` | **CAST** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x67ff45` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x67ff4a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x67ff51` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100003c9, 4)` | Signed integer less-than (<) |
| 481 | `0x67ff51` | **CBRANCH** | `` | `(ram, 0x67ff58, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 482 | `0x67ff51` | **COPY** | `(unique, 0x10000331, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 483 | `0x67ff51` | **CAST** | `(unique, 0x100003c9, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x67ff53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x67ff58` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 486 | `0x67ff58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000331, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x67ff5b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 488 | `0x67ff5d` | **PTRSUB** | `(unique, 0x100002b2, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 489 | `0x67ff5d` | **INT_MULT** | `(unique, 0x100002fe, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 490 | `0x67ff5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100002fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x67ff6a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 492 | `0x67ff6d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | Integer addition |
| | | | | | |
| 493 | `0x67ff96` | **PTRSUB** | `(unique, 0x100002b6, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x67ff96` | **INT_MULT** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 495 | `0x67ff96` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b6, 4), (unique, 0x10000306, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x67ff9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67de10, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 497 | `0x67ff9d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x67ff9d` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x67ff9d` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x67ff9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x67ff9d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x67ff9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x67ff9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x67ff9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x67ffc8` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x67ffc8` | **INT_MULT** | `(unique, 0x1000030e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 518 | `0x67ffc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4), (unique, 0x1000030e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x67ffcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67de10, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 520 | `0x67ffcd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x67ffcd` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x67ffcd` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x67ffcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x67ffcd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x67ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x67ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x67ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x67ffd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x67ffd7` | **CBRANCH** | `` | `(ram, 0x680005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x67fffd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67de10, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 542 | `0x67fffd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x67fffd` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x67fffd` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x67fffd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x67fffd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x67fffd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x67fffd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x67fffd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x680005` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x680005` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x680005` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x680005` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x680005` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x680005` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x680005` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x680005` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x680005` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x680009` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 582 | `0x68000c` | **CBRANCH** | `` | `(ram, 0x6800ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x680012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x680015` | **CBRANCH** | `` | `(ram, 0x6800ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x68001b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x68001d` | **CBRANCH** | `` | `(ram, 0x680025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 587 | `0x68001d` | **COPY** | `(unique, 0x10000351, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x680023` | **COPY** | `(unique, 0x10000355, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x680025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x680025` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000355, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x680027` | **CBRANCH** | `` | `(ram, 0x68003c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x680029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 593 | `0x680029` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 594 | `0x68002b` | **CBRANCH** | `` | `(ram, 0x68009d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x68002d` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 596 | `0x680034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 597 | `0x680036` | **CBRANCH** | `` | `(ram, 0x68009d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 598 | `0x680036` | **COPY** | `(unique, 0x10000359, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x68003c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000359, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 600 | `0x680044` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 601 | `0x68004b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100003f1, 4), (stack, 0xffffffffffffff90, 4)` | Signed integer less-than-or-equal (<=) |
| 602 | `0x68004b` | **CBRANCH** | `` | `(ram, 0x67ff32, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x68004b` | **CAST** | `(unique, 0x100003f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x680055` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x680055` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x680055` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x680055` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x680055` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x680055` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x680055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x680055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x680055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x680059` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 624 | `0x680060` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100003f5, 4), (stack, 0xffffffffffffff84, 4)` | Signed integer less-than-or-equal (<=) |
| 625 | `0x680060` | **CBRANCH** | `` | `(ram, 0x67ff00, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 626 | `0x680060` | **COPY** | `(unique, 0x10000339, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 627 | `0x680060` | **COPY** | `(unique, 0x1000033d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 628 | `0x680060` | **CAST** | `(unique, 0x100003f5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x68006a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000335, 4), (unique, 0x10000339, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x68006a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x68006a` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x68006a` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x68006a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000341, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x68006a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 649 | `0x680071` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 650 | `0x680073` | **CBRANCH** | `` | `(ram, 0x680109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x680079` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 652 | `0x680079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x680079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x68007c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x68007e` | **CBRANCH** | `` | `(ram, 0x6800f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x680084` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 657 | `0x680084` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 658 | `0x680084` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x680084` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x680084` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x680084` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x680084` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x680087` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 664 | `0x680087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x680087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x68008e` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 667 | `0x68008e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 668 | `0x68008e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x68008e` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x68008e` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x68008e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x68008e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x680091` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 674 | `0x680091` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x680091` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x680098` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 677 | `0x680098` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 678 | `0x680098` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x680098` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x680098` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x680098` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x680098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x68009b` | **BRANCH** | `` | `(ram, 0x680109, 1)` | Unconditional jump to target address |
| | | | | | |
| 684 | `0x6800a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x6800a6` | **CBRANCH** | `` | `(ram, 0x6800e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x6800a8` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 687 | `0x6800a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x6800a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x6800ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x6800ad` | **CBRANCH** | `` | `(ram, 0x6800d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x6800b3` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 692 | `0x6800b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 693 | `0x6800b3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6800b3` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6800b3` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6800b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x6800b6` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 698 | `0x6800b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x6800b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x6800bd` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 701 | `0x6800bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 702 | `0x6800bd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6800bd` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6800bd` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6800bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6800c0` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 707 | `0x6800c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x6800c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x6800c7` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 710 | `0x6800c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 711 | `0x6800c7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6800c7` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6800c7` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6800c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x6800d9` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 716 | `0x6800d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 717 | `0x6800d9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6800d9` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6800d9` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6800d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x6800e0` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 722 | `0x6800e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 723 | `0x6800e0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6800e0` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6800e0` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6800e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6800e3` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 728 | `0x6800e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 729 | `0x6800e3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6800e3` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6800e3` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6800e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x680100` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 734 | `0x680100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 735 | `0x680100` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x680100` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x680100` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x680100` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x680100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x680103` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 741 | `0x680103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 742 | `0x680103` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x680103` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x680103` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x680103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x680103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x680106` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 748 | `0x680106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 749 | `0x680106` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x680106` | **INDIRECT** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x680106` | **INDIRECT** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x680106` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x680106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x680109` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 755 | `0x680109` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x680109` | **MULTIEQUAL** | `(ram, 0xc1953c, 4)` | `(ram, 0xc1953c, 4), (ram, 0xc1953c, 4), (ram, 0xc1953c, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x680109` | **MULTIEQUAL** | `(ram, 0xc19544, 4)` | `(ram, 0xc19544, 4), (ram, 0xc19544, 4), (ram, 0xc19544, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x680109` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 759 | `0x68010b` | **CBRANCH** | `` | `(ram, 0x6801b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x680111` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 761 | `0x680111` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x680111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x680114` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 764 | `0x680118` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 765 | `0x680118` | **CBRANCH** | `` | `(ram, 0x6801b1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x68011e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 767 | `0x680120` | **CBRANCH** | `` | `(ram, 0x6801b1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x680126` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 769 | `0x680126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x680126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x680129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 772 | `0x68012b` | **CBRANCH** | `` | `(ram, 0x680140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)