# P-code Listing: `FUN_005df560`

> **Function:** `FUN_005df560` | **Entry:** `0x5df560` | **Total ops:** 525

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059bdd0` | `0x59bdd0` | — | [method.md](../FUN_0059bdd0_0x59bdd0/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059a840` | `0x59a840` | — | [method.md](../FUN_0059a840_0x59a840/method.md) | No |
| `FUN_0059aa40` | `0x59aa40` | — | [method.md](../FUN_0059aa40_0x59aa40/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df560` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5df562` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d875, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5df56d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5df56d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5df587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x5df587` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5df587` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000035e, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5df587` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5df587` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5df587` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5df587` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5df587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5df587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5df587` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5df587` | **COPY** | `(unique, 0x1000035e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5df594` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x12e, 4)` | Direct function call |
| 16 | `0x5df594` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5df594` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5df594` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5df594` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5df594` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5df594` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5df594` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5df594` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5df594` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5df59c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x5df59c` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5df59c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5df59c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5df59c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5df59c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5df59c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5df59c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5df59c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5df59c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5df5a5` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x5df5a9` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| 37 | `0x5df5a9` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5df5ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x20, 4)` | Direct function call |
| 39 | `0x5df5ab` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5df5ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5df5ab` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5df5ab` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5df5ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5df5ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5df5ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5df5ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5df5ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5df5b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 49 | `0x5df5b3` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5df5b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5df5b3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5df5b3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5df5b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5df5b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5df5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5df5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5df5b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5df5b8` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 59 | `0x5df5bb` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 60 | `0x5df5bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5df5c2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5df5c9` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5df5c9` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5df5cb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x5df5cb` | **CBRANCH** | `` | `(ram, 0x5df5cd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5df5cb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x5df5cb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 68 | `0x5df5cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 69 | `0x5df5cb` | **BRANCH** | `` | `(ram, 0x5df5cb, 1)` | Unconditional jump to target address |
| 70 | `0x5df5cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5df5cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5df5cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000035a, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5df5cb` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5df5cb` | **MULTIEQUAL** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (ram, 0x8d21e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5df5cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5df5cb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5df5cb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5df5cb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5df5cb` | **COPY** | `(unique, 0x1000034a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 80 | `0x5df5cb` | **COPY** | `(unique, 0x1000035a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5df5d2` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0xc, 4), (const, 0x0, 4)` | Direct function call |
| 82 | `0x5df5d2` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5df5d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5df5d2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5df5d2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5df5d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5df5d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5df5d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5df5d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5df5d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5df5da` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5df5e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x1f, 4)` | Direct function call |
| 93 | `0x5df5e5` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5df5e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5df5e5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5df5e5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5df5e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5df5e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5df5e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5df5e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5df5e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x5df5ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 103 | `0x5df5ed` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5df5ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5df5ed` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5df5ed` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5df5ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5df5ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5df5ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5df5ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5df5ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5df5f5` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 113 | `0x5df5f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 114 | `0x5df604` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 115 | `0x5df604` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5df604` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5df604` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5df604` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5df604` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5df604` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5df604` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5df604` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5df604` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x5df609` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x5df611` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x5df619` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x5df619` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5df621` | **CALL** | `` | `(ram, 0x59bdd0, 8), (unique, 0x7f00, 4), (unique, 0x7f00, 4)` | Direct function call |
| 129 | `0x5df621` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5df621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5df621` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5df621` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5df621` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5df621` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5df621` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5df621` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5df621` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5df621` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x5df626` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x5df62b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x5df633` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x5df638` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5df640` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 144 | `0x5df640` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5df640` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5df640` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5df640` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5df640` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5df640` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5df640` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5df640` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5df640` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5df640` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x5df64d` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 155 | `0x5df655` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 156 | `0x5df655` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5df655` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5df655` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5df655` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5df655` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5df655` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5df655` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5df655` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5df655` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x5df65e` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x5df65e` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5df666` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 168 | `0x5df666` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5df666` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5df666` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5df666` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5df666` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5df666` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5df666` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5df666` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5df666` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5df666` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x5df66d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x5df672` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5df677` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x5df680` | **CALL** | `` | `(ram, 0x59a840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 182 | `0x5df680` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5df680` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5df680` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5df680` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5df680` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5df680` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5df680` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5df680` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5df680` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5df680` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x5df68a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d21e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x5df68c` | **CBRANCH** | `` | `(ram, 0x5df69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5df692` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(register, 0xc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x5df69c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0xc, 4), (unique, 0x1000019a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x5df6b1` | **CALL** | `` | `(ram, 0x59aa40, 8), (stack, 0xfffffffffffffec4, 4), (stac...` | Direct function call |
| 197 | `0x5df6b1` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5df6b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5df6b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5df6b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5df6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5df6b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5df6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5df6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x5df6b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5df6bb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x5df6c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x5df6c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 209 | `0x5df6c8` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5df6c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5df6c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5df6c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5df6c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5df6c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5df6c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5df6c8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x5df6d5` | **PIECE** | `(unique, 0x1000036a, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| 218 | `0x5df6d5` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5df6dd` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 220 | `0x5df6dd` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5df6dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5df6dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5df6dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5df6dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5df6dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5df6dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5df6e6` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 228 | `0x5df6e6` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5df6ee` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 230 | `0x5df6ee` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5df6ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5df6ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5df6ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5df6ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5df6ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5df6ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5df6ee` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x5df6f7` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 239 | `0x5df6f7` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5df6f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5df6f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5df6f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5df6f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5df6f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5df6f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5df6f7` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x5df702` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x12d, 4)` | Direct function call |
| 248 | `0x5df702` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5df702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5df702` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5df702` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5df702` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5df702` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5df702` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5df702` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x5df70a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 257 | `0x5df70a` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5df70a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5df70a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5df70a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5df70a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5df70a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5df70a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5df70a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x5df713` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x5df717` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| 267 | `0x5df717` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x5df719` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x16, 4)` | Direct function call |
| 269 | `0x5df719` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5df719` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5df719` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5df719` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5df719` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5df719` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5df719` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5df719` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5df721` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 278 | `0x5df721` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5df721` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5df721` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5df721` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5df721` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5df721` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5df721` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5df721` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x5df726` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 287 | `0x5df729` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 288 | `0x5df729` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5df730` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x5df737` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x5df737` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x5df739` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 293 | `0x5df739` | **CBRANCH** | `` | `(ram, 0x5df73b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 294 | `0x5df739` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 295 | `0x5df739` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 296 | `0x5df739` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 297 | `0x5df739` | **BRANCH** | `` | `(ram, 0x5df739, 1)` | Unconditional jump to target address |
| 298 | `0x5df739` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5df739` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000033e, 4), (unique, 0x10000342, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5df739` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5df739` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5df739` | **MULTIEQUAL** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (ram, 0x8d21e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5df739` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5df739` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5df739` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5df739` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x5df739` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 308 | `0x5df739` | **COPY** | `(unique, 0x10000352, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5df740` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0xc, 4), (const, 0x0, 4)` | Direct function call |
| 310 | `0x5df740` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5df740` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5df740` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5df740` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5df740` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5df740` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5df740` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5df740` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x5df748` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x15, 4)` | Direct function call |
| 319 | `0x5df748` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5df748` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5df748` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5df748` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5df748` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5df748` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5df748` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5df748` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x5df750` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 328 | `0x5df750` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5df750` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5df750` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5df750` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5df750` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5df750` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5df750` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5df750` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x5df758` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 337 | `0x5df75b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 338 | `0x5df767` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 339 | `0x5df767` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5df767` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5df767` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5df767` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5df767` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5df767` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5df767` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5df767` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x5df76c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x5df774` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x5df779` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59bdd0, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| 350 | `0x5df779` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5df779` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5df779` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5df779` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5df779` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5df779` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5df779` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5df779` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x5df789` | **PIECE** | `(unique, 0x10000376, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| 359 | `0x5df789` | **CAST** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x5df791` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 361 | `0x5df791` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5df791` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5df791` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5df791` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5df791` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5df791` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5df791` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x5df79a` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x5df7a2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 370 | `0x5df7a2` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5df7a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5df7a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5df7a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5df7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5df7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5df7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5df7a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x5df7a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x5df7ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x5df7b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x5df7b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 382 | `0x5df7b9` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5df7b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5df7b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5df7b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5df7b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5df7b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5df7b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5df7b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x5df7c6` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x5df7ce` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 392 | `0x5df7ce` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5df7ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5df7ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5df7ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5df7ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5df7ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5df7ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5df7ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x5df7d7` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x5df7df` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 402 | `0x5df7df` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5df7df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5df7df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5df7df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5df7df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5df7df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5df7df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5df7df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5df7df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x5df7e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x5df7eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x5df7f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x5df7f9` | **CALL** | `` | `(ram, 0x59a840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 415 | `0x5df7f9` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5df7f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5df7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5df7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5df7f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5df7f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5df7f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5df7f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5df7f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x5df803` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d21e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x5df809` | **CBRANCH** | `` | `(ram, 0x5df819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x5df80f` | **FLOAT_MULT** | `(unique, 0x10000282, 4)` | `(register, 0x1c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x5df819` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x1c, 4), (unique, 0x10000282, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x5df82e` | **CALL** | `` | `(ram, 0x59aa40, 8), (stack, 0xfffffffffffffeb8, 4), (regi...` | Direct function call |
| 429 | `0x5df82e` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5df82e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5df82e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5df82e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5df82e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5df82e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5df82e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5df82e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5df82e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x5df833` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x5df838` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x5df840` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x5df845` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 442 | `0x5df845` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5df845` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5df845` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5df845` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5df845` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5df845` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5df845` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5df845` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5df845` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x5df852` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x5df85a` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 453 | `0x5df85a` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5df85a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5df85a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5df85a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5df85a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5df85a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5df85a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5df85a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5df85a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x5df863` | **SUBPIECE** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 463 | `0x5df863` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x5df86b` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 465 | `0x5df86b` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5df86b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5df86b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5df86b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5df86b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5df86b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5df86b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5df86b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5df86b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5df86b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x5df874` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 476 | `0x5df874` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5df874` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5df874` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5df874` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5df874` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5df874` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5df874` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5df874` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5df874` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5df874` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x5df880` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x5df888` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 488 | `0x5df888` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5df888` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5df888` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5df888` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5df888` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5df888` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5df888` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5df888` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5df888` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5df888` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 3)` | `(stack, 0xffffffffffffffe9, 3), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x5df894` | **INT_LEFT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002ce, 4), (const, 0x8, 4)` | Left bit shift |
| 499 | `0x5df894` | **INT_ZEXT** | `(unique, 0x100002ce, 4)` | `(stack, 0xffffffffffffffe9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 500 | `0x5df89c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 501 | `0x5df89c` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5df89c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5df89c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5df89c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5df89c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5df89c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5df89c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5df89c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5df89c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x5df8a5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x5df8b0` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 512 | `0x5df8b0` | **INDIRECT** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5df8b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5df8b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5df8b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5df8b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5df8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5df8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5df8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5df8b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x5df8bc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x5df8c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 523 | `0x5df8c9` | **COPY** | `(ram, 0x8d21e0, 1)` | `(ram, 0x8d21e0, 1)` | Direct copy/assignment of a value |
| 524 | `0x5df8c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |