# P-code Listing: `FUN_007b1da3`

> **Function:** `FUN_007b1da3` | **Entry:** `0x7b1da3` | **Total ops:** 210

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1daa` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7b1db2` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 2 | `0x7b1db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7b1db2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7b1db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7b1dbf` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x7b1dcc` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b1dcc` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x12, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x7b1dd0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7b1de0` | **CALL** | `(unique, 0x1000016c, 4)` | `(ram, 0x7aeeca, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 10 | `0x7b1de0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b1de0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b1de0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000164, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b1de0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b1de0` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 15 | `0x7b1de0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7b1de5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7b1dea` | **CBRANCH** | `` | `(ram, 0x7b1e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7b1df5` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x7b1dfd` | **CALL** | `(unique, 0x10000170, 4)` | `(ram, 0x7aeeca, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 20 | `0x7b1dfd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7b1dfd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7b1dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7b1dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7b1dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b1dfd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b1e02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7b1e07` | **CBRANCH** | `` | `(ram, 0x7b1ef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7b1e11` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7b1e1b` | **CALL** | `(unique, 0x10000174, 4)` | `(ram, 0x7aeeca, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 30 | `0x7b1e1b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b1e1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7b1e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7b1e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7b1e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7b1e1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7b1e20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7b1e25` | **CBRANCH** | `` | `(ram, 0x7b1ef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7b1e2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7b1e2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7b1e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7b1e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7b1e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x7b1e2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 44 | `0x7b1e2d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7b1e2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7b1e2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7b1e2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7b1e2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7b1e32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x7b1e35` | **CBRANCH** | `` | `(ram, 0x7b1e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7b1e39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 52 | `0x7b1e39` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b1e39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b1e39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b1e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b1e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x7b1e43` | **BRANCH** | `` | `(ram, 0x7b1e4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x7b1e45` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7b1e4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x7b1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7b1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7b1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7b1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7b1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7b1e4c` | **COPY** | `(unique, 0x1000011c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7b1e4e` | **CBRANCH** | `` | `(ram, 0x7b1e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7b1e5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x7b1e61` | **CBRANCH** | `` | `(ram, 0x7b1e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7b1e63` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4000000, 4)` | Bitwise OR |
| | | | | | |
| 70 | `0x7b1e68` | **BRANCH** | `` | `(ram, 0x7b1e6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x7b1e6a` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3000000, 4)` | Bitwise OR |
| | | | | | |
| 72 | `0x7b1e6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x7b1e76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (register, 0x18, ...` | Direct function call |
| 74 | `0x7b1e76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7b1e76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b1e76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b1e76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7b1e76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x7b1e7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x7b1e7d` | **CBRANCH** | `` | `(ram, 0x7b1efc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7b1e84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 82 | `0x7b1e84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b1e84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b1e84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b1e84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b1e84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7b1e89` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x7b1e8b` | **CBRANCH** | `` | `(ram, 0x7b1efc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7b1e90` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x1000011c, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x7b1e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7b1e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7b1e95` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7b1e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 94 | `0x7b1e95` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7b1e9f` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 96 | `0x7b1e9f` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 97 | `0x7b1e9f` | **COPY** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7b1ea2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x7b1ea2` | **CBRANCH** | `` | `(ram, 0x7b1ea4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7b1ea2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 101 | `0x7b1ea2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x7b1ea2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 103 | `0x7b1ea2` | **BRANCH** | `` | `(ram, 0x7b1ea2, 1)` | Unconditional jump to target address |
| 104 | `0x7b1ea2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000120, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7b1ea2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7b1ea2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7b1ea2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7b1ea2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7b1ea2` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 110 | `0x7b1ea2` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7b1ea6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x7b1ea6` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 113 | `0x7b1ea6` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7b1ea9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x7b1ea9` | **CBRANCH** | `` | `(ram, 0x7b1eab, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7b1ea9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 117 | `0x7b1ea9` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x7b1ea9` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x7b1ea9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 120 | `0x7b1ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000194, 4), (unique, 0x12...` | Store value to memory address |
| 121 | `0x7b1ea9` | **BRANCH** | `` | `(ram, 0x7b1ea9, 1)` | Unconditional jump to target address |
| 122 | `0x7b1ea9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7b1ea9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7b1ea9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000158, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7b1ea9` | **COPY** | `(unique, 0x10000138, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 126 | `0x7b1ea9` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 127 | `0x7b1ea9` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 128 | `0x7b1ea9` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 129 | `0x7b1ea9` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 130 | `0x7b1ea9` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 131 | `0x7b1ea9` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 132 | `0x7b1ea9` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7b1eab` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7b1eab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7b1eab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7b1eb3` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x7b1eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7b1eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7b1eb8` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 140 | `0x7b1eb8` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7b1ebb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x7b1ebb` | **CBRANCH** | `` | `(ram, 0x7b1ebd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7b1ebb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 144 | `0x7b1ebb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 145 | `0x7b1ebb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 146 | `0x7b1ebb` | **BRANCH** | `` | `(ram, 0x7b1ebb, 1)` | Unconditional jump to target address |
| 147 | `0x7b1ebb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7b1ebb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7b1ebb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7b1ebb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7b1ebb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7b1ebb` | **COPY** | `(unique, 0x10000130, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 153 | `0x7b1ebb` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7b1ebf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x7b1ebf` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 156 | `0x7b1ebf` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7b1ec2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x7b1ec2` | **CBRANCH** | `` | `(ram, 0x7b1ec4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7b1ec2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 160 | `0x7b1ec2` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x7b1ec2` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x1, 4)` | Integer addition |
| 162 | `0x7b1ec2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4)` | Load value from memory address |
| 163 | `0x7b1ec2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4), (unique, 0x12...` | Store value to memory address |
| 164 | `0x7b1ec2` | **BRANCH** | `` | `(ram, 0x7b1ec2, 1)` | Unconditional jump to target address |
| 165 | `0x7b1ec2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7b1ec2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7b1ec2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7b1ec2` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 169 | `0x7b1ec2` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 170 | `0x7b1ec2` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 171 | `0x7b1ec2` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| 172 | `0x7b1ec2` | **CAST** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 173 | `0x7b1ec2` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 174 | `0x7b1ec2` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 175 | `0x7b1ec2` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7b1ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 177 | `0x7b1ecb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4), (const...` | Store value to memory address |
| | | | | | |
| 178 | `0x7b1ed0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x7b1ed2` | **CBRANCH** | `` | `(ram, 0x7b1ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7b1ed4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (const...` | Store value to memory address |
| | | | | | |
| 181 | `0x7b1edc` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 182 | `0x7b1edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7b1edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7b1edf` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x7b1ee2` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 186 | `0x7b1ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 187 | `0x7b1ee2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7b1ee5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x7b1ee7` | **CBRANCH** | `` | `(ram, 0x7b1ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7b1eeb` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 191 | `0x7b1eeb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7b1eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7b1eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7b1eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x7b1ef0` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 196 | `0x7b1ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7b1ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7b1ef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7b1ef6` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 200 | `0x7b1ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 201 | `0x7b1ef6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7b1efc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 203 | `0x7b1efc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x7b1efc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x7b1efc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7b1f00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 207 | `0x7b1f00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 208 | `0x7b1f00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x7b1f00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |