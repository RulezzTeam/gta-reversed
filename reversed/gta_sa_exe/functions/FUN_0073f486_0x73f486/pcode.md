_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073f486`

> **Function:** `FUN_0073f486` | **Entry:** `0x73f486` | **Total ops:** 933

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015637e0` | `0x40fc80` | — | [method.md](../thunk_FUN_015637e0_0x40fc80/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_00412aa0` | `0x412aa0` | — | [method.md](../FUN_00412aa0_0x412aa0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00418580` | `0x418580` | — | [method.md](../FUN_00418580_0x418580/method.md) | No |
| `FUN_0055e790` | `0x55e790` | — | [method.md](../FUN_0055e790_0x55e790/method.md) | No |
| `FUN_00413ac0` | `0x413ac0` | — | [method.md](../FUN_00413ac0_0x413ac0/method.md) | No |
| `FUN_006c23c0` | `0x6c23c0` | — | [method.md](../FUN_006c23c0_0x6c23c0/method.md) | No |
| `FUN_006c2180` | `0x6c2180` | — | [method.md](../FUN_006c2180_0x6c2180/method.md) | No |
| `FUN_006b1480` | `0x6b1480` | — | [method.md](../FUN_006b1480_0x6b1480/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| bool | bool | — |
| void * | void | — |
| short | short | — |
| float * | float | — |
| undefined4[4] | undefined4[4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f486` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73f488` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848e8b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x73f48d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x73f4a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x73f4a2` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 5 | `0x73f4a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x73f4a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x73f4a5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 8 | `0x73f4a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x73f4ab` | **CBRANCH** | `` | `(ram, 0x73f8ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73f4ab` | **COPY** | `(unique, 0x100003e3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x73f4c3` | **CALL** | `` | `(ram, 0x40fc80, 8), (stack, 0x8, 4)` | Direct function call |
| 12 | `0x73f4c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73f4c3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73f4c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003e3, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73f4c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73f4c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x73f4df` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x73f4e7` | **COPY** | `(unique, 0x10000345, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x73f4ec` | **CALL** | `(unique, 0x100003eb, 4)` | `(ram, 0x40ef50, 8), (stack, 0x10, 4), (stack, 0x14, 4)` | Direct function call |
| 32 | `0x73f4ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73f4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73f4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73f4ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73f4ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x73f4f3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x73f4f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x73f4f8` | **COPY** | `(unique, 0x100003cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x73f4f8` | **COPY** | `(unique, 0x100003d7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x73f4fc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x73f4fc` | **CBRANCH** | `` | `(ram, 0x73f4fe, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x73f4fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x73f4fc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x73f4fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 60 | `0x73f4fc` | **BRANCH** | `` | `(ram, 0x73f4fc, 1)` | Unconditional jump to target address |
| 61 | `0x73f4fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x73f4fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100003d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x73f4fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003d7, 4), (unique, 0x100003db, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x73f4fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x73f4fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x73f4fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x73f4fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x73f4fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x73f4fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x73f4fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x73f4fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x73f4fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73f4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x73f4fc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x73f4fc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x73f4fc` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 85 | `0x73f4fc` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x73f4fe` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 87 | `0x73f4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x73f4fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x73f504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x73f506` | **CBRANCH** | `` | `(ram, 0x73f5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x73f50c` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 92 | `0x73f50c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x73f50c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 94 | `0x73f50c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x73f50c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x73f516` | **CBRANCH** | `` | `(ram, 0x73f5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x73f51c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x73f524` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x73f52c` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x73f534` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 101 | `0x73f534` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x73f534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x73f538` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 104 | `0x73f538` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73f538` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73f538` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73f538` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73f538` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x73f53d` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 120 | `0x73f53d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x73f53d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x73f545` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x17200, 4), (const, 0x490, 4)` | Integer addition |
| 123 | `0x73f545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x73f545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x73f54b` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x73f54b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x73f54b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x73f550` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 129 | `0x73f550` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73f550` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73f550` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73f550` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73f550` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x73f558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 145 | `0x73f558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73f558` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73f558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x73f558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73f558` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x73f55d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 161 | `0x73f560` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 162 | `0x73f565` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x73f56a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x73f56f` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 165 | `0x73f56f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x73f56f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x73f56f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x73f56f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x73f56f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x73f57c` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x73f596` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x73f59b` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x73f5a8` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x73f5ac` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e4ccccd, 4), (unique, 0x76...` | Direct function call |
| 185 | `0x73f5ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000101, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x73f5ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x73f5ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x73f5ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x73f5ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x73f5b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x73f5b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x73f5bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x73f5c1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412aa0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 207 | `0x73f5c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x73f5c1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73f5c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73f5c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x73f5c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x73f5c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x73f5cb` | **CBRANCH** | `` | `(ram, 0x73f5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x73f5cd` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 228 | `0x73f5cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x73f5cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x73f5da` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 231 | `0x73f5da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x73f5dc` | **COPY** | `(unique, 0x10000344, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x73f5e1` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 234 | `0x73f5e1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x73f5e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x73f5e1` | **MULTIEQUAL** | `(unique, 0x10000343, 1)` | `(unique, 0x10000345, 1), (unique, 0x10000345, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x73f5e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x73f5e7` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x73f5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 256 | `0x73f5f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x73f5f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x73f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x73f5f0` | **MULTIEQUAL** | `(unique, 0x10000342, 1)` | `(unique, 0x10000343, 1), (unique, 0x1000033f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x73f5f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x73f5f5` | **CBRANCH** | `` | `(ram, 0x73f6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x73f5fb` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 280 | `0x73f5fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x73f5fb` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 282 | `0x73f5fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x73f5fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x73f605` | **CBRANCH** | `` | `(ram, 0x73f6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x73f60b` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x73f613` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x73f61b` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x73f623` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 289 | `0x73f623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x73f623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x73f627` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 292 | `0x73f627` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73f627` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73f627` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73f627` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73f627` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x73f62c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 311 | `0x73f62f` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x17200, 4), (const, 0x490, 4)` | Integer addition |
| 312 | `0x73f62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x73f62f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x73f637` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 315 | `0x73f637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x73f637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x73f63c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 318 | `0x73f63c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x73f63c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x73f63c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x73f63c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73f63c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x73f644` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 337 | `0x73f644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x73f644` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x73f644` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73f644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73f644` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x73f649` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 356 | `0x73f64c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 357 | `0x73f651` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x73f656` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x73f65b` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 360 | `0x73f65b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x73f65b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x73f65b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x73f65b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x73f65b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x73f668` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x73f682` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x73f687` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x73f694` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x73f698` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e4ccccd, 4), (unique, 0x76...` | Direct function call |
| 383 | `0x73f698` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000169, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x73f698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x73f698` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x73f698` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x73f698` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x73f6a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x73f6aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x73f6af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x73f6b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412aa0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 405 | `0x73f6b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x73f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x73f6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x73f6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x73f6b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x73f6bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 424 | `0x73f6be` | **CBRANCH** | `` | `(ram, 0x73f6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x73f6c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 426 | `0x73f6ca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 427 | `0x73f6ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x73f6cc` | **COPY** | `(unique, 0x10000341, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x73f6d1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x73f6d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x73f6d1` | **MULTIEQUAL** | `(unique, 0x1000033f, 1)` | `(unique, 0x10000342, 1), (unique, 0x10000342, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x73f6d5` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x73f6d8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 450 | `0x73f6d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x73f6dd` | **CBRANCH** | `` | `(ram, 0x73f5f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x73f6e3` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 453 | `0x73f6e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x73f6e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x73f6e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x73f6eb` | **CBRANCH** | `` | `(ram, 0x73f8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x73f6ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x73f6ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x73f702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x73f702` | **FLOAT_SUB** | `(unique, 0x100001a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 461 | `0x73f702` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x73f705` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 463 | `0x73f705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x73f705` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x73f70a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x73f70a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x73f70d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x73f70d` | **FLOAT_SUB** | `(unique, 0x10000275, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 469 | `0x73f70d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x73f714` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 471 | `0x73f716` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 472 | `0x73f716` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 473 | `0x73f71e` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 474 | `0x73f71e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x73f71e` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 476 | `0x73f71e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x73f723` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 478 | `0x73f723` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x73f723` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x100001a5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 480 | `0x73f723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x73f726` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000265, 4)` | Floating-point addition |
| | | | | | |
| 482 | `0x73f728` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 483 | `0x73f728` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x73f728` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 485 | `0x73f728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x73f72b` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000229, 4)` | Floating-point addition |
| | | | | | |
| 487 | `0x73f72d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000231, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 488 | `0x73f738` | **CBRANCH** | `` | `(ram, 0x73f8c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x73f746` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 490 | `0x73f746` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x73f746` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 492 | `0x73f746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x73f74b` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 494 | `0x73f74b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x73f74b` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001a5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 496 | `0x73f74b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x73f74e` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001d1, 4), (unique, 0x10000205, 4)` | Floating-point addition |
| | | | | | |
| 498 | `0x73f750` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 499 | `0x73f750` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x73f750` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 501 | `0x73f750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x73f753` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001d5, 4)` | Floating-point addition |
| | | | | | |
| 503 | `0x73f755` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (const, 0x0, 4)` | Floating-point less-than |
| 504 | `0x73f755` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001dd, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 505 | `0x73f75d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 506 | `0x73f760` | **CBRANCH** | `` | `(ram, 0x73f76f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x73f762` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x17200, 4), (const, 0x429, 4)` | Integer addition |
| 508 | `0x73f762` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x73f762` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 510 | `0x73f762` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 511 | `0x73f762` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x73f769` | **CBRANCH** | `` | `(ram, 0x73f8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x73f771` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 514 | `0x73f771` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000251, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73f771` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x73f771` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x73f771` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x73f771` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x73f778` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 533 | `0x73f778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x73f778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x73f77d` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 536 | `0x73f77d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x73f77d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x73f781` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 539 | `0x73f781` | **CBRANCH** | `` | `(ram, 0x73f8c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x73f787` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 541 | `0x73f787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x73f787` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x73f78a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x73f790` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 545 | `0x73f790` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x73f790` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x73f790` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x73f790` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73f790` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x73f79d` | **CALL** | `` | `(ram, 0x59bcf0, 8), (register, 0x0, 4)` | Direct function call |
| 558 | `0x73f79d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x73f79d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x73f79d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x73f79d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x73f79d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x73f7a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x73f7a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 572 | `0x73f7ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x73f7b1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x73f7b8` | **CALL** | `(unique, 0x1000044f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 575 | `0x73f7b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x73f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x73f7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x73f7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x73f7b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x73f7b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x73f7bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 589 | `0x73f7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x73f7c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x73f7ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x73f7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x73f7cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x73f7d2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x73f7de` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x73f7e6` | **CALL** | `(unique, 0x10000453, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 597 | `0x73f7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x73f7e6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x17200, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x73f7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x73f7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x73f7e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x73f7e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x73f7eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 614 | `0x73f7f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x73f7f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x73f7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x73f7f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x73f800` | **CALL** | `` | `(ram, 0x418580, 8), (register, 0x0, 4)` | Direct function call |
| 619 | `0x73f800` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x73f800` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x73f800` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x73f800` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x73f800` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x73f808` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 638 | `0x73f808` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x73f808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x73f80c` | **COPY** | `(unique, 0x1000033d, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x73f810` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 642 | `0x73f810` | **CBRANCH** | `` | `(ram, 0x73f8ae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x73f820` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000033b, 2)` | Sign-extend integer to a larger bit-width |
| 644 | `0x73f820` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x73f820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x73f820` | **MULTIEQUAL** | `(unique, 0x1000033b, 2)` | `(register, 0x0, 2), (unique, 0x1000033d, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x73f825` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 664 | `0x73f825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x73f825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x73f828` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 667 | `0x73f828` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 668 | `0x73f828` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 669 | `0x73f828` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 670 | `0x73f828` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x73f82d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 672 | `0x73f83a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e790, 8), (unique, 0x17000, 1)` | Direct function call |
| 673 | `0x73f83a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x73f83a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x73f83a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x73f83a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x73f83a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 691 | `0x73f83f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 692 | `0x73f841` | **CBRANCH** | `` | `(ram, 0x73f868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x73f843` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 694 | `0x73f843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x73f843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x73f849` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 697 | `0x73f849` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 698 | `0x73f84c` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 699 | `0x73f84c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x73f84c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x73f84f` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 702 | `0x73f84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x73f84f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x73f853` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 705 | `0x73f857` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 706 | `0x73f85c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x413ac0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 707 | `0x73f85c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x73f85c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x73f85c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x73f85c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x73f85c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 725 | `0x73f864` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 726 | `0x73f866` | **CBRANCH** | `` | `(ram, 0x73f879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x73f868` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x73f868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 745 | `0x73f86c` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x1000033b, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 746 | `0x73f86d` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 747 | `0x73f86d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x73f86d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x73f875` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 750 | `0x73f875` | **CBRANCH** | `` | `(ram, 0x73f820, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x73f883` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c23c0, 8), (const, 0x4, 4)` | Direct function call |
| 752 | `0x73f883` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x73f883` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x73f883` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x73f883` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x73f883` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x73f888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 771 | `0x73f88a` | **CBRANCH** | `` | `(ram, 0x73f8ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x73f890` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2180, 8), (const, 0x4, 4)` | Direct function call |
| 773 | `0x73f890` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x73f890` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x73f890` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x73f890` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x73f890` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x73f890` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)