# P-code Listing: `FUN_00408cb0`

> **Function:** `FUN_00408cb0` | **Entry:** `0x408cb0` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |
| `FUN_007ec810` | `0x7ec810` | — | [method.md](../FUN_007ec810_0x7ec810/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_00537450` | `0x537450` | — | [method.md](../FUN_00537450_0x537450/method.md) | No |
| `thunk_FUN_015662f0` | `0x408000` | — | [method.md](../thunk_FUN_015662f0_0x408000/method.md) | No |
| `FUN_00731a70` | `0x731a70` | — | [method.md](../FUN_00731a70_0x731a70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d3ff0` | `0x4d3ff0` | — | [method.md](../FUN_004d3ff0_0x4d3ff0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_00731e40` | `0x731e40` | — | [method.md](../FUN_00731e40_0x731e40/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408cbc` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x408cbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x408cbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x408cbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 4 | `0x408cbf` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x408cc6` | **CBRANCH** | `` | `(ram, 0x408ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x408cce` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 7 | `0x408cce` | **CBRANCH** | `` | `(ram, 0x408cdc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x408cd7` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 9 | `0x408cd7` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x408cdc` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x408cdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x408ce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x408ce3` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x408ce4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x408ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014b, 4)` | Load value from memory address |
| 16 | `0x408ce4` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x408ce4` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x408cf0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x408cf9` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x408d03` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x408d0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec810, 8), (unique, 0x1000011f, 4), (const, 0x0,...` | Direct function call |
| 22 | `0x408d0b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x408d0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x408d0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x408d0b` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8e48ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x408d1b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 27 | `0x408d1b` | **CBRANCH** | `` | `(ram, 0x408d89, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x408d1d` | **LOAD** | `(unique, 0x1000014f, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x408d1d` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x408d1d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000137, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x408d1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x408d28` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0xa, 4)` | Integer addition |
| 33 | `0x408d28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x408d28` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x408d28` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 36 | `0x408d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x408d2d` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x408d2d` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x408d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x408d2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x408d34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x537450, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 42 | `0x408d34` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x408d34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x408d34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x408d3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x408d40` | **CBRANCH** | `` | `(ram, 0x408d4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x408d40` | **COPY** | `(unique, 0x1000011e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x408d43` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x408000, 8), (stack, 0x8, 4)` | Direct function call |
| 49 | `0x408d43` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x408d43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x408d43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x408d4d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x1000011e, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x408d4d` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x408d4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x408d4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x408d51` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 57 | `0x408d51` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x408d51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x408d51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x408d5a` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0xa, 4)` | Integer addition |
| 61 | `0x408d5a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x408d5a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x408d5a` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 64 | `0x408d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x408d5f` | **CALL** | `` | `(ram, 0x731a70, 8), (register, 0x8, 4)` | Direct function call |
| 66 | `0x408d5f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x408d5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x408d5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x408d68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x408d6d` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 71 | `0x408d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x408d6d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x408d6d` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x408d6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x408d6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x408d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x408d70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x408d73` | **CBRANCH** | `` | `(ram, 0x408dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x408d73` | **COPY** | `(unique, 0x10000147, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x408d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x408d7b` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 82 | `0x408d7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x408d7b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x408d7b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x408d7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x408d7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x408d7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x408d7f` | **CALL** | `` | `(ram, 0x4d3ff0, 8), (register, 0x0, 4)` | Direct function call |
| 89 | `0x408d7f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x408d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x408d7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x408d87` | **BRANCH** | `` | `(ram, 0x408dbb, 1)` | Unconditional jump to target address |
| 93 | `0x408d87` | **COPY** | `(unique, 0x10000148, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x408d8f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 95 | `0x408d8f` | **CBRANCH** | `` | `(ram, 0x408db7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x408d91` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 97 | `0x408d98` | **CALL** | `` | `(ram, 0x731a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 98 | `0x408d98` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x408d98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x408d98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x408d9f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x731e40, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 102 | `0x408d9f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x408d9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x408d9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x408da6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 106 | `0x408dad` | **CALL** | `` | `(ram, 0x731a70, 8), (unique, 0x6800, 4)` | Direct function call |
| 107 | `0x408dad` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x408dad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x408dad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x408db5` | **BRANCH** | `` | `(ram, 0x408dbb, 1)` | Unconditional jump to target address |
| 111 | `0x408db5` | **COPY** | `(unique, 0x10000149, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x408db7` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x408db7` | **COPY** | `(unique, 0x1000014a, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x408dbb` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000147, 1), (unique, 0x10000148, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x408dbb` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x408dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x408dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x408dbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x408dc1` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 120 | `0x408dc1` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x408dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x408dc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x408dc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 124 | `0x408dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016b, 4)` | Load value from memory address |
| 125 | `0x408dc6` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x408dc6` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x408dd5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x408dd8` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8e4cb4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 129 | `0x408ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x408ddd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x408ddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 132 | `0x408ddd` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x408de4` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x408deb` | **CBRANCH** | `` | `(ram, 0x408e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x408dee` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 136 | `0x408dee` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(register, 0x8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x408dee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x408dee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x408df3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 140 | `0x408df3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x408df3` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x408dfc` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x8, 4), (unique, 0x17000, 1)` | Direct function call |
| 143 | `0x408dfc` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x408dfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x408dfc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x408e05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x408e0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 148 | `0x408e0b` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x408e0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x408e13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x408e13` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |