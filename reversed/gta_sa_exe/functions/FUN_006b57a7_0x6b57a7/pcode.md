# P-code Listing: `FUN_006b57a7`

> **Function:** `FUN_006b57a7` | **Entry:** `0x6b57a7` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004fb8c0` | `0x4fb8c0` | — | [method.md](../FUN_004fb8c0_0x4fb8c0/method.md) | No |
| `FUN_006d0b30` | `0x6d0b30` | — | [method.md](../FUN_006d0b30_0x6d0b30/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_006e2b40` | `0x6e2b40` | — | [method.md](../FUN_006e2b40_0x6e2b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint3 | uint3 | — |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b57ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b57ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b57bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 3 | `0x6b57bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6b57bd` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x871360, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b57bd` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6b57c9` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6b57d1` | **CALL** | `` | `(ram, 0x4fb8c0, 8)` | Direct function call |
| 8 | `0x6b57d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6b57d1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6b57d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6b57dc` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x6b57dc` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6b57e1` | **CALL** | `` | `(ram, 0x6d0b30, 8)` | Direct function call |
| 14 | `0x6b57e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6b57e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6b57e1` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6b57e1` | **INDIRECT** | `(stack, 0x5, 3)` | `(stack, 0x5, 3), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x6b57ec` | **INT_LEFT** | `(stack, 0x4, 4)` | `(unique, 0x10000030, 4), (const, 0x8, 4)` | Left bit shift |
| 19 | `0x6b57ec` | **INT_ZEXT** | `(unique, 0x10000030, 4)` | `(stack, 0x5, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x6b57f1` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 21 | `0x6b57f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b57f1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6b57f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6b57f8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6b5800` | **CALL** | `` | `(ram, 0x6e2b40, 8)` | Direct function call |
| 26 | `0x6b5800` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b5800` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b5800` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6b580a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6b5814` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x6b5814` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |