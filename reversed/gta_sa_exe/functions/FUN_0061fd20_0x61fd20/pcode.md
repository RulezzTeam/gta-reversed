# P-code Listing: `FUN_0061fd20`

> **Function:** `FUN_0061fd20` | **Entry:** `0x61fd20` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056d270` | `0x56d270` | — | [method.md](../FUN_0056d270_0x56d270/method.md) | No |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61fd26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d270, 8)` | Direct function call |
| 1 | `0x61fd26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x61fd26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x61fd26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x61fd2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x61fd2d` | **CBRANCH** | `` | `(ram, 0x61fd3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x61fd2f` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x61fd2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x61fd2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x61fd37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x61fd3f` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x61fd3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x61fd3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x61fd48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x800, 4)` | Direct function call |
| 14 | `0x61fd48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61fd48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61fd48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x61fd4d` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x61fd4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x61fd4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x61fd50` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x61fd52` | **INT_2COMP** | `(unique, 0x10000052, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 22 | `0x61fd54` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000052, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 23 | `0x61fd5c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| | | | | | |
| 24 | `0x61fd63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 25 | `0x61fd63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x61fd63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61fd63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x61fd6f` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x61fd6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x61fd6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x61fd72` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x61fd72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x61fd72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x61fd72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x61fd77` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x61fd77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x61fd77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x61fd7a` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 39 | `0x61fd7a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x61fd7a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 41 | `0x61fd7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 42 | `0x61fd7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x61fd7e` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x61fd7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x61fd7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x61fd81` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 47 | `0x61fd81` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x61fd81` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 49 | `0x61fd81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 50 | `0x61fd81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x61fd85` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d270, 8)` | Direct function call |
| 52 | `0x61fd85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61fd85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61fd85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x61fd8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x61fd8c` | **CBRANCH** | `` | `(ram, 0x61fde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x61fd8e` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 58 | `0x61fd8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x61fd8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x61fd93` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x61fd9b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x61fda3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x61fdab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 64 | `0x61fdab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61fdab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x61fdab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x61fdb2` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0x490, 4)` | Integer addition |
| 68 | `0x61fdb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x61fdb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x61fdb8` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x61fdb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x61fdb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x61fdbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 74 | `0x61fdbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61fdbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61fdbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x61fdc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 78 | `0x61fdc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61fdc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x61fdc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x61fdca` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x61fdcd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 83 | `0x61fdd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x61fdd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x61fddc` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 86 | `0x61fddc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61fddc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61fddc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x61fde5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x61fde5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x61fde5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x61fdee` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100000b8, 4), (register, 0...` | Direct function call |
| 93 | `0x61fdee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x61fdee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x61fdee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x61fdee` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x61fd10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x61fdf8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |