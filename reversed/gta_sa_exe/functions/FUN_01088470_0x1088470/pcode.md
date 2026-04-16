# P-code Listing: `FUN_01088470`

> **Function:** `FUN_01088470` | **Entry:** `0x1088470` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01088030` | `0x1088030` | — | [method.md](../FUN_01088030_0x1088030/method.md) | No |
| `FUN_01153fa0` | `0x1153fa0` | — | [method.md](../FUN_01153fa0_0x1153fa0/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_00d582d0` | `0xd582d0` | — | [method.md](../FUN_00d582d0_0xd582d0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `FUN_01088560` | `0x1088560` | — | [method.md](../FUN_01088560_0x1088560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088473` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1088475` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c15bb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1088480` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1088480` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1088480` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x108848d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1088492, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1088492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14838cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1088499` | **CBRANCH** | `` | `(ram, 0x1088517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x108849b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x108849f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088030, 8), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0x108849f` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x108849f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x108849f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x108849f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x108849f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x108849f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x108849f` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x10884a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1153fa0, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x10884a5` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x10884a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x10884a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x10884a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10884a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10884a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x10884b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x10884b4` | **CBRANCH** | `` | `(ram, 0x1088515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x10884c3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x10884ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 28 | `0x10884ca` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x10884ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x10884ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x10884ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x10884ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x10884ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x10884ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10884ca` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x153e220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x10884e4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x10884f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x10884f1` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10884f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x10884f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10884f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x10884f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x10884f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x10884f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x10884f7` | **CALL** | `` | `(ram, 0xd582d0, 8), (register, 0x0, 4)` | Direct function call |
| 46 | `0x10884f7` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10884f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x10884f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10884f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x10884f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10884f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10884f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x10884ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x108850c` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 55 | `0x108850c` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x108850c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x108850c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x108850c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x108850c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x108850c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x108850c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1088517` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088560, 8)` | Direct function call |
| 63 | `0x1088517` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1088517` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1088517` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1088517` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1088517` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1088517` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1088517` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x108851f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 71 | `0x108851f` | **MULTIEQUAL** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (ram, 0x14838cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x108851f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x108851f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x1088523` | **CBRANCH** | `` | `(ram, 0x108852c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1088525` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x108852a` | **BRANCH** | `` | `(ram, 0x1088548, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x108852c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x1088530` | **CBRANCH** | `` | `(ram, 0x1088539, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1088532` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1088537` | **BRANCH** | `` | `(ram, 0x1088548, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x1088539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x108853d` | **CBRANCH** | `` | `(ram, 0x1088546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x108853f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1088544` | **BRANCH** | `` | `(ram, 0x1088548, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x1088546` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1088548` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1088548` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x108854b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1088555` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x1088555` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 91 | `0x1088555` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 92 | `0x1088555` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 93 | `0x1088555` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 94 | `0x1088555` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |