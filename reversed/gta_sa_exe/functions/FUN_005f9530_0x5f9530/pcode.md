# P-code Listing: `FUN_005f9530`

> **Function:** `FUN_005f9530` | **Entry:** `0x5f9530` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f7540` | `0x5f7540` | — | [method.md](../FUN_005f7540_0x5f7540/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0063b970` | `0x63b970` | — | [method.md](../FUN_0063b970_0x63b970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9530` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f9532` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e203, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5f953d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f953d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5f9559` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5f955b` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x5f955b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5f955e` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5f9562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x5f9562` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5f9562` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5f9562` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000110, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5f9562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5f9562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5f9562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5f9564` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x5f9566` | **CBRANCH** | `` | `(ram, 0x5f96ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5f956c` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 18 | `0x5f956c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x5f956c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f9572` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x5f9572` | **INT_AND** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x5f9575` | **CBRANCH** | `` | `(ram, 0x5f95ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5f9577` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 24 | `0x5f9577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5f9577` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5f957d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5f957f` | **CBRANCH** | `` | `(ram, 0x5f95ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5f958d` | **CALL** | `` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 29 | `0x5f958d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f958d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5f958d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5f958d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5f9596` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5f95a1` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 35 | `0x5f95a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5f95a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5f95a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5f95a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5f95b3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5f95b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x5f95bf` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x5f95bf` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5f95c7` | **CALL** | `` | `(ram, 0x5f7540, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 44 | `0x5f95c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f95c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f95c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f95c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5f95c7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5f95d0` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000fc, 4), (const, 0x8, 4)` | Left bit shift |
| 50 | `0x5f95d0` | **INT_ZEXT** | `(unique, 0x100000fc, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x5f95dc` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 52 | `0x5f95dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5f95dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5f95dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5f95dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5f95e5` | **BRANCH** | `` | `(ram, 0x5f96ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x5f95f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2ce, 4)` | Direct function call |
| 58 | `0x5f95f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5f95f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5f95f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5f95f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5f95fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x5f95fc` | **CBRANCH** | `` | `(ram, 0x5f9605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5f95fe` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 65 | `0x5f95fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5f95fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5f9601` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5f9603` | **CBRANCH** | `` | `(ram, 0x5f9628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5f9610` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2bc, 4)` | Direct function call |
| 70 | `0x5f9610` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5f9610` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5f9610` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5f9610` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5f9615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x5f9617` | **CBRANCH** | `` | `(ram, 0x5f96ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5f961d` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 77 | `0x5f961d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5f961d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5f9620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x5f9622` | **CBRANCH** | `` | `(ram, 0x5f96ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5f9628` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 82 | `0x5f9628` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5f9628` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5f9628` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5f9628` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5f9628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5f9628` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5f9628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5f9628` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5f9628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x5f9646` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 92 | `0x5f9646` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5f9646` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5f9646` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5f9646` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5f9651` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x5f9655` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfa, 4)` | Integer addition |
| | | | | | |
| 98 | `0x5f9662` | **CALL** | `` | `(ram, 0x63b8c0, 8), (register, 0x14, 4), (const, 0x0, 4),...` | Direct function call |
| 99 | `0x5f9662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5f9662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5f9662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f9662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5f966b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5f9676` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 105 | `0x5f9676` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5f9676` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5f9676` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5f9676` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5f9688` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 110 | `0x5f968c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x5f9694` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x5f9694` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5f969c` | **CALL** | `` | `(ram, 0x5f7540, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 114 | `0x5f969c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5f969c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5f969c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5f969c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5f969c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5f96a5` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 120 | `0x5f96b1` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 121 | `0x5f96b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5f96b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5f96b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5f96b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x5f96ba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 126 | `0x5f96ba` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5f96ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5f96ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x5f96c5` | **CALL** | `` | `(ram, 0x63b970, 8)` | Direct function call |
| 130 | `0x5f96c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5f96c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5f96c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5f96c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5f96ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5f96ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5f96ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5f96ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5f96ce` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x5f96d1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 140 | `0x5f96e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xdab, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 141 | `0x5f96e1` | **CBRANCH** | `` | `(ram, 0x5f9562, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5f96f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5f96f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5f9701` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x5f9701` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |