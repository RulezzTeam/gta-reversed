# P-code Listing: `FUN_0077129f`

> **Function:** `FUN_0077129f` | **Entry:** `0x77129f` | **Total ops:** 532

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007839b5` | `0x7839b5` | — | [method.md](../FUN_007839b5_0x7839b5/method.md) | No |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00783b3a` | `0x783b3a` | — | [method.md](../FUN_00783b3a_0x783b3a/method.md) | No |
| `FUN_007707b7` | `0x7707b7` | — | [method.md](../FUN_007707b7_0x7707b7/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `FUN_00783b46` | `0x783b46` | — | [method.md](../FUN_00783b46_0x783b46/method.md) | No |
| `FUN_0076ec4d` | `0x76ec4d` | — | [method.md](../FUN_0076ec4d_0x76ec4d/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7712b2` | **CALL** | `` | `(ram, 0x7839b5, 8), (const, 0x47554244, 4)` | Direct function call |
| 1 | `0x7712b2` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7712b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7712b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7712b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7712b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7712b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7712b9` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7712be` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7712be` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7712c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7712c1` | **CBRANCH** | `` | `(ram, 0x7712c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7712c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x7712c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7712c1` | **BRANCH** | `` | `(ram, 0x7712c1, 1)` | Unconditional jump to target address |
| 15 | `0x7712c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7712c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7712c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7712c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7712c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7712c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7712c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7712c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7712c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7712c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7712c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7712c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7712c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7712c1` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7712c4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7712ca` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7712cd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x7712d4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7712d7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7712da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x28, 4)...` | Direct function call |
| 35 | `0x7712da` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7712da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7712da` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7712da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7712da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7712da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7712da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7712da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7712da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x7712df` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 45 | `0x7712e4` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7712ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7712ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7712ed` | **BRANCH** | `` | `(ram, 0x7712ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x7712ef` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 50 | `0x7712ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7712ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7712f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7712f4` | **CBRANCH** | `` | `(ram, 0x7712fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7712f6` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x7712f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7712f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 57 | `0x7712f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7712fa` | **CBRANCH** | `` | `(ram, 0x771305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7712fc` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 60 | `0x7712fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7712fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7712ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7712ff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x771301` | **CBRANCH** | `` | `(ram, 0x7712ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x771301` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x771305` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x771305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x771305` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 69 | `0x771305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x771308` | **INT_NOTEQUAL** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x77130c` | **CBRANCH** | `` | `(ram, 0x771318, 1), (unique, 0x100001d9, 1)` | Conditional branch based on boolean condition |
| 72 | `0x77130c` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x77130c` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffc0, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x77130c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000029c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x77130e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100001de, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x771311` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x100001da, 4), (const, 0xc, 4)` | Integer addition |
| 77 | `0x771311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x771311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x771316` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x77131b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x77131d` | **CBRANCH** | `` | `(ram, 0x771440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x771323` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100001de, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 83 | `0x771327` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x771327` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x771327` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x771327` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x771327` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001de, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x771327` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x771327` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x771327` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x771327` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x771327` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x771327` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x77132e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x771334` | **CBRANCH** | `` | `(ram, 0x771351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x771334` | **COPY** | `(unique, 0x10000274, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 97 | `0x771334` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x77133b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x77133b` | **CBRANCH** | `` | `(ram, 0x77133d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x77133b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 101 | `0x77133b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x77133b` | **BRANCH** | `` | `(ram, 0x77133b, 1)` | Unconditional jump to target address |
| 103 | `0x77133b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x77133b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000288, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x77133b` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x77133b` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x77133b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x77133b` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 109 | `0x77133b` | **COPY** | `(unique, 0x10000288, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x771340` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 111 | `0x771344` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 112 | `0x771344` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x771344` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x771344` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x771344` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x771344` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x771344` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x771344` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x771344` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x771344` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x771344` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x771349` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x77134f` | **CBRANCH** | `` | `(ram, 0x77135d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x771351` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 125 | `0x771351` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x771351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x771351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x771351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x771351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x771351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x771351` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x771351` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x771358` | **BRANCH** | `` | `(ram, 0x771562, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x771363` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 135 | `0x77136b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x77136e` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x771370` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x771370` | **CBRANCH** | `` | `(ram, 0x771372, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x771370` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x771370` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x771370` | **BRANCH** | `` | `(ram, 0x771370, 1)` | Unconditional jump to target address |
| 142 | `0x771370` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x771370` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x771370` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x771370` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x771370` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x771370` | **COPY** | `(unique, 0x10000284, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x771374` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x771377` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x771377` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x771379` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x771379` | **CBRANCH** | `` | `(ram, 0x77137b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x771379` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x771379` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x771379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x771379` | **BRANCH** | `` | `(ram, 0x771379, 1)` | Unconditional jump to target address |
| 157 | `0x771379` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x771379` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x771379` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x771379` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x771379` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 162 | `0x771379` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 163 | `0x771379` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| 164 | `0x771379` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x77137d` | **CBRANCH** | `` | `(ram, 0x7713fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x771385` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8, 4)` | Integer multiplication |
| 167 | `0x771385` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002c4, 4), (unique, 0x10000208, 4)` | Integer addition |
| 168 | `0x771385` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 169 | `0x771385` | **CAST** | `(unique, 0x100002c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 170 | `0x771385` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x771389` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xffff, 2)` | Store value to memory address |
| 172 | `0x771389` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x771389` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x771389` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x771389` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x771389` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x771389` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x771389` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x771389` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x771389` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x771389` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x771389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x771389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x771389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x77138e` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x1c, 4), (const, 0x24, 4)` | Integer addition |
| 186 | `0x77138e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x77138e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x771392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 189 | `0x771392` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x771392` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x771396` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x1c, 4), (const, 0x58, 4)` | Integer addition |
| 192 | `0x771396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x771396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x771399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d4, 4), (unique, 0x17...` | Store value to memory address |
| 195 | `0x771399` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x771399` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x771399` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x77139c` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 199 | `0x77139c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x77139c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x77139f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x7713a1` | **CBRANCH** | `` | `(ram, 0x7713f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7713a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x7713af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 205 | `0x7713af` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7713af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7713af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7713af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7713af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7713af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7713af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7713af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7713af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7713af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7713b4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 216 | `0x7713b6` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7713c4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7713c7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x7713c7` | **CBRANCH** | `` | `(ram, 0x7713da, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7713c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x7713cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x7713cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer equality comparison (==) |
| 223 | `0x7713cc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7713cf` | **CBRANCH** | `` | `(ram, 0x7713da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7713d1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 226 | `0x7713d2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 227 | `0x7713d8` | **CBRANCH** | `` | `(ram, 0x7713c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7713da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x7713dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffb...` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x7713df` | **CBRANCH** | `` | `(ram, 0x7713ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7713e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 232 | `0x7713e4` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7713e4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffb...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7713e7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x7713ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 2)` | Store value to memory address |
| 236 | `0x7713ed` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x7713ed` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7713ed` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7713ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x7713f0` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 241 | `0x7713f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7713f0` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7713f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7713f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7713f3` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x7713f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x7713f8` | **CBRANCH** | `` | `(ram, 0x771389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x7713fa` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7713fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x7713fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x7713ff` | **CBRANCH** | `` | `(ram, 0x771421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x771401` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x771407` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 269 | `0x771411` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xfffffffffffffff0, 4), (regi...` | Direct function call |
| 270 | `0x771411` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x771411` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x771411` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x771411` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x771411` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x771411` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x771411` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x771411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x771411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x771416` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 280 | `0x77141b` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x771421` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x771421` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x771421` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x771421` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x771421` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x771421` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x771421` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x771421` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x771421` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x771421` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x771430` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 292 | `0x771430` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x771430` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x771430` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x771430` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x771430` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x771430` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x771430` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x771430` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x771430` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x771435` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 302 | `0x77143a` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x771440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x771440` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x771440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x771440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x771440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001de, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x771440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x771440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x771440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x771440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x771440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x771440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x771443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x771445` | **CBRANCH** | `` | `(ram, 0x771463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x771447` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x771453` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 318 | `0x771453` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x771453` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x771453` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x771453` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x771453` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x771453` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x771453` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x771453` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x771453` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x771458` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 328 | `0x77145d` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x771463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x771463` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x771463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x771463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x771463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x771463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x771463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x771463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x771463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x771463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x771463` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x771466` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x771468` | **CBRANCH** | `` | `(ram, 0x77149f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x77146a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x771470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x771470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x771477` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 346 | `0x771477` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x771477` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x771477` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x771477` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x771477` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x771477` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x771477` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x771477` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x771477` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x77147c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 356 | `0x77147e` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x771492` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x100001e8, 4), (const, 0x1,...` | Direct function call |
| 358 | `0x771492` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x771492` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x771492` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x771492` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x771492` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x771492` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x771492` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x771492` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x771492` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x771492` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x771497` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 369 | `0x771499` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x77149f` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x77149f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x77149f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x7714b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (ram, 0x8d88b8, 4), (const, 0xfffffff...` | Direct function call |
| 381 | `0x7714b0` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7714b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7714b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7714b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7714b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7714b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7714b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7714b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7714b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x7714b5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 391 | `0x7714b7` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7714c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783b3a, 8)` | Direct function call |
| 393 | `0x7714c0` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7714c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7714c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7714c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7714c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7714c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7714c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7714c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7714c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x7714cd` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x8001, 4)` | Unsigned integer less-than (<) |
| 403 | `0x7714cd` | **CBRANCH** | `` | `(ram, 0x771546, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x7714d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7707b7, 8), (register, 0x0, 4)` | Direct function call |
| 405 | `0x7714d2` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7714d2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7714d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7714d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7714d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7714d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7714d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7714d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7714d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x7714d7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 415 | `0x7714dc` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x7714e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x7714e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x7714e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x7714e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x7714e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 421 | `0x7714e8` | **INT_SUB** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 422 | `0x7714f0` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 423 | `0x7714f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7714f4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 425 | `0x7714f4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 426 | `0x7714f4` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 427 | `0x7714f4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7714f9` | **CALL** | `` | `(ram, 0x822a20, 8), (unique, 0x7400, 4), (unique, 0x6600,...` | Direct function call |
| 429 | `0x7714f9` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7714f9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7714f9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7714f9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7714f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7714f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7714f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7714f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7714f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x7714fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x771506` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x771506` | **CBRANCH** | `` | `(ram, 0x771521, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x77150b` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x77150e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x77150e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x77150e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x77150e` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x77150e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x771511` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 448 | `0x771513` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 449 | `0x771516` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 450 | `0x771516` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Integer addition |
| 451 | `0x771516` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 452 | `0x771516` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x771518` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 454 | `0x771519` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x77151c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 456 | `0x77151f` | **CBRANCH** | `` | `(ram, 0x77150e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x771521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x771521` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x771521` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x771525` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 461 | `0x77152c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783b46, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 462 | `0x77152c` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x77152c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x77152c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x77152c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x77152c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x77152c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x77152c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x77152c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x77152c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x771531` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 472 | `0x771536` | **CBRANCH** | `` | `(ram, 0x771562, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x771538` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x771538` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 475 | `0x771538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 476 | `0x771538` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x771538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x77153b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x77153b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x77153e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x77153e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 482 | `0x77153e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 483 | `0x77153e` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x77153e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x771541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 486 | `0x771541` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x771541` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x771544` | **BRANCH** | `` | `(ram, 0x77155e, 1)` | Unconditional jump to target address |
| | | | | | |
| 489 | `0x771550` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x771554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 491 | `0x771556` | **CALL** | `` | `(ram, 0x76ec4d, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 492 | `0x771556` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x771556` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x771556` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x771556` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x771556` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x771556` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x771556` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x771556` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x771556` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x771556` | **COPY** | `(unique, 0x100001ec, 4)` | `(const, 0x87a1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x77155e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 503 | `0x77155e` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x77155e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x771562` | **MULTIEQUAL** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4), (ram, 0x8d88b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x771562` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x771562` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x771562` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x771562` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x771562` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x771562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x771562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x771562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0x771565` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 521 | `0x771565` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 522 | `0x771565` | **INDIRECT** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x771565` | **COPY** | `(ram, 0x8d88b8, 4)` | `(ram, 0x8d88b8, 4)` | Direct copy/assignment of a value |
| 524 | `0x771565` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x771565` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x771565` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x771565` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x771565` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x771565` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x771565` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x771565` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |