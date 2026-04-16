_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0067a890`

> **Function:** `FUN_0067a890` | **Entry:** `0x67a890` | **Total ops:** 880

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01561730` | `0x40f870` | — | [method.md](../thunk_FUN_01561730_0x40f870/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `thunk_FUN_01567080` | `0x40fcf0` | — | [method.md](../thunk_FUN_01567080_0x40fcf0/method.md) | No |
| `thunk_FUN_01563af0` | `0x40ede0` | — | [method.md](../thunk_FUN_01563af0_0x40ede0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a8a3` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x16, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1 | `0x67a8a3` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x67a8a3` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x67a8a3` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x67a8a3` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x67a8b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x67a8c2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x67a8c6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x67a8ce` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x67a8d6` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 10 | `0x67a8d6` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x67a8d6` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x67a8d6` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x67a8d6` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x67a8d6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x67a8d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x67a8d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x67a8e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x67a8f4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x67a8f8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x67a900` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x67a908` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 22 | `0x67a908` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x67a908` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x67a908` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x67a908` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x67a908` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x67a908` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x67a908` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x67a919` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x67a926` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x67a92a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x67a932` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x400ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x67a93a` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 34 | `0x67a93a` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x67a93a` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x67a93a` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x67a93a` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x67a93a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x67a93a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x67a93a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x67a94b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x67a958` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x67a95c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd75c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x67a964` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x67a96c` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 46 | `0x67a96c` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x67a96c` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x67a96c` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x67a96c` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x67a96c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x67a96c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x67a96c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x67a97a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x67a98a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x67a98e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x67a996` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4039999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x67a99e` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 58 | `0x67a99e` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x67a99e` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x67a99e` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x67a99e` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x67a99e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x67a99e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x67a99e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x67a9af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x67a9b4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x67a9b8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x67a9c0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x67a9d0` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 70 | `0x67a9d0` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x67a9d0` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x67a9d0` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x67a9d0` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x67a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x67a9d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x67a9e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x67a9ee` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x67a9f2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x67a9fa` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x67aa02` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 82 | `0x67aa02` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x67aa02` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x67aa02` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67aa02` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67aa02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67aa02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67aa02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x67aa10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x67aa23` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x67aa27` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x67aa2f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x67aa37` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 94 | `0x67aa37` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x67aa37` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x67aa37` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x67aa37` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x67aa37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67aa37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x67aa37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x67aa48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x67aa58` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x67aa5c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x67aa64` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x67aa6c` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 106 | `0x67aa6c` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x67aa6c` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67aa6c` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67aa6c` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x67aa6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x67aa6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x67aa6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x67aa7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x67aa8d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x67aa91` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x67aa99` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x67aaa1` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 118 | `0x67aaa1` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x67aaa1` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x67aaa1` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x67aaa1` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x67aaa1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x67aaa1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x67aaa1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x67aaaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x67aac2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x67aac6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x67aace` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4039999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x67aad6` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 130 | `0x67aad6` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67aad6` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x67aad6` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x67aad6` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x67aad6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x67aad6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x67aad6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x67aae7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x67aaf7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x67aafb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x67ab03` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x67ab0b` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 142 | `0x67ab0b` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x67ab0b` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x67ab0b` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x67ab0b` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x67ab0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x67ab0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x67ab0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x67ab17` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x67ab1b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x67ab23` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x67ab2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x67ab40` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 154 | `0x67ab40` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x67ab40` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x67ab40` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x67ab40` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x67ab40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x67ab40` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x67ab40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x67ab4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x67ab61` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x67ab65` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x67ab6d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x67ab75` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 166 | `0x67ab75` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x67ab75` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x67ab75` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67ab75` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67ab75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67ab75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67ab75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x67ab86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x67ab96` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x67ab9a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x67aba2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x67abaa` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 178 | `0x67abaa` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x67abaa` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x67abaa` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x67abaa` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x67abaa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x67abaa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x67abaa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x67abbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x67abcb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x67abcf` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x67abd7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x67abdf` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 190 | `0x67abdf` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x67abdf` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x67abdf` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x67abdf` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x67abdf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x67abdf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x67abdf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x67abed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x67ac00` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x67ac04` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x67ac0c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4039999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x67ac14` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 202 | `0x67ac14` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x67ac14` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x67ac14` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x67ac14` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x67ac14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x67ac14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x67ac14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x67ac25` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x67ac35` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x67ac39` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x67ac41` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x67ac49` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 214 | `0x67ac49` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x67ac49` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x67ac49` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x67ac49` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x67ac49` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x67ac49` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x67ac49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x67ac5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x67ac6a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x67ac6e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x67ac76` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x67ac7e` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 226 | `0x67ac7e` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x67ac7e` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x67ac7e` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x67ac7e` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x67ac7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x67ac7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x67ac7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x67ac83` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x67ac87` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x67ac8f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x67aca0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x67acb3` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 238 | `0x67acb3` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67acb3` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x67acb3` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x67acb3` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x67acb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x67acb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x67acb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x67acc4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x67acd4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x67acd8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x67ace0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x67ace8` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 250 | `0x67ace8` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x67ace8` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x67ace8` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x67ace8` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x67ace8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x67ace8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x67ace8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x67acf9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x67ad09` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x67ad0d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x67ad15` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x67ad1d` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3ecccccd, 4), (unique, 0x76...` | Direct function call |
| 262 | `0x67ad1d` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x67ad1d` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x67ad1d` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x67ad1d` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x67ad1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x67ad1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x67ad1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x67ad22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x67ad31` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x67ad35` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x67ad3d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3fd33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x67ad45` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x400147ae, 4), (unique, 0x76...` | Direct function call |
| 274 | `0x67ad45` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x67ad45` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x67ad45` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x67ad45` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x67ad45` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67ad45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67ad45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x67ad4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x67ad4f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x67ad59` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x67ad61` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3ff33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x67ad69` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x40533333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x67ad71` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x67ad79` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbeeb851f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x67ad81` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x67ad85` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 290 | `0x67ad85` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x67ad85` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x67ad85` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x67ad85` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x67ad85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x67ad85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x67ad85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x67ad85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x67ad85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x67ad85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x67ad96` | **COPY** | `(ram, 0xc19540, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x67ad9c` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x7, 4), (const, 0x0, 4), (co...` | Direct function call |
| 302 | `0x67ad9c` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x67ad9c` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x67ad9c` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x67ad9c` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x67ad9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x67ad9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x67ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x67ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x67ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x67ad9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x67adae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x67adbb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x67adbf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x67adc7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3fe00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x67adcf` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 317 | `0x67adcf` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x67adcf` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x67adcf` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x67adcf` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x67adcf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x67adcf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x67adcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x67adcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x67adcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x67adcf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x67addd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x67ade1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x67ade5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x67aded` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x67ae01` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 332 | `0x67ae01` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x67ae01` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x67ae01` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x67ae01` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x67ae01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x67ae01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x67ae01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x67ae01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x67ae01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x67ae01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x67ae12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x67ae1f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x67ae23` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x67ae2b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x67ae33` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 347 | `0x67ae33` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x67ae33` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x67ae33` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x67ae33` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x67ae33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x67ae33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x67ae33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x67ae33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x67ae33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x67ae33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x67ae41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x67ae51` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x67ae55` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x67ae5d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x67ae65` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 362 | `0x67ae65` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x67ae65` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x67ae65` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x67ae65` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x67ae65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x67ae65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x67ae65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x67ae65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x67ae65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x67ae65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x67ae76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x67ae83` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x67ae87` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x67ae8b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x67ae93` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 377 | `0x67ae93` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x67ae93` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x67ae93` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x67ae93` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x67ae93` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x67ae93` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x67ae93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x67ae93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x67ae93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x67ae93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x67aea4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x67aeb1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x67aeb5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x67aeb9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x67aec1` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 392 | `0x67aec1` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x67aec1` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x67aec1` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x67aec1` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x67aec1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x67aec1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x67aec1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x67aec1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x67aec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x67aec1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x67aecf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x67aedf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x67aee3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x67aee7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x67aeef` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 407 | `0x67aeef` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x67aeef` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x67aeef` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x67aeef` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x67aeef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x67aeef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x67aeef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x67aeef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x67aeef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x67aeef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x67aef4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x67af03` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x67af07` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x67af0f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x67af17` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x3fc00000, 4), (unique, 0x76...` | Direct function call |
| 422 | `0x67af17` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x67af17` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x67af17` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x67af17` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x67af17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x67af17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x67af17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x67af17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x67af17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x67af17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x67af1c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x67af20` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x67af28` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x67af30` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40066666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x67af38` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x67af40` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x67af48` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbf266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x67af51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x67af5b` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 441 | `0x67af5b` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x67af5b` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x67af5b` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x67af5b` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x67af5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x67af5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x67af5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x67af5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x67af5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x67af5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x67af6c` | **COPY** | `(ram, 0xc19570, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x67af72` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x6, 4), (const, 0x0, 4), (co...` | Direct function call |
| 453 | `0x67af72` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x67af72` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x67af72` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x67af72` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x67af72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x67af72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x67af72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x67af72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x67af72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x67af72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x67af87` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x67af91` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x67af95` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x67af9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x67afa5` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 468 | `0x67afa5` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x67afa5` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x67afa5` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x67afa5` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x67afa5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x67afa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x67afa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x67afa5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x67afa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x67afa5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x67afb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x67afc3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x67afc7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x67afcf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x67afd7` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 483 | `0x67afd7` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x67afd7` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x67afd7` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x67afd7` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x67afd7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x67afd7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x67afd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x67afd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x67afd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x67afd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x67afe5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x67aff5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x67aff9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x67b001` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x67b009` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 498 | `0x67b009` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x67b009` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x67b009` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x67b009` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x67b009` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x67b009` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x67b009` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x67b009` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x67b009` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x67b009` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x67b01a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 509 | `0x67b027` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x67b02b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x67b033` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x67b03b` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 513 | `0x67b03b` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x67b03b` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x67b03b` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x67b03b` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x67b03b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x67b03b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x67b03b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x67b03b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x67b03b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x67b03b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x67b04c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x67b059` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x67b05d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x67b065` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x67b06d` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 528 | `0x67b06d` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x67b06d` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x67b06d` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x67b06d` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x67b06d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x67b06d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x67b06d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x67b06d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x67b06d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x67b06d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x67b07b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x67b080` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x67b084` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x67b088` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x67b09b` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 543 | `0x67b09b` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x67b09b` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x67b09b` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x67b09b` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x67b09b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x67b09b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x67b09b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x67b09b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x67b09b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x67b09b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x67b0a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x67b0af` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x67b0b3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x67b0bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x67b0c3` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x3f933333, 4), (unique, 0x76...` | Direct function call |
| 558 | `0x67b0c3` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x67b0c3` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x67b0c3` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x67b0c3` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x67b0c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x67b0c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x67b0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x67b0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x67b0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x67b0c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x67b0c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 569 | `0x67b0cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 570 | `0x67b0d7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x67b0df` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x67b0e7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x67b0ef` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x67b0f7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x67b0ff` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x67b107` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 577 | `0x67b107` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x67b107` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x67b107` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x67b107` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x67b107` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x67b107` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x67b107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x67b107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x67b107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x67b107` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x67b118` | **COPY** | `(ram, 0xc195a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x67b11e` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x10, 4), (const, 0x0, 4), (c...` | Direct function call |
| 589 | `0x67b11e` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x67b11e` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x67b11e` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x67b11e` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x67b11e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x67b11e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x67b11e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x67b11e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x67b11e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x67b11e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x67b133` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 600 | `0x67b13d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x67b141` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x67b149` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x67b151` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 604 | `0x67b151` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x67b151` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x67b151` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x67b151` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x67b151` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x67b151` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x67b151` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x67b151` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x67b151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x67b151` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x67b162` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 615 | `0x67b16f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x67b173` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x67b17b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x67b183` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 619 | `0x67b183` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x67b183` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x67b183` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x67b183` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x67b183` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x67b183` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x67b183` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x67b183` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x67b183` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x67b183` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x67b191` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x67b1a1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x67b1a5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x67b1ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x67b1b5` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 634 | `0x67b1b5` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x67b1b5` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x67b1b5` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x67b1b5` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x67b1b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x67b1b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x67b1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x67b1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x67b1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x67b1b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x67b1c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 645 | `0x67b1d3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x67b1d7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x67b1df` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x67b1e7` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 649 | `0x67b1e7` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x67b1e7` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x67b1e7` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x67b1e7` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x67b1e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x67b1e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x67b1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x67b1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x67b1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x67b1e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 659 | `0x67b1ec` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x67b1fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x67b209` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x67b211` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x67b219` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 664 | `0x67b219` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x67b219` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x67b219` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x67b219` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x67b219` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x67b219` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x67b219` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x67b219` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x67b219` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x67b219` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x67b227` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 675 | `0x67b237` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x67b23b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x67b243` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x67b24b` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 679 | `0x67b24b` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x67b24b` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x67b24b` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x67b24b` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x67b24b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x67b24b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x67b24b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x67b24b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x67b24b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x67b24b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x67b25c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x67b269` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x67b26d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x67b275` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x67b27d` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3e99999a, 4), (unique, 0x76...` | Direct function call |
| 694 | `0x67b27d` | **INDIRECT** | `(ram, 0xc19540, 1)` | `(ram, 0xc19540, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x67b27d` | **INDIRECT** | `(ram, 0xc19570, 1)` | `(ram, 0xc19570, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x67b27d` | **INDIRECT** | `(ram, 0xc195a0, 1)` | `(ram, 0xc195a0, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x67b27d` | **INDIRECT** | `(ram, 0xc195d0, 1)` | `(ram, 0xc195d0, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x67b27d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x67b27d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x67b27d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x67b27d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x67b27d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x67b27d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x67b28e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x67b29e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x67b2a2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)