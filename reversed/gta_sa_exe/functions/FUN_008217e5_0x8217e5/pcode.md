# P-code Listing: `FUN_008217e5`

> **Function:** `FUN_008217e5` | **Entry:** `0x8217e5` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8217e5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x8217eb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8217f0` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x821614, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x8217fa` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x821800` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x821806` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x82180c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82181b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82181f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x821868, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x821832` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x821835` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x821848` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x82184e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x821851` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x821858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x82185a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 16 | `0x82185a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x82185a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x82185a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x10, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x82185a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x10, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x82185a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x82185f` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x82185f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4), (st...` | Indirect (virtual/computed) function call |
| 33 | `0x82185f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x82185f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x82185f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x82185f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x82185f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x82185f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x82185f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x821868` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x82186c` | **CBRANCH** | `` | `(ram, 0x821885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x821875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| 51 | `0x821875` | **CAST** | `(unique, 0x10000043, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x82187a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 53 | `0x821883` | **BRANCH** | `` | `(ram, 0x82188e, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x82188e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x82188e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x821893` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x821893` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |