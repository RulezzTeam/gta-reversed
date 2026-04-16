_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004bf9b0`

> **Function:** `FUN_004bf9b0` | **Entry:** `0x4bf9b0` | **Total ops:** 772

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006346f0` | `0x6346f0` | — | [method.md](../FUN_006346f0_0x6346f0/method.md) | No |
| `FUN_004b8790` | `0x4b8790` | — | [method.md](../FUN_004b8790_0x4b8790/method.md) | No |
| `FUN_004b8850` | `0x4b8850` | — | [method.md](../FUN_004b8850_0x4b8850/method.md) | No |
| `thunk_FUN_01565a80` | `0x492e20` | — | [method.md](../thunk_FUN_01565a80_0x492e20/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_0065cc60` | `0x65cc60` | — | [method.md](../FUN_0065cc60_0x65cc60/method.md) | No |
| `FUN_0065b930` | `0x65b930` | — | [method.md](../FUN_0065b930_0x65b930/method.md) | No |
| `FUN_004b8a00` | `0x4b8a00` | — | [method.md](../FUN_004b8a00_0x4b8a00/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004014c1` | `0x4014c1` | — | [method.md](../FUN_004014c1_0x4014c1/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004bc3e0` | `0x4bc3e0` | — | [method.md](../FUN_004bc3e0_0x4bc3e0/method.md) | No |
| `FUN_0068be70` | `0x68be70` | — | [method.md](../FUN_0068be70_0x68be70/method.md) | No |
| `FUN_00620f70` | `0x620f70` | — | [method.md](../FUN_00620f70_0x620f70/method.md) | No |
| `FUN_004b8920` | `0x4b8920` | — | [method.md](../FUN_004b8920_0x4b8920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bf9b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bf9b8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b60d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bf9bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bf9bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x4bf9cc` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 22 | `0x4bf9cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4bf9cc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4bf9cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4bf9d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4bf9d7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2d7, 4)` | Signed integer less-than (<) |
| 27 | `0x4bf9d7` | **CBRANCH** | `` | `(ram, 0x4bfc28, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4bf9dd` | **CBRANCH** | `` | `(ram, 0x4bfb79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4bf9e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x106, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4bf9e8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x107, 4)` | Signed integer less-than (<) |
| 31 | `0x4bf9e8` | **CBRANCH** | `` | `(ram, 0x4bfaab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4bf9ee` | **CBRANCH** | `` | `(ram, 0x4bfa81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4bfa09` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 34 | `0x4bfa10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x4bfa10` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4bfa10` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4bfa10` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4bfa10` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4bfa10` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4bfa10` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4bfa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4bfa10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4bfa1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4bfa28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x4bfa28` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 46 | `0x4bfa28` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 47 | `0x4bfa28` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 48 | `0x4bfa28` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4bfa2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 50 | `0x4bfa2d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4bfa2d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4bfa2d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4bfa2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004c9, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4bfa2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4bfa2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4bfa2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4bfa2d` | **COPY** | `(unique, 0x100004c9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4bfa39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4bfa3b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4bfa43` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4bfa4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6346f0, 8), (const, 0x0, 4)` | Direct function call |
| 62 | `0x4bfa4d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4bfa4d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4bfa4d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4bfa4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4bfa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4bfa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4bfa4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4bfa52` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x4bfa59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 71 | `0x4bfa59` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4bfa59` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4bfa59` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4bfa59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004c5, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4bfa59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4bfa59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4bfa59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4bfa59` | **COPY** | `(unique, 0x100004c5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4bfa65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x4bfa67` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4bfa6f` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4bfa77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8790, 8)` | Direct function call |
| 83 | `0x4bfa77` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4bfa77` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4bfa77` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4bfa77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4bfa77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4bfa77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4bfa77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x4bfa7c` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x4bfa83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 92 | `0x4bfa83` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4bfa83` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4bfa83` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4bfa83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004c1, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4bfa83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4bfa83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4bfa83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4bfa83` | **COPY** | `(unique, 0x100004c1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4bfa8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x4bfa91` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4bfa99` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4bfaa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8850, 8)` | Direct function call |
| 104 | `0x4bfaa1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4bfaa1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4bfaa1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4bfaa1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4bfaa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4bfaa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4bfaa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x4bfaa6` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4bfaab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x4bfab0` | **CBRANCH** | `` | `(ram, 0x4bfb1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4bfab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1ab, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x4bfab5` | **CBRANCH** | `` | `(ram, 0x4bfaec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4bfab7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x201, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x4bfaba` | **CBRANCH** | `` | `(ram, 0x4c0100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4bfac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 119 | `0x4bfac2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4bfac2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4bfac2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4bfac2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004bd, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4bfac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4bfac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4bfac2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4bfac2` | **COPY** | `(unique, 0x100004bd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4bface` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x4bfad0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4bfad8` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4bfae2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x492e20, 8), (const, 0x0, 4)` | Direct function call |
| 131 | `0x4bfae2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4bfae2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4bfae2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4bfae2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4bfae2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4bfae2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4bfae2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4bfae7` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x4bfaee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 140 | `0x4bfaee` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4bfaee` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4bfaee` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4bfaee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004b9, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4bfaee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4bfaee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4bfaee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4bfaee` | **COPY** | `(unique, 0x100004b9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4bfafa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x4bfafc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x4bfb04` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4bfb15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0xe0ff, 4), ...` | Direct function call |
| 152 | `0x4bfb15` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4bfb15` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4bfb15` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4bfb15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4bfb15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4bfb15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4bfb15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x4bfb1a` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x4bfb29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 161 | `0x4bfb29` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4bfb29` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4bfb29` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4bfb29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004b5, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4bfb29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4bfb29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4bfb29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4bfb29` | **COPY** | `(unique, 0x100004b5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4bfb2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x4bfb30` | **CBRANCH** | `` | `(ram, 0x4c0100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4bfb38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 172 | `0x4bfb38` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4bfb38` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4bfb38` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4bfb38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4bfb38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4bfb38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4bfb38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x4bfb46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4bfb48` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x4bfb50` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4bfb62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x7d0, 4), (const, 0x1388, 4)...` | Direct function call |
| 183 | `0x4bfb62` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4bfb62` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4bfb62` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4bfb62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4bfb62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4bfb62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4bfb62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x4bfb6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 191 | `0x4bfb6f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4bfb6f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4bfb6f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4bfb6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4bfb6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4bfb6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4bfb6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x4bfb74` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x4bfb79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x4bfb7b` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 201 | `0x4bfb7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x4bfb7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4bfb81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x4bfb83` | **CBRANCH** | `` | `(ram, 0x4bfbaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4bfb83` | **COPY** | `(unique, 0x100004cd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x4bfb86` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 207 | `0x4bfb86` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4bfb86` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4bfb86` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4bfb86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004b1, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4bfb86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4bfb86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4bfb86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4bfb86` | **COPY** | `(unique, 0x100004b1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4bfb8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x4bfb8d` | **CBRANCH** | `` | `(ram, 0x4bfbaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4bfb91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 218 | `0x4bfb91` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4bfb91` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4bfb91` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4bfb91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4bfb91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4bfb91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4bfb91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x4bfb9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x4bfba5` | **BRANCH** | `` | `(ram, 0x4c00ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x4bfbaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 228 | `0x4bfbaa` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4bfbaa` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4bfbaa` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4bfbaa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004cd, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4bfbaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4bfbaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4bfbaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x4bfbac` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 236 | `0x4bfbac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x4bfbac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4bfbb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x4bfbb2` | **INT_AND** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 240 | `0x4bfbb9` | **CBRANCH** | `` | `(ram, 0x4bfbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4bfbbb` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 242 | `0x4bfbbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x4bfbbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 244 | `0x4bfbbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4bfbc2` | **CBRANCH** | `` | `(ram, 0x4bfbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4bfbc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 247 | `0x4bfbc6` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4bfbc6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4bfbc6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4bfbc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4bfbc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4bfbc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4bfbc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x4bfbd2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x4bfbda` | **BRANCH** | `` | `(ram, 0x4c0050, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x4bfbe1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 257 | `0x4bfbe1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4bfbe1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4bfbe1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4bfbe1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4bfbe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4bfbe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4bfbe1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x4bfbed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4bfbf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x4bfbf5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4bfbf5` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4bfbf5` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4bfbf5` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4bfbf5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4bfbf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4bfbf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4bfbf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x4bfbf7` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x4bfc1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (stack, 0x8, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 276 | `0x4bfc1e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4bfc1e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4bfc1e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4bfc1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4bfc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4bfc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4bfc1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x4bfc23` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x4bfc28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x4bfc2d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 286 | `0x4bfc2d` | **CBRANCH** | `` | `(ram, 0x4bfef4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4bfc33` | **CBRANCH** | `` | `(ram, 0x4bfe5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4bfc39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x4bfc3e` | **CBRANCH** | `` | `(ram, 0x4bfdd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4bfc44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x4bfc49` | **CBRANCH** | `` | `(ram, 0x4bfd1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x4bfc4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x4bfc52` | **CBRANCH** | `` | `(ram, 0x4c0100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4bfc58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x4bfc5a` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 296 | `0x4bfc5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x4bfc5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4bfc60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000203, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x4bfc60` | **INT_AND** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 300 | `0x4bfc67` | **CBRANCH** | `` | `(ram, 0x4bfcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4bfc69` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 302 | `0x4bfc69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x4bfc69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4bfc6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 305 | `0x4bfc72` | **CBRANCH** | `` | `(ram, 0x4bfcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x4bfc76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 307 | `0x4bfc76` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4bfc76` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4bfc76` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4bfc76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004ad, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4bfc76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4bfc76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4bfc76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4bfc76` | **COPY** | `(unique, 0x100004ad, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x4bfc82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x4bfc84` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x4bfc8c` | **CBRANCH** | `` | `(ram, 0x4bfeba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x4bfcc8` | **CALL** | `` | `(ram, 0x65cc60, 8), (stack, 0x8, 4), (const, 0x1, 4), (ra...` | Direct function call |
| 319 | `0x4bfcc8` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4bfcc8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4bfcc8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4bfcc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4bfcc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4bfcc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4bfcc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x4bfccd` | **BRANCH** | `` | `(ram, 0x4bfebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x4bfcd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 328 | `0x4bfcd4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4bfcd4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4bfcd4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4bfcd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004a9, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4bfcd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4bfcd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4bfcd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4bfcd4` | **COPY** | `(unique, 0x100004a9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x4bfce0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x4bfce2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4bfcea` | **CBRANCH** | `` | `(ram, 0x4bfeba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x4bfd11` | **CALL** | `` | `(ram, 0x65c430, 8), (stack, 0x8, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 340 | `0x4bfd11` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4bfd11` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4bfd11` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4bfd11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4bfd11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4bfd11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4bfd11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x4bfd16` | **BRANCH** | `` | `(ram, 0x4bfebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x4bfd1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x4bfd1d` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 350 | `0x4bfd1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x4bfd1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4bfd23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 353 | `0x4bfd23` | **INT_AND** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 354 | `0x4bfd26` | **CBRANCH** | `` | `(ram, 0x4bfd8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4bfd2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 356 | `0x4bfd2a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4bfd2a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4bfd2a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4bfd2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004a5, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4bfd2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4bfd2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4bfd2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4bfd2a` | **COPY** | `(unique, 0x100004a5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x4bfd36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 365 | `0x4bfd38` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4bfd40` | **CBRANCH** | `` | `(ram, 0x4bfeba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x4bfd80` | **CALL** | `` | `(ram, 0x65cc60, 8), (stack, 0x8, 4), (const, 0x1, 4), (ra...` | Direct function call |
| 368 | `0x4bfd80` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4bfd80` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4bfd80` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4bfd80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4bfd80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4bfd80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4bfd80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x4bfd85` | **BRANCH** | `` | `(ram, 0x4bfebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x4bfd8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 377 | `0x4bfd8c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4bfd8c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4bfd8c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4bfd8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004a1, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4bfd8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4bfd8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4bfd8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4bfd8c` | **COPY** | `(unique, 0x100004a1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x4bfd98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x4bfd9a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x4bfda2` | **CBRANCH** | `` | `(ram, 0x4bfeba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4bfdcd` | **CALL** | `` | `(ram, 0x65b930, 8), (stack, 0x8, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 389 | `0x4bfdcd` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4bfdcd` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4bfdcd` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4bfdcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4bfdcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4bfdcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4bfdcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x4bfdd2` | **BRANCH** | `` | `(ram, 0x4bfebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x4bfdd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 398 | `0x4bfdd9` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 399 | `0x4bfdd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 400 | `0x4bfdd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x4bfddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 402 | `0x4bfddf` | **INT_AND** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 403 | `0x4bfde2` | **CBRANCH** | `` | `(ram, 0x4bfe26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x4bfde4` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 405 | `0x4bfde4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x4bfde4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4bfdea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x4bfdec` | **CBRANCH** | `` | `(ram, 0x4bfe26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x4bfdf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 410 | `0x4bfdf0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4bfdf0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4bfdf0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4bfdf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000049d, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4bfdf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4bfdf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4bfdf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4bfdf0` | **COPY** | `(unique, 0x1000049d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x4bfdfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x4bfdfe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x4bfe06` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x4bfe10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 422 | `0x4bfe13` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 423 | `0x4bfe13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x4bfe13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x4bfe1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8a00, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 426 | `0x4bfe1c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4bfe1c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4bfe1c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4bfe1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4bfe1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4bfe1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4bfe1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x4bfe21` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x4bfe28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 435 | `0x4bfe28` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4bfe28` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4bfe28` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4bfe28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000499, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4bfe28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4bfe28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4bfe28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4bfe28` | **COPY** | `(unique, 0x10000499, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x4bfe34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x4bfe36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x4bfe3e` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x4bfe55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (stack, 0x8, 4), (const, 0xffffffff, ...` | Direct function call |
| 447 | `0x4bfe55` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4bfe55` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4bfe55` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4bfe55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4bfe55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4bfe55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4bfe55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x4bfe5a` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 455 | `0x4bfe61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 456 | `0x4bfe61` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4bfe61` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4bfe61` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4bfe61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000495, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4bfe61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4bfe61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4bfe61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4bfe61` | **COPY** | `(unique, 0x10000495, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x4bfe6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x4bfe6f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x4bfe77` | **CBRANCH** | `` | `(ram, 0x4bfeba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x4bfeb3` | **CALL** | `` | `(ram, 0x65cc60, 8), (stack, 0x8, 4), (const, 0x1, 4), (ra...` | Direct function call |
| 468 | `0x4bfeb3` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4bfeb3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4bfeb3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4bfeb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4bfeb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4bfeb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4bfeb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x4bfeb8` | **BRANCH** | `` | `(ram, 0x4bfebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 476 | `0x4bfebc` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4bfebc` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4bfebc` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4bfebc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4bfebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4bfebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4bfebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x4bfec4` | **CALL** | `` | `(ram, 0x4014c1, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 484 | `0x4bfec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 485 | `0x4bfec4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4bfec4` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 487 | `0x4bfec4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4bfec4` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 489 | `0x4bfec4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4bfec4` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 491 | `0x4bfec4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4bfec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 493 | `0x4bfec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4bfec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4bfec4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x4bfef4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 497 | `0x4bfef9` | **CBRANCH** | `` | `(ram, 0x4bffda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x4bfeff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| | | | | | |
| 499 | `0x4bff02` | **CBRANCH** | `` | `(ram, 0x4bffab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x4bff08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x451, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 501 | `0x4bff0b` | **CBRANCH** | `` | `(ram, 0x4c0100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x4bff17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 503 | `0x4bff17` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4bff17` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4bff17` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4bff17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000491, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4bff17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4bff17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4bff17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4bff17` | **COPY** | `(unique, 0x10000491, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x4bff1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 512 | `0x4bff1e` | **CBRANCH** | `` | `(ram, 0x4bfa10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x4bff24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x4bff29` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 515 | `0x4bff29` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4bff29` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4bff29` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4bff29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4bff29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4bff29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4bff29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x4bff31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x4bff33` | **CBRANCH** | `` | `(ram, 0x4bff62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x4bff37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 525 | `0x4bff37` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4bff37` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4bff37` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4bff37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4bff37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4bff37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4bff37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x4bff43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x4bff45` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4bff4d` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x4bff58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68be70, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 536 | `0x4bff58` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4bff58` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4bff58` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4bff58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4bff58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4bff58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4bff58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x4bff5d` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 544 | `0x4bff64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 545 | `0x4bff64` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4bff64` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4bff64` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4bff64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4bff64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4bff64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4bff64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x4bff70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x4bff72` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x4bff7a` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x4bffa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (stack, 0x8, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 556 | `0x4bffa1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4bffa1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4bffa1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4bffa1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4bffa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4bffa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4bffa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x4bffa6` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 564 | `0x4bffad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x48, 4)` | Direct function call |
| 565 | `0x4bffad` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4bffad` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4bffad` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4bffad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000048d, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4bffad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4bffad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4bffad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4bffad` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x4bffb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 574 | `0x4bffbb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x4bffc3` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x4bffd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620f70, 8), (stack, 0x8, 4)` | Direct function call |
| 577 | `0x4bffd0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4bffd0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4bffd0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4bffd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4bffd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4bffd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4bffd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x4bffd5` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x4bffde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 586 | `0x4bffe3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 587 | `0x4bffe3` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4bffe3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4bffe3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4bffe3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000489, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4bffe3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4bffe3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4bffe3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4bffe3` | **COPY** | `(unique, 0x10000489, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x4bffeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x4bffed` | **CBRANCH** | `` | `(ram, 0x4c0024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x4bfff1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 598 | `0x4bfff1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4bfff1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4bfff1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4bfff1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4bfff1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4bfff1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4bfff1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x4bfffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x4bffff` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x4c0007` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x4c001a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (stack, 0x8, 4), (const, 0xffffffff, ...` | Direct function call |
| 609 | `0x4c001a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4c001a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4c001a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4c001a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4c001a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4c001a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4c001a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x4c001f` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 617 | `0x4c0024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 618 | `0x4c0026` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 619 | `0x4c0026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x4c0026` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x4c002c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 622 | `0x4c002c` | **INT_AND** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 623 | `0x4c002f` | **CBRANCH** | `` | `(ram, 0x4c0095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x4c0031` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 625 | `0x4c0031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 626 | `0x4c0031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 627 | `0x4c0031` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x4c0038` | **CBRANCH** | `` | `(ram, 0x4c0095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x4c003c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 630 | `0x4c003c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4c003c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4c003c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4c003c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4c003c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4c003c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4c003c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x4c0048` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x4c0050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 639 | `0x4c0050` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4c0050` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x4c0050` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x4c0050` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x4c0050` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4c0050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4c0050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4c0050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x4c0052` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x4c008e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65cc60, 8), (stack, 0x8, 4), (const, 0x1, 4), (ra...` | Direct function call |
| 649 | `0x4c008e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4c008e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4c008e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4c008e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4c008e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4c008e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4c008e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x4c0093` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 657 | `0x4c0095` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 658 | `0x4c0095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 659 | `0x4c0095` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x4c009b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000403, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 661 | `0x4c009b` | **INT_AND** | `(unique, 0x10000403, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 662 | `0x4c009e` | **CBRANCH** | `` | `(ram, 0x4c00e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x4c00a0` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 664 | `0x4c00a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 665 | `0x4c00a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4c00a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 667 | `0x4c00a8` | **CBRANCH** | `` | `(ram, 0x4c00e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x4c00ab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 669 | `0x4c00ab` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4c00ab` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4c00ab` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4c00ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4c00ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4c00ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4c00ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x4c00b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x4c00b2` | **CBRANCH** | `` | `(ram, 0x4c00e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x4c00b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 679 | `0x4c00b6` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4c00b6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4c00b6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4c00b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4c00b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4c00b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4c00b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x4c00c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x4c00ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 688 | `0x4c00ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4c00ca` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4c00ca` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4c00ca` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4c00ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4c00ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4c00ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4c00ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x4c00cc` | **CBRANCH** | `` | `(ram, 0x4c00fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x4c00ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 698 | `0x4c00d0` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 699 | `0x4c00d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 700 | `0x4c00d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x4c00d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8920, 8), (unique, 0x17200, 4)` | Direct function call |
| 702 | `0x4c00d9` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4c00d9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4c00d9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4c00d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4c00d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4c00d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4c00d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x4c00de` | **BRANCH** | `` | `(ram, 0x4c00fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 710 | `0x4c00e0` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4c00e0` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4c00e0` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4c00e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4c00e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4c00e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4c00e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x4c00e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 718 | `0x4c00e2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)