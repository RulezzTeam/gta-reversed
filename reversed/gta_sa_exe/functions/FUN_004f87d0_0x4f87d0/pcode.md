# P-code Listing: `FUN_004f87d0`

> **Function:** `FUN_004f87d0` | **Entry:** `0x4f87d0` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| float | float | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f87d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c348, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4f87dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4f87dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f87dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f87dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f87dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f87dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4f87ed` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f87fc` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 9 | `0x4f87fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4f87fc` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 11 | `0x4f87fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f8802` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 13 | `0x4f8802` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x4f8802` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f8810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| 16 | `0x4f8810` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x4f8817` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4f8822` | **CBRANCH** | `` | `(ram, 0x4f8861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f8827` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4f882a` | **CBRANCH** | `` | `(ram, 0x4f8914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f882a` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f8830` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 23 | `0x4f8830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4f8830` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f8836` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4f883f` | **CBRANCH** | `` | `(ram, 0x4f891b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4f883f` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4f8850` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x4f8850` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 30 | `0x4f8850` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bf, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4f8850` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 32 | `0x4f8850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f8853` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 34 | `0x4f8853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x4f8853` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4f8859` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x4f8859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x4f8859` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f8859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f885c` | **BRANCH** | `` | `(ram, 0x4f891b, 1)` | Unconditional jump to target address |
| 41 | `0x4f885c` | **COPY** | `(unique, 0x100000c7, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4f8861` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 43 | `0x4f8861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x4f8861` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4f8867` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4f8869` | **CBRANCH** | `` | `(ram, 0x4f8889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4f8869` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4f886f` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 49 | `0x4f886f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bb, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f886f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f886f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f886f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f886f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f886f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f886f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f886f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4f886f` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4f887a` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 59 | `0x4f887a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4f887a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f887a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f887a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f887a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f887a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4f887a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4f887a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4f887f` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 68 | `0x4f887f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x4f887f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4f887f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4f8889` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000cf, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4f8889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x4f888c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4f888f` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 81 | `0x4f888f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 82 | `0x4f888f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f888f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4f8896` | **CBRANCH** | `` | `(ram, 0x4f8914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4f8898` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x4f8898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4f8898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4f889b` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x4f889b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4f889b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4f889e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4f88a0` | **CBRANCH** | `` | `(ram, 0x4f88a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4f88a2` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x4f88a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4f88a5` | **BRANCH** | `` | `(ram, 0x4f88aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x4f88a7` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x4f88a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4f88aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x4f88aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4f88cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4f88cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x4f88cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4f88cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x4f88e0` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (stack, 0x4, 4), (r...` | Direct function call |
| 105 | `0x4f88e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4f88e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4f88e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4f88e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4f88e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x4f88f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x4f88fe` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4f8902` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4f8909` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 114 | `0x4f8909` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4f8909` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4f8909` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000d3, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4f8909` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4f8909` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4f8909` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4f8909` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4f8909` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f8909` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x10000039, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x4f890e` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 124 | `0x4f890e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 125 | `0x4f890e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f890e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4f891b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4f891b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4f891b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4f891b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4f891b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4f891b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4f891b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4f891b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4f891f` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 136 | `0x4f891f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4f891f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f891f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f891f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f891f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4f891f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4f891f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4f891f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x4f892d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x4f893b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x4f893b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |