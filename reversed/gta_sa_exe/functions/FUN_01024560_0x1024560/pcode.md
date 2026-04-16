# P-code Listing: `FUN_01024560`

> **Function:** `FUN_01024560` | **Entry:** `0x1024560` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3ad80` | `0xe3ad80` | — | [method.md](../FUN_00e3ad80_0xe3ad80/method.md) | No |
| `FUN_010245e0` | `0x10245e0` | — | [method.md](../FUN_010245e0_0x10245e0/method.md) | No |
| `FUN_01024260` | `0x1024260` | — | [method.md](../FUN_01024260_0x1024260/method.md) | No |
| `FUN_00e3b520` | `0xe3b520` | — | [method.md](../FUN_00e3b520_0xe3b520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1024565` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0f48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1024570` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x1024570` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x102457e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1024588` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x102458d, 4)` | Direct copy/assignment of a value |
| 5 | `0x1024588` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ad80, 8)` | Direct function call |
| 6 | `0x1024588` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000050, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1024588` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1024588` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1024588` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1024588` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1024588` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x102458e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffd6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1024599` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x102459d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10245e0, 8), (unique, 0x6600, 4)` | Direct function call |
| 15 | `0x102459d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x102459d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x102459d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x10, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x102459d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x102459d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x102459d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x10245a8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1024260, 8)` | Direct function call |
| 22 | `0x10245a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10245a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x10245a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x10245a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x10245a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x10245a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x10245a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x10245b6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x10245c0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x10245c5, 4)` | Direct copy/assignment of a value |
| 31 | `0x10245c0` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 32 | `0x10245c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x10245c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x10245c0` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(register, 0x0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10245c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10245c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10245c0` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x10000054, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10245c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10245c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x10245c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10245c0` | **COPY** | `(unique, 0x10000054, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x10245c5` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffef, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x10245cb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x10245d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 45 | `0x10245d5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |