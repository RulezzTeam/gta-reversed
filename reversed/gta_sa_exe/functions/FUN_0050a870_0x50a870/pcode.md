# P-code Listing: `FUN_0050a870`

> **Function:** `FUN_0050a870` | **Entry:** `0x50a870` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0054f490` | `0x54f490` | — | [method.md](../FUN_0054f490_0x54f490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50a872` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c73f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x50a87d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x50a87d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x50a88d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000f...` | Store value to memory address |
| 4 | `0x50a88d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000117, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x50a88d` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x8630e8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x50a88d` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x50a89c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x50a8a3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x50a8ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x50a8ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x50a8ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x50a8b2` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x6800, 4), (const, 0x10, 4)...` | Direct function call |
| 13 | `0x50a8b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50a8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50a8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50a8b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50a8b2` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x509800, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x50a8b2` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50a8bd` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x50a8bd` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x50a8c2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 22 | `0x50a8c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50a8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50a8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50a8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50a8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x50a8cd` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x50a8d2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 29 | `0x50a8d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50a8d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50a8d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x50a8d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50a8d2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x50a8dd` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x50a8e2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 36 | `0x50a8e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x50a8e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x50a8e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50a8e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50a8e2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x50a8ed` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x50a8f2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 43 | `0x50a8f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x50a8f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x50a8f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x50a8f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x50a8f2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x50a8fd` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x50a902` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 50 | `0x50a902` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50a902` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50a902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x50a902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50a902` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x50a90d` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x50a912` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 57 | `0x50a912` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50a912` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x50a912` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x50a912` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50a912` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x50a920` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x258, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x50a927` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x50a92c` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x6800, 4), (const, 0x4, 4),...` | Direct function call |
| 65 | `0x50a92c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x50a92c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x50a92c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50a92c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50a92c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50a92c` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x5097c0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x50a92c` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x50a93d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x50a944` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000ef, 4), (const, 0x8, 4)` | Left bit shift |
| 74 | `0x50a944` | **INT_ZEXT** | `(unique, 0x100000ef, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x50a949` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x6800, 4), (const, 0x238, 4...` | Direct function call |
| 76 | `0x50a949` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50a949` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50a949` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x50a949` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x50a949` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0x5097d0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x50a949` | **CAST** | `(unique, 0x10000123, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x50a950` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x50a958` | **CALL** | `` | `(ram, 0x54f490, 8)` | Direct function call |
| 84 | `0x50a958` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50a958` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x50a958` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x50a958` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x50a962` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x50a96c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x50a96c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |