# P-code Listing: `FUN_005ef980`

> **Function:** `FUN_005ef980` | **Entry:** `0x5ef980` | **Total ops:** 226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ea9f0` | `0x5ea9f0` | — | [method.md](../FUN_005ea9f0_0x5ea9f0/method.md) | No |
| `FUN_005ee470` | `0x5ee470` | — | [method.md](../FUN_005ee470_0x5ee470/method.md) | No |
| `FUN_005ee540` | `0x5ee540` | — | [method.md](../FUN_005ee540_0x5ee540/method.md) | No |
| `FUN_005ee610` | `0x5ee610` | — | [method.md](../FUN_005ee610_0x5ee610/method.md) | No |
| `FUN_005ee6e0` | `0x5ee6e0` | — | [method.md](../FUN_005ee6e0_0x5ee6e0/method.md) | No |
| `FUN_005ee7c0` | `0x5ee7c0` | — | [method.md](../FUN_005ee7c0_0x5ee7c0/method.md) | No |
| `FUN_005ee890` | `0x5ee890` | — | [method.md](../FUN_005ee890_0x5ee890/method.md) | No |
| `FUN_005ee960` | `0x5ee960` | — | [method.md](../FUN_005ee960_0x5ee960/method.md) | No |
| `FUN_005eea30` | `0x5eea30` | — | [method.md](../FUN_005eea30_0x5eea30/method.md) | No |
| `FUN_005eeb00` | `0x5eeb00` | — | [method.md](../FUN_005eeb00_0x5eeb00/method.md) | No |
| `FUN_005eebd0` | `0x5eebd0` | — | [method.md](../FUN_005eebd0_0x5eebd0/method.md) | No |
| `FUN_004018da` | `0x4018da` | — | [method.md](../FUN_004018da_0x4018da/method.md) | No |
| `FUN_005eee30` | `0x5eee30` | — | [method.md](../FUN_005eee30_0x5eee30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ef986` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5ef988` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ddce, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5ef98d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ef98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5ef99a` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x5ef99a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5ef99a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5ef9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5ef9a4` | **CBRANCH** | `` | `(ram, 0x5ef9aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5ef9a6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5ef9a8` | **BRANCH** | `` | `(ram, 0x5ef9b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x5ef9aa` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x5ef9aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5ef9aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5ef9ad` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x5ef9af` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 26 | `0x5ef9b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5ef9ba` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5ef9be` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 29 | `0x5ef9be` | **CBRANCH** | `` | `(ram, 0x5ef9d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5ef9c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x5ef9c0` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x5ef9c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x5ef9c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5ef9c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5ef9c3` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x5ef9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5ef9c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 38 | `0x5ef9c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5ef9c6` | **CBRANCH** | `` | `(ram, 0x5ef9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5ef9c8` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x5ef9c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5ef9c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 43 | `0x5ef9c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5ef9cb` | **CBRANCH** | `` | `(ram, 0x5ef9e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5ef9cd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5ef9d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 47 | `0x5ef9d0` | **CBRANCH** | `` | `(ram, 0x5ef9c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5ef9d2` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 49 | `0x5ef9d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5ef9d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5ef9df` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 52 | `0x5ef9f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 53 | `0x5ef9f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d2, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5ef9f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5ef9f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5ef9f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5ef9f3` | **COPY** | `(unique, 0x100001d2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5ef9fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x5ef9fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5efa06` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5efa15` | **CALL** | `` | `(ram, 0x5ee470, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 62 | `0x5efa15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5efa15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5efa15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5efa15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5efa1a` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x5efa25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 68 | `0x5efa25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ce, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5efa25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5efa25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5efa25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5efa25` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5efa2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x5efa30` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5efa38` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5efa47` | **CALL** | `` | `(ram, 0x5ee540, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 77 | `0x5efa47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5efa47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5efa47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5efa47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5efa4c` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x5efa57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 83 | `0x5efa57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ca, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5efa57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5efa57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5efa57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5efa57` | **COPY** | `(unique, 0x100001ca, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5efa60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x5efa62` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5efa6a` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5efa79` | **CALL** | `` | `(ram, 0x5ee610, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 92 | `0x5efa79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5efa79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5efa79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5efa79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5efa7e` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x5efa89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 98 | `0x5efa89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c6, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5efa89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5efa89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5efa89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5efa89` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5efa92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x5efa94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5efa9c` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5efaab` | **CALL** | `` | `(ram, 0x5ee6e0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 107 | `0x5efaab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5efaab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5efaab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5efaab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5efab0` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x5efabb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 113 | `0x5efabb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c2, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5efabb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5efabb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5efabb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5efabb` | **COPY** | `(unique, 0x100001c2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5efac4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x5efac6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5eface` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5efadd` | **CALL** | `` | `(ram, 0x5ee7c0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 122 | `0x5efadd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5efadd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5efadd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5efadd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x5efae2` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x5efaed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 128 | `0x5efaed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001be, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5efaed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5efaed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5efaed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5efaed` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5efaf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x5efaf8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5efb00` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5efb0f` | **CALL** | `` | `(ram, 0x5ee890, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 137 | `0x5efb0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5efb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5efb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5efb0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x5efb14` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x5efb1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 143 | `0x5efb1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ba, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5efb1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5efb1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5efb1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5efb1f` | **COPY** | `(unique, 0x100001ba, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5efb28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x5efb2a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x5efb32` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5efb41` | **CALL** | `` | `(ram, 0x5ee960, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 152 | `0x5efb41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5efb41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5efb41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5efb41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x5efb46` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x5efb51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 158 | `0x5efb51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001b6, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5efb51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5efb51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5efb51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5efb51` | **COPY** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5efb5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x5efb5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5efb64` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5efb6f` | **CALL** | `` | `(ram, 0x5eea30, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 167 | `0x5efb6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5efb6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5efb6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5efb6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5efb74` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x5efb7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 173 | `0x5efb7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001b2, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5efb7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5efb7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5efb7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5efb7c` | **COPY** | `(unique, 0x100001b2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x5efb85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x5efb87` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5efb8f` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x5efb9a` | **CALL** | `` | `(ram, 0x5eeb00, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 182 | `0x5efb9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5efb9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5efb9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5efb9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5efb9f` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x5efba7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ea9f0, 8)` | Direct function call |
| 188 | `0x5efba7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ae, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5efba7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5efba7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5efba7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5efba7` | **COPY** | `(unique, 0x100001ae, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5efbb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x5efbb2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5efbba` | **CBRANCH** | `` | `(ram, 0x5efbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x5efbc5` | **CALL** | `` | `(ram, 0x5eebd0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 197 | `0x5efbc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5efbc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5efbc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5efbc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x5efbca` | **BRANCH** | `` | `(ram, 0x5efbce, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x5efbce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5efbce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5efbce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5efbce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x5efbde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4018da, 8)` | Direct function call |
| 207 | `0x5efbde` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 208 | `0x5efbde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5efbde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 210 | `0x5efbde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5efbde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5efbde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x5efbf7` | **CALL** | `` | `(ram, 0x5eee30, 8), (stack, 0x4, 4)` | Direct function call |
| 214 | `0x5efbf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001aa, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5efbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5efbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5efbf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5efbf7` | **COPY** | `(unique, 0x100001aa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5efc02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x5efc02` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5efc05` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5efc10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x5efc10` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 224 | `0x5efc10` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 225 | `0x5efc10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |