_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078d3f8`

> **Function:** `FUN_0078d3f8` | **Entry:** `0x78d3f8` | **Total ops:** 1467

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785f11` | `0x785f11` | — | [method.md](../FUN_00785f11_0x785f11/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |
| `FUN_007855f9` | `0x7855f9` | — | [method.md](../FUN_007855f9_0x7855f9/method.md) | No |
| `FUN_00788a64` | `0x788a64` | — | [method.md](../FUN_00788a64_0x788a64/method.md) | No |
| `FUN_007854fe` | `0x7854fe` | — | [method.md](../FUN_007854fe_0x7854fe/method.md) | No |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00785569` | `0x785569` | — | [method.md](../FUN_00785569_0x785569/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_0078721d` | `0x78721d` | — | [method.md](../FUN_0078721d_0x78721d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78d3fe` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x78d408` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| 2 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004e1, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x78d408` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x78d408` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x78d408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x78d408` | **COPY** | `(unique, 0x100004e1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x78d40d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x78d40f` | **CBRANCH** | `` | `(ram, 0x78d5ec, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x78d415` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x78d415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x78d415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x78d418` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x78d41c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x78d420` | **CBRANCH** | `` | `(ram, 0x78d442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x78d422` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 28 | `0x78d422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x78d422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x78d425` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x78d425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x78d425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x78d42a` | **LOAD** | `(unique, 0x100004f1, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 34 | `0x78d42a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x78d42a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x78d42a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x78d42a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x78d42c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 39 | `0x78d42c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x78d42e` | **CBRANCH** | `` | `(ram, 0x78d43c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x78d430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x78d430` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x78d436` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x78d436` | **CBRANCH** | `` | `(ram, 0x78d43c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x78d438` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x78d43c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x78d43c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x78d43f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x78d43f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x78d440` | **CBRANCH** | `` | `(ram, 0x78d42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x78d442` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x78d442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x78d442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x78d442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x78d445` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 56 | `0x78d44a` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x78d44e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x1c, 4)` | Direct function call |
| 58 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x78d44e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x78d44e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x78d44e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x78d44e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x78d455` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x78d45b` | **CBRANCH** | `` | `(ram, 0x78d467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x78d45d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x78d462` | **BRANCH** | `` | `(ram, 0x78d5ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x78d46b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x78d470` | **COPY** | `(unique, 0x100004bd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x78d472` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x78d472` | **CBRANCH** | `` | `(ram, 0x78d474, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x78d472` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 84 | `0x78d472` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x78d472` | **BRANCH** | `` | `(ram, 0x78d472, 1)` | Unconditional jump to target address |
| 86 | `0x78d472` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x78d472` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x78d472` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x78d472` | **COPY** | `(unique, 0x100004c1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x78d476` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x78d476` | **COPY** | `(unique, 0x100004b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x78d479` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x78d479` | **CBRANCH** | `` | `(ram, 0x78d47b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x78d479` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x78d479` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x100004f9, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x78d479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000501, 4), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x78d479` | **BRANCH** | `` | `(ram, 0x78d479, 1)` | Unconditional jump to target address |
| 98 | `0x78d479` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x78d479` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100004b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x78d479` | **COPY** | `(unique, 0x100004b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 101 | `0x78d479` | **CAST** | `(unique, 0x100004f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 102 | `0x78d479` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| 103 | `0x78d479` | **CAST** | `(unique, 0x10000501, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x78d47b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x78d47d` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x78d47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x78d47d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x78d480` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x78d480` | **CBRANCH** | `` | `(ram, 0x78d4a9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x78d482` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x78d482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x78d482` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x78d482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x78d485` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 115 | `0x78d485` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 116 | `0x78d485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x78d485` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x78d488` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 119 | `0x78d488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x78d488` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x78d48b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 122 | `0x78d48b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x78d48d` | **CBRANCH** | `` | `(ram, 0x78d49f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x78d48f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x78d48f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x78d492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x78d492` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x78d495` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x78d498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x78d49a` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x10000515, 4)` | Unsigned integer less-than-or-equal (<=) |
| 131 | `0x78d49a` | **CBRANCH** | `` | `(ram, 0x78d49f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x78d49a` | **CAST** | `(unique, 0x10000515, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x78d49c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x78d49d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 135 | `0x78d49f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 136 | `0x78d49f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x78d4a3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x78d4a4` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x78d4a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x78d4a4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 141 | `0x78d4a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x78d4a7` | **CBRANCH** | `` | `(ram, 0x78d482, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x78d4a9` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 144 | `0x78d4a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x78d4a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x78d4ac` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x78d4b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x78d4b5` | **CBRANCH** | `` | `(ram, 0x78d5dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x78d4bb` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 150 | `0x78d4bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x78d4bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x78d4bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x78d4bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x78d4c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)` | Integer multiplication |
| 174 | `0x78d4c1` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 175 | `0x78d4c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 176 | `0x78d4c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x78d4c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| 178 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x78d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x78d4c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x78d4c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x78d4c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x78d4cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x78d4cd` | **CBRANCH** | `` | `(ram, 0x78d5ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x78d4d3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x78d4d6` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x78d4db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 203 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x78d4db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x78d4db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x78d4db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x78d4db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x78d4e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x78d4e2` | **CBRANCH** | `` | `(ram, 0x78d4ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x78d4e7` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x78d4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x78d4ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855f9, 8)` | Direct function call |
| 228 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x78d4ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x78d4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x78d4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x78d4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x78d4f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x78d4f3` | **CBRANCH** | `` | `(ram, 0x78d4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x78d4f5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x78d4fb` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 252 | `0x78d4fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x78d4fb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x78d4fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x78d4fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x78d4fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x78d502` | **CBRANCH** | `` | `(ram, 0x78d534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x78d506` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 259 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x78d506` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x78d506` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x78d506` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x78d506` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x78d50b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x78d50d` | **CBRANCH** | `` | `(ram, 0x78d534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x78d50f` | **LOAD** | `(unique, 0x1000052d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x78d50f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x78d50f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x78d512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x78d514` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 286 | `0x78d514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x78d514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x78d517` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 289 | `0x78d517` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 290 | `0x78d517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 291 | `0x78d517` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x78d51a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 293 | `0x78d51c` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 294 | `0x78d51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x78d51c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x78d51f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 297 | `0x78d51f` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 298 | `0x78d51f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 299 | `0x78d51f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x78d522` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 301 | `0x78d522` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x78d522` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 303 | `0x78d522` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x78d522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x78d526` | **CBRANCH** | `` | `(ram, 0x78d534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x78d52b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x78d52e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x78d534` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x78d534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x78d536` | **BRANCH** | `` | `(ram, 0x78d555, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x78d547` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a64, 8), (stack, 0xffffffffffffffc0, 4), (regi...` | Direct function call |
| 331 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x78d547` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x78d547` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x78d547` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x78d547` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x78d54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x78d54e` | **CBRANCH** | `` | `(ram, 0x78d5ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x78d554` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 354 | `0x78d555` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x78d555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x78d555` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 376 | `0x78d55c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854fe, 8), (register, 0x1c, 4), (unique, 0x6600, 4)` | Direct function call |
| 377 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x78d55c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x78d55c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x78d55c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x78d55c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x78d561` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x78d563` | **CBRANCH** | `` | `(ram, 0x78d538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x78d565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x78d565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x78d565` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x78d56a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x78d56a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x78d56d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 424 | `0x78d56f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 425 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x78d56f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x78d56f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x78d56f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x78d56f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x78d574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 446 | `0x78d577` | **CBRANCH** | `` | `(ram, 0x78d957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x78d580` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)` | Integer addition |
| 448 | `0x78d580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x78d580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x78d583` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 451 | `0x78d583` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 452 | `0x78d583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 453 | `0x78d583` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x78d58c` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 455 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100004c9, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x78d58c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x78d58c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x78d58c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x78d58c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x78d58c` | **COPY** | `(unique, 0x100004c9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x78d591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x78d591` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x78d594` | **LOAD** | `(unique, 0x10000669, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x78d594` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 480 | `0x78d594` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x78d597` | **LOAD** | `(unique, 0x1000066d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x78d597` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x78d597` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x78d59f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 485 | `0x78d59f` | **COPY** | `(unique, 0x1000045d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 486 | `0x78d59f` | **COPY** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x78d5a2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x78d5a2` | **CBRANCH** | `` | `(ram, 0x78d5a4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 489 | `0x78d5a2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 490 | `0x78d5a2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 491 | `0x78d5a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 492 | `0x78d5a2` | **BRANCH** | `` | `(ram, 0x78d5a2, 1)` | Unconditional jump to target address |
| 493 | `0x78d5a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x78d5a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000461, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x78d5a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ad, 4), (unique, 0x100004b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x78d5a2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x78d5a2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 498 | `0x78d5a2` | **COPY** | `(unique, 0x10000461, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 499 | `0x78d5a2` | **COPY** | `(unique, 0x100004b1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x78d5a9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 501 | `0x78d5a9` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 502 | `0x78d5a9` | **COPY** | `(unique, 0x100004a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x78d5ac` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x78d5ac` | **CBRANCH** | `` | `(ram, 0x78d5ae, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 505 | `0x78d5ac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 506 | `0x78d5ac` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x10000671, 4), (const, 0x1, 4)` | Integer addition |
| 507 | `0x78d5ac` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(unique, 0x10000679, 4), (const, 0x1, 4)` | Integer addition |
| 508 | `0x78d5ac` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000681, 4)` | Load value from memory address |
| 509 | `0x78d5ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000685, 4), (unique, 0x12...` | Store value to memory address |
| 510 | `0x78d5ac` | **BRANCH** | `` | `(ram, 0x78d5ac, 1)` | Unconditional jump to target address |
| 511 | `0x78d5ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x78d5ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000459, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x78d5ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004a5, 4), (unique, 0x100004a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x78d5ac` | **COPY** | `(unique, 0x10000459, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 515 | `0x78d5ac` | **COPY** | `(unique, 0x100004a9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 516 | `0x78d5ac` | **CAST** | `(unique, 0x10000671, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 517 | `0x78d5ac` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| 518 | `0x78d5ac` | **CAST** | `(unique, 0x10000679, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 519 | `0x78d5ac` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| 520 | `0x78d5ac` | **CAST** | `(unique, 0x10000681, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 521 | `0x78d5ac` | **CAST** | `(unique, 0x10000685, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x78d5ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x78d5ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x78d5b1` | **LOAD** | `(unique, 0x10000689, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x78d5b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 526 | `0x78d5b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x78d5b4` | **LOAD** | `(unique, 0x1000068d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x78d5b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x78d5b4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x78d5bc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 531 | `0x78d5bc` | **COPY** | `(unique, 0x1000044d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 532 | `0x78d5bc` | **COPY** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x78d5bf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x78d5bf` | **CBRANCH** | `` | `(ram, 0x78d5c1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 535 | `0x78d5bf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 536 | `0x78d5bf` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 537 | `0x78d5bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 538 | `0x78d5bf` | **BRANCH** | `` | `(ram, 0x78d5bf, 1)` | Unconditional jump to target address |
| 539 | `0x78d5bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x78d5bf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000044d, 4), (unique, 0x10000451, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x78d5bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000049d, 4), (unique, 0x100004a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x78d5bf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 543 | `0x78d5bf` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x78d5bf` | **COPY** | `(unique, 0x10000451, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 545 | `0x78d5bf` | **COPY** | `(unique, 0x100004a1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x78d5c3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x78d5c3` | **COPY** | `(unique, 0x10000445, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 548 | `0x78d5c3` | **COPY** | `(unique, 0x10000495, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x78d5c6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 550 | `0x78d5c6` | **CBRANCH** | `` | `(ram, 0x78d5c8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 551 | `0x78d5c6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 552 | `0x78d5c6` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(unique, 0x10000691, 4), (const, 0x1, 4)` | Integer addition |
| 553 | `0x78d5c6` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(unique, 0x10000699, 4), (const, 0x1, 4)` | Integer addition |
| 554 | `0x78d5c6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100006a1, 4)` | Load value from memory address |
| 555 | `0x78d5c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a5, 4), (unique, 0x12...` | Store value to memory address |
| 556 | `0x78d5c6` | **BRANCH** | `` | `(ram, 0x78d5c6, 1)` | Unconditional jump to target address |
| 557 | `0x78d5c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x78d5c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000445, 4), (unique, 0x10000449, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x78d5c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000495, 4), (unique, 0x10000499, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x78d5c6` | **COPY** | `(unique, 0x10000449, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 561 | `0x78d5c6` | **COPY** | `(unique, 0x1000046d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 562 | `0x78d5c6` | **COPY** | `(unique, 0x10000499, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 563 | `0x78d5c6` | **CAST** | `(unique, 0x10000691, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 564 | `0x78d5c6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| 565 | `0x78d5c6` | **CAST** | `(unique, 0x10000699, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 566 | `0x78d5c6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| 567 | `0x78d5c6` | **CAST** | `(unique, 0x100006a1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 568 | `0x78d5c6` | **CAST** | `(unique, 0x100006a5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x78d5cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 570 | `0x78d5cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000465, 4), (unique, 0x10000469, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x78d5cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x78d5ce` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 592 | `0x78d5ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x78d5ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x78d5d4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 614 | `0x78d5d7` | **CBRANCH** | `` | `(ram, 0x78d4bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x78d5df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x78d5e2` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 634 | `0x78d5e2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 635 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x78d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x78d5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x78d5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x78d5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x78d5ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x78d5ec` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x78d5ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 656 | `0x78d5ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 657 | `0x78d5f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855f9, 8)` | Direct function call |
| 658 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x78d5f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x78d5f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x78d5f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x78d5f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x78d5f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x78d5f8` | **CBRANCH** | `` | `(ram, 0x78d565, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x78d604` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x78d607` | **CALL** | `(unique, 0x10000545, 4)` | `(ram, 0x7854fe, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 682 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x78d607` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x78d607` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x78d607` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x78d607` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x78d607` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x78d60c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 704 | `0x78d611` | **CBRANCH** | `` | `(ram, 0x78d620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x78d613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x78d613` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x78d618` | **INT_DIV** | `(unique, 0x1000054d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000549, 4)` | Unsigned integer division |
| 708 | `0x78d618` | **CAST** | `(unique, 0x10000549, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 709 | `0x78d618` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x78d61e` | **BRANCH** | `` | `(ram, 0x78d623, 1)` | Unconditional jump to target address |
| | | | | | |
| 711 | `0x78d620` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x78d623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x78d626` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x78d629` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 715 | `0x78d629` | **CBRANCH** | `` | `(ram, 0x78d5cb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 716 | `0x78d629` | **COPY** | `(unique, 0x10000465, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x78d62b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x78d62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x78d62f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x78d62f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x78d635` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | Integer addition |
| 740 | `0x78d635` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x78d637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 742 | `0x78d637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x78d63d` | **CBRANCH** | `` | `(ram, 0x78d883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x78d646` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x10000555, 4), (const, 0x1, 4)` | Integer addition |
| 745 | `0x78d646` | **CAST** | `(unique, 0x10000555, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 746 | `0x78d646` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x78d647` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 748 | `0x78d64a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x78d654` | **CBRANCH** | `` | `(ram, 0x78d6e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x78d65d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 751 | `0x78d662` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Integer addition |
| 752 | `0x78d662` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x78d667` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffe0, 4)` | Integer subtraction |
| | | | | | |
| 754 | `0x78d669` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000561, 4), (unique, 0x10000565, 4)` | Integer subtraction |
| 755 | `0x78d669` | **CAST** | `(unique, 0x10000561, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 756 | `0x78d669` | **CAST** | `(unique, 0x10000565, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x78d672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 758 | `0x78d672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 759 | `0x78d672` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x78d672` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x78d672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x78d672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x78d672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x78d672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x78d675` | **CBRANCH** | `` | `(ram, 0x78d6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x78d677` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x78d67b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 768 | `0x78d67f` | **CBRANCH** | `` | `(ram, 0x78d6c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 769 | `0x78d67f` | **COPY** | `(unique, 0x10000429, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 770 | `0x78d67f` | **COPY** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x78d687` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x4, 4), (unique, 0x10000569, 4)` | Integer addition |
| 772 | `0x78d687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 773 | `0x78d687` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x78d687` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x78d687` | **CAST** | `(unique, 0x10000569, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 776 | `0x78d687` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x78d68a` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 778 | `0x78d68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x78d68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x78d68d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 781 | `0x78d68f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 782 | `0x78d68f` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 783 | `0x78d68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 784 | `0x78d68f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x78d692` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 786 | `0x78d692` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 787 | `0x78d692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 788 | `0x78d692` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x78d695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 790 | `0x78d697` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)