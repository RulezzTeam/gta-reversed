# P-code Listing: `FUN_004d6150`

> **Function:** `FUN_004d6150` | **Entry:** `0x4d6150` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074bdd0` | `0x74bdd0` | — | [method.md](../FUN_0074bdd0_0x74bdd0/method.md) | No |
| `FUN_007ccd40` | `0x7ccd40` | — | [method.md](../FUN_007ccd40_0x7ccd40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6169` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bdd0, 8), (const, 0x4, 4), (const, 0x253f2fb, 4...` | Direct function call |
| 1 | `0x4d6169` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4d6169` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x4d5f40, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d6169` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x4d5f90, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d6169` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x4d6110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4d616e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4d6171` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x4d6173` | **COPY** | `(ram, 0xb5f878, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d6178` | **CBRANCH** | `` | `(ram, 0x4d6180, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d617a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d617f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x4d617f` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d6185` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x253f2fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d618d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d6195` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d619d` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x4d5fa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x4d61a5` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x7c60c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4d61ad` | **PTRSUB** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4), (const, 0x4d60c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4d61b5` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x7c6720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4d61bd` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x7c65c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x4d61c5` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x7c64c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x4d61cd` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x7c6540, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4d61d5` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x7c65b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x4d61dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4d61e5` | **CALL** | `` | `(ram, 0x7ccd40, 8), (register, 0x10, 4)` | Direct function call |
| 25 | `0x4d61e5` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(register, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4d61e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d61e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d61e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d61e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d61e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4d61ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4d61f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x4d61f5` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |