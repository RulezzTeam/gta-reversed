# P-code Listing: `FUN_005161a0`

> **Function:** `FUN_005161a0` | **Entry:** `0x5161a0` | **Total ops:** 359

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_004058ee` | `0x509a30` | — | [method.md](../thunk_FUN_004058ee_0x509a30/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| short | short | — |
| short[2] | short[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5161b3` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5161b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5161bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5161cc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5161d0` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0xc, 4), (const, 0x41f00000, ...` | Direct function call |
| 5 | `0x5161d0` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5161d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5161dd` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5161e5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff80, 2)` | Signed integer less-than (<) |
| 20 | `0x5161e5` | **CBRANCH** | `` | `(ram, 0x5163eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5161f0` | **MULTIEQUAL** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (ram, 0x8cc8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5161f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5161f0` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5161f0` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x5161f0` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x5161f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 39 | `0x5161f3` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x5161f3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001f9, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5161f7` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 42 | `0x5161f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5161f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5161fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5161fa` | **INT_AND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x5161fc` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x5161fc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000209, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x516200` | **CBRANCH** | `` | `(ram, 0x51620d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x516202` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 50 | `0x516202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x516207` | **CBRANCH** | `` | `(ram, 0x5163c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x51620d` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x51620d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x51620d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x516210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x516212` | **CBRANCH** | `` | `(ram, 0x516227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x516216` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 58 | `0x516216` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x516216` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x51621b` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x51621b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x51621b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x516222` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 76 | `0x516222` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x516222` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x516227` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x516227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x516227` | **MULTIEQUAL** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (ram, 0x8cc8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x516227` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x516227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x51622a` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 108 | `0x51622a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x51622a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x516235` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x516238` | **CBRANCH** | `` | `(ram, 0x5163c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x51623e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x516240` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 114 | `0x516240` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x516240` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x516240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x516245` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509a30, 8), (register, 0x4, 4)` | Direct function call |
| 118 | `0x516245` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x516245` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x51624d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x51624f` | **CBRANCH** | `` | `(ram, 0x5163c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x516255` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x516255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x516255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x516258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x51625a` | **CBRANCH** | `` | `(ram, 0x516261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x51625c` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 140 | `0x51625c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x51625f` | **BRANCH** | `` | `(ram, 0x516264, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x516261` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 143 | `0x516261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x516264` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 145 | `0x516264` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x516266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 147 | `0x516266` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x516268` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x516268` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x51626b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x51626b` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 152 | `0x51626b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x516270` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x516274` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x516276` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000d8, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x516278` | **FLOAT_SQRT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000b8, 4)` | Floating-point square root |
| | | | | | |
| 157 | `0x51627e` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x51628a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40a00000, 4), (unique, 0x100000c0, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x51628d` | **CBRANCH** | `` | `(ram, 0x5163c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x516299` | **FLOAT_SUB** | `(unique, 0x100001c1, 4)` | `(ram, 0x8cc8d8, 4), (unique, 0x100000c0, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x51629d` | **FLOAT_ABS** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4)` | Floating-point absolute value |
| | | | | | |
| 162 | `0x51629f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c5, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point less-than |
| | | | | | |
| 163 | `0x5162a8` | **CBRANCH** | `` | `(ram, 0x5163c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x5162b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 165 | `0x5162b0` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5162b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x5162b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x5162b7` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 181 | `0x5162b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5162ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x5162c0` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x5162c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5162c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5162c7` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x5162c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x5162c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5162ce` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x5162ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5162ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5162d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x5162d3` | **CBRANCH** | `` | `(ram, 0x5162e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5162d7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 195 | `0x5162d7` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5162d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x5162dc` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 210 | `0x5162dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x5162dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5162e3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 213 | `0x5162e3` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5162e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5162e8` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 228 | `0x5162e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x5162e8` | **MULTIEQUAL** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (ram, 0x8cc8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5162e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5162e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5162eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x5162f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x5162f6` | **CALL** | `(unique, 0x10000299, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 247 | `0x5162f6` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5162f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5162f6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5162fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 263 | `0x516305` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 264 | `0x516305` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x516307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x516307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x51630e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x51630e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x516321` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x516321` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 271 | `0x516321` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x51633b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x51633b` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 274 | `0x51633b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x51634e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 276 | `0x51634e` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000124, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000130, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000013c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000251, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000255, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x51634e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000259, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x51634e` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| 291 | `0x51634e` | **COPY** | `(unique, 0x10000255, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| 292 | `0x51634e` | **COPY** | `(unique, 0x10000259, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x516357` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 294 | `0x516357` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x51636b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x51636b` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 297 | `0x51636b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x516372` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x51637f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x516383` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x516383` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 302 | `0x516383` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x51638b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 304 | `0x51638b` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000014c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000168, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000184, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51638b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x516393` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x516395` | **CBRANCH** | `` | `(ram, 0x5163c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x51639d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x51639f` | **FLOAT_SUB** | `(unique, 0x100001d8, 4)` | `(ram, 0x8cc8d8, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 322 | `0x5163ae` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 323 | `0x5163ae` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x5163b4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x5163bc` | **FLOAT_ABS** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4)` | Floating-point absolute value |
| | | | | | |
| 326 | `0x5163be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 327 | `0x5163be` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5163be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x5163c1` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x5163c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 331 | `0x5163c5` | **INDIRECT** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5163c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5163c8` | **MULTIEQUAL** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (ram, 0x8cc8d8, 4), (ram, 0x8cc8d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5163c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5163c8` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 348 | `0x5163ce` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 2), (stack, 0xffffffffffffff80, 2)` | Signed integer less-than (<) |
| 349 | `0x5163ce` | **CBRANCH** | `` | `(ram, 0x5161f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x5163d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x5163dc` | **CBRANCH** | `` | `(ram, 0x5163eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x5163df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x5163e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 354 | `0x5163e8` | **COPY** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x5163eb` | **MULTIEQUAL** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4), (ram, 0x8cc8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x5163ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x5163f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 358 | `0x5163f5` | **COPY** | `(ram, 0x8cc8d8, 4)` | `(ram, 0x8cc8d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |