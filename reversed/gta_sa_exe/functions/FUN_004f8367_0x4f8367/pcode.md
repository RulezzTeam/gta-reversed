# P-code Listing: `FUN_004f8367`

> **Function:** `FUN_004f8367` | **Entry:** `0x4f8367` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f29a0` | `0x4f29a0` | — | [method.md](../FUN_004f29a0_0x4f29a0/method.md) | No |
| `FUN_004f2960` | `0x4f2960` | — | [method.md](../FUN_004f2960_0x4f2960/method.md) | No |
| `FUN_004f28a0` | `0x4f28a0` | — | [method.md](../FUN_004f28a0_0x4f28a0/method.md) | No |
| `FUN_004f2cb0` | `0x4f2cb0` | — | [method.md](../FUN_004f2cb0_0x4f2cb0/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f836d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4f836d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f836d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f836d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f836d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4f838c` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 6 | `0x4f838c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4f838c` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8 | `0x4f838c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f8392` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x156, 4)` | Integer addition |
| 10 | `0x4f8392` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x4f8392` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f83a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| 13 | `0x4f83a0` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x4f83a7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f83b2` | **CBRANCH** | `` | `(ram, 0x4f8407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4f83b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4f83ba` | **CBRANCH** | `` | `(ram, 0x4f83fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4f83ba` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4f83bc` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x4f83bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4f83bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f83bf` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x4f83bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4f83bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f83c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4f83c4` | **CBRANCH** | `` | `(ram, 0x4f83cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4f83c6` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x4f83c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f83c9` | **BRANCH** | `` | `(ram, 0x4f83ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x4f83cb` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4f83cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4f83ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4f83db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4f83e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4f83e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x4f83e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4f83e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4f83f6` | **CALL** | `` | `(ram, 0x4f29a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 39 | `0x4f83f6` | **INDIRECT** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f83f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f83f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f83f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f83f6` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4f8407` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x20c, 4)` | Integer addition |
| 45 | `0x4f8407` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4f8407` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 47 | `0x4f8407` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4f840f` | **CBRANCH** | `` | `(ram, 0x4f841c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4f840f` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4f8417` | **CALL** | `` | `(ram, 0x4f2960, 8)` | Direct function call |
| 51 | `0x4f8417` | **INDIRECT** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f8417` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f8417` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f8417` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f8417` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4f841c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 57 | `0x4f841c` | **MULTIEQUAL** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (ram, 0x8cbcfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4f841c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d0, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4f841c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4f8420` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x156, 4)` | Integer addition |
| 62 | `0x4f8420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 63 | `0x4f8420` | **INDIRECT** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f8420` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4f8420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4f8427` | **CBRANCH** | `` | `(ram, 0x4f8495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4f8427` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4f8438` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x4f8447` | **CALL** | `` | `(ram, 0x4f28a0, 8), (const, 0x13, 4), (stack, 0xc, 4), (u...` | Direct function call |
| 70 | `0x4f8447` | **INDIRECT** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4f8447` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4f8447` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f8447` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x4f844c` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x4f844c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4f844c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4f844f` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x4f844f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4f844f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4f8452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x4f8454` | **CBRANCH** | `` | `(ram, 0x4f845b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4f8456` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 83 | `0x4f8456` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4f8459` | **BRANCH** | `` | `(ram, 0x4f845e, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x4f845b` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x4f845b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4f845e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4f8479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x4f8482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4f8482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4f8485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4f8485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4f8490` | **CALL** | `` | `(ram, 0x4f2cb0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 94 | `0x4f8490` | **INDIRECT** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4f8490` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4f8490` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4f8490` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f8490` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4f84a0` | **MULTIEQUAL** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (ram, 0x8cbcfc, 4), (ram, 0x8cbcfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4f84a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4f84a0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 102 | `0x4f84a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x4f84a4` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 104 | `0x4f84a4` | **INDIRECT** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4f84a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4f84a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4f84a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4f84b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4f84c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x4f84c0` | **COPY** | `(ram, 0x8cbcfc, 4)` | `(ram, 0x8cbcfc, 4)` | Direct copy/assignment of a value |
| 111 | `0x4f84c0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |