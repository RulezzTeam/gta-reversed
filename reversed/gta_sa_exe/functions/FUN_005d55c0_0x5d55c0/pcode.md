# P-code Listing: `FUN_005d55c0`

> **Function:** `FUN_005d55c0` | **Entry:** `0x5d55c0` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short[2] | short[2 | — |
| undefined2[2] | undefined2[2 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d55cc` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000009d, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d55cc` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d55cc` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d55cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d55cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d55cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d55cc` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x96a7c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5d55d9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d55dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96a7c4, 4)` | Signed integer less-than (<) |
| 9 | `0x5d55dd` | **CBRANCH** | `` | `(ram, 0x5d5620, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5d55e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d55e0` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d55e0` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5d55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5d55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5d55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5d55e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5d55e7` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x5d55e7` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d55e7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d55e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d55e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d55e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5d55ec` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x5d55f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5d55f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5d55fa` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0x5d55fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x5d55fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5d5600` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x5d5602` | **CBRANCH** | `` | `(ram, 0x5d5608, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5d5604` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5d5606` | **BRANCH** | `` | `(ram, 0x5d560f, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x5d5608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x5d560a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x5d560d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5d560f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x5d560f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5d560f` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d560f` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d560f` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0x96a720, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x5d560f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000099, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5d561b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5d561e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x96a7c4, 4)` | Signed integer less-than (<) |
| 44 | `0x5d561e` | **CBRANCH** | `` | `(ram, 0x5d55e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5d5620` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d5620` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5d5620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5d5620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5d5620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d5620` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5d5627` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 52 | `0x5d5627` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d5627` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d5627` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d5627` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d5627` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d5627` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5d562c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (stack, 0xfffffffffffffff4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x5d5634` | **INT_NOTEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000d2, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x5d5638` | **CBRANCH** | `` | `(ram, 0x5d56dc, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5d5638` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d5638` | **MULTIEQUAL** | `(unique, 0x100000ca, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5d5638` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5d5638` | **MULTIEQUAL** | `(unique, 0x100000d2, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5d5638` | **MULTIEQUAL** | `(unique, 0x100000d4, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d5638` | **MULTIEQUAL** | `(unique, 0x100000d6, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x5d5646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5d5646` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5d5649` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x5d5649` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x5d564c` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 72 | `0x5d564c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x5d564c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 74 | `0x5d564c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5d5650` | **CBRANCH** | `` | `(ram, 0x5d5656, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5d5652` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5d5654` | **BRANCH** | `` | `(ram, 0x5d565f, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x5d5656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x5d5658` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x5d565b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 81 | `0x5d565f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d565f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x5d5666` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 84 | `0x5d5666` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(unique, 0x100000ca, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d5666` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(unique, 0x100000ce, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d5666` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x100000d2, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d5666` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x100000d4, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d5666` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(unique, 0x100000d6, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5d566b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x5d5672` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 91 | `0x5d5672` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d5672` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d5672` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d5672` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d5672` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5d567a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x5d567c` | **CBRANCH** | `` | `(ram, 0x5d56be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5d5683` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x5d5683` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 100 | `0x5d5683` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d5683` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d5683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5d568c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5d5690` | **CBRANCH** | `` | `(ram, 0x5d56b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5d5698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5d5698` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5d569b` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 108 | `0x5d569e` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x5d569e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x5d569e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 111 | `0x5d569e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5d56a2` | **CBRANCH** | `` | `(ram, 0x5d56ab, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5d56a6` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 114 | `0x5d56a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x5d56a6` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d56a6` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d56a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5d56a9` | **BRANCH** | `` | `(ram, 0x5d56be, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x5d56ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x5d56ad` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 121 | `0x5d56b0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 122 | `0x5d56b2` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 123 | `0x5d56b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 124 | `0x5d56b2` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d56b2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d56b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5d56b5` | **BRANCH** | `` | `(ram, 0x5d56be, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x5d56b7` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 129 | `0x5d56b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x5d56b7` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5d56b7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5d56b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5d56be` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5d56be` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5d56be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x5d56c5` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 137 | `0x5d56c5` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5d56c5` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5d56c5` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5d56c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5d56c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5d56c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x5d56ca` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (stack, 0xfffffffffffffff4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 144 | `0x5d56dc` | **COPY** | `(ram, 0x96a7c4, 4)` | `(unique, 0x100000ca, 4)` | Direct copy/assignment of a value |
| 145 | `0x5d56dc` | **COPY** | `(ram, 0x96a7d8, 4)` | `(unique, 0x100000ce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5d56dd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 147 | `0x5d56dd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 148 | `0x5d56dd` | **INT_RIGHT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000f8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x5d56dd` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5d56e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x5d56e3` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 152 | `0x5d56e3` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |