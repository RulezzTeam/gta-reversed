# P-code Listing: `FUN_0067a390`

> **Function:** `FUN_0067a390` | **Entry:** `0x67a390` | **Total ops:** 319

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| byte | byte | — |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a39b` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x67a39b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x67a39b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x67a39e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x67a3a0` | **CBRANCH** | `` | `(ram, 0x67a3a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x67a3a2` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x67a3a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x67a3a5` | **BRANCH** | `` | `(ram, 0x67a3aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x67a3a7` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x67a3a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x67a3aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x67a3aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x67a3b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x67a3b2` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x67a3b2` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x67a3b2` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x67a3b2` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x67a3b2` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x67a3b2` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x67a3b2` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x67a3b2` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x67a3b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x67a3b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x67a3b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x67a3b7` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x67a3b7` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x67a3b7` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x67a3b7` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x67a3b7` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x67a3b7` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x67a3b7` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x67a3b7` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x67a3b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x67a3ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x67a3ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x67a3bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x67a3bd` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x67a3bd` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x67a3bd` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x67a3bd` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x67a3bd` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x67a3bd` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x67a3bd` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67a3bd` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x67a3bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x67a3c0` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x67a3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x67a3c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x67a3c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x67a3c5` | **CBRANCH** | `` | `(ram, 0x67a59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x67a3cb` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x67a3cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x67a3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x67a3ce` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x67a3ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x67a3ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x67a3d1` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x67a3d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x67a3d1` | **FLOAT_DIV** | `(unique, 0x1000001f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 59 | `0x67a3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x67a3d4` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 61 | `0x67a3d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x67a3d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x67a3ef` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 64 | `0x67a3fc` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(ram, 0x8d2f24, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x67a406` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(ram, 0xc18f78, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x67a410` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000001f, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x67a41a` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(ram, 0x8d2f1c, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x67a41c` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x1000006a, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x67a422` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (ram, 0x8d2f20, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x67a428` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x67a432` | **BRANCH** | `` | `(ram, 0x67a4db, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x67a43d` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(ram, 0x8d2f28, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x67a447` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(ram, 0x8d2f2c, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x67a451` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000001f, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x67a45b` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(ram, 0x8d2f24, 4), (unique, 0x100000aa, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x67a45d` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000a6, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x67a463` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (ram, 0xc18f78, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x67a469` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b6, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x67a473` | **BRANCH** | `` | `(ram, 0x67a4db, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x67a47b` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(ram, 0x8d2f30, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x67a485` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(ram, 0xc18f7c, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x67a48f` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000001f, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x67a499` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(ram, 0x8d2f24, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x67a49b` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000da, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x67a4a1` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (ram, 0xc18f78, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x67a4a7` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000f2, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x67a4b1` | **BRANCH** | `` | `(ram, 0x67a4db, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x67a4be` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0x8d2f28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x67a4c2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0x8d2f2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x67a4c6` | **BRANCH** | `` | `(ram, 0x67a4db, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x67a4d3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x67a4d7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x67a4db` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x67a4db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x67a4db` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 96 | `0x67a4db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100000de, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x67a4db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000ee, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x67a4db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x67a4de` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 100 | `0x67a4de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x67a4e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x67a4e8` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 103 | `0x67a4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x67a4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x67a4eb` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 106 | `0x67a4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x67a4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x67a4ef` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 109 | `0x67a4ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x67a4ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x67a4fe` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 112 | `0x67a4fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x67a4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x67a501` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 115 | `0x67a507` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| 116 | `0x67a507` | **CBRANCH** | `` | `(ram, 0x67a571, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x67a509` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 118 | `0x67a50c` | **CBRANCH** | `` | `(ram, 0x67a571, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x67a50e` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x67a50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x67a50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x67a513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x67a515` | **CBRANCH** | `` | `(ram, 0x67a52a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x67a519` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 125 | `0x67a519` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x67a519` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x67a519` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x67a519` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x67a519` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x67a519` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67a519` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x67a519` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x67a519` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x67a519` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x67a519` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x67a51e` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x67a51e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x67a51e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x67a525` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 140 | `0x67a525` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x67a525` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x67a525` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x67a525` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x67a525` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x67a525` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x67a525` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x67a525` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x67a525` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x67a525` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x67a525` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x67a52a` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x67a52a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (ram, 0x8d2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (ram, 0x8d2f20, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (ram, 0x8d2f28, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (ram, 0x8d2f2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x67a52a` | **MULTIEQUAL** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x67a52a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x67a52a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x67a52a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x67a52a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x67a52d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x67a532` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x67a538` | **CALL** | `(unique, 0x10000191, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 168 | `0x67a538` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67a538` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67a538` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67a538` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67a538` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x67a538` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x67a538` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x67a538` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x67a538` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x67a538` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x67a538` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x67a538` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x67a53d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x67a53f` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 182 | `0x67a53f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x67a53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x67a546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x67a546` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x67a54d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x67a54d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x67a554` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 189 | `0x67a554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x67a554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x67a55a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x67a55c` | **CBRANCH** | `` | `(ram, 0x67a56a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x67a55e` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 194 | `0x67a55e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x67a55e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 196 | `0x67a55e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x67a561` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 198 | `0x67a563` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x67a563` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x67a563` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 201 | `0x67a563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x67a566` | **CALLOTHER** | `(unique, 0x100001a9, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 203 | `0x67a566` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100001a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x67a568` | **BRANCH** | `` | `(ram, 0x67a56d, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x67a56a` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 206 | `0x67a56a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x67a56a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 208 | `0x67a56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x67a56d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 210 | `0x67a56d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 211 | `0x67a56d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x67a571` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x67a571` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x67a571` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x67a571` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x67a571` | **MULTIEQUAL** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (ram, 0x8d2f1c, 4), (ram, 0x8d2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x67a571` | **MULTIEQUAL** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (ram, 0x8d2f20, 4), (ram, 0x8d2f20, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x67a571` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x67a571` | **MULTIEQUAL** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (ram, 0x8d2f28, 4), (ram, 0x8d2f28, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x67a571` | **MULTIEQUAL** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (ram, 0x8d2f2c, 4), (ram, 0x8d2f2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x67a571` | **MULTIEQUAL** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x67a571` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x67a571` | **MULTIEQUAL** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x67a575` | **CALLOTHER** | `(unique, 0x100001b3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 225 | `0x67a575` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x67a577` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 4)` | Store value to memory address |
| 227 | `0x67a577` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x67a577` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x67a577` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x67a577` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x67a577` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x67a577` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x67a577` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x67a577` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x67a579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 236 | `0x67a579` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x67a579` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x67a579` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67a579` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x67a579` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x67a579` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x67a579` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x67a579` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x67a579` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x67a57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 246 | `0x67a57c` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x67a57c` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x67a57c` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x67a57c` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x67a57c` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x67a57c` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x67a57c` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x67a57c` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x67a57c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x67a581` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 256 | `0x67a581` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x67a585` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 258 | `0x67a585` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 259 | `0x67a585` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 260 | `0x67a587` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 261 | `0x67a587` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 262 | `0x67a587` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x67a587` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x67a587` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x67a587` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x67a587` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x67a587` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x67a587` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x67a587` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x67a589` | **CALLOTHER** | `(unique, 0x100001bd, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 271 | `0x67a589` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x67a58b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 273 | `0x67a58b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x67a58f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x67a58f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 276 | `0x67a58f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 277 | `0x67a58f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x67a592` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 279 | `0x67a592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 280 | `0x67a592` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x67a592` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x67a592` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x67a592` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x67a592` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x67a592` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x67a592` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x67a592` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x67a592` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x67a599` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x67a599` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 291 | `0x67a599` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x67a59c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 293 | `0x67a59c` | **INDIRECT** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x67a59c` | **INDIRECT** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x67a59c` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x67a59c` | **INDIRECT** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x67a59c` | **INDIRECT** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x67a59c` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x67a59c` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x67a59c` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x67a59c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4), (ram, 0x8d2f1c, 4), (ram, 0x8d2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4), (ram, 0x8d2f20, 4), (ram, 0x8d2f20, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4), (ram, 0x8d2f28, 4), (ram, 0x8d2f28, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4), (ram, 0x8d2f2c, 4), (ram, 0x8d2f2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x67a59f` | **MULTIEQUAL** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x67a5a4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 311 | `0x67a5a4` | **COPY** | `(ram, 0x8d2f1c, 4)` | `(ram, 0x8d2f1c, 4)` | Direct copy/assignment of a value |
| 312 | `0x67a5a4` | **COPY** | `(ram, 0x8d2f20, 4)` | `(ram, 0x8d2f20, 4)` | Direct copy/assignment of a value |
| 313 | `0x67a5a4` | **COPY** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4)` | Direct copy/assignment of a value |
| 314 | `0x67a5a4` | **COPY** | `(ram, 0x8d2f28, 4)` | `(ram, 0x8d2f28, 4)` | Direct copy/assignment of a value |
| 315 | `0x67a5a4` | **COPY** | `(ram, 0x8d2f2c, 4)` | `(ram, 0x8d2f2c, 4)` | Direct copy/assignment of a value |
| 316 | `0x67a5a4` | **COPY** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| 317 | `0x67a5a4` | **COPY** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4)` | Direct copy/assignment of a value |
| 318 | `0x67a5a4` | **COPY** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_DIV** | Floating-point division |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |