# P-code Listing: `FUN_005984c0`

> **Function:** `FUN_005984c0` | **Entry:** `0x5984c0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_004a8dd0` | `0x4a8dd0` | — | [method.md](../FUN_004a8dd0_0x4a8dd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5984c0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5984c2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d12d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5984cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5984cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5984ef` | **CALL** | `` | `(ram, 0x821d30, 8), (register, 0x4, 4), (const, 0x794, 4)...` | Direct function call |
| 5 | `0x5984ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c3, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5984ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5984ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5984ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5984ef` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x591360, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5984ef` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x5921d0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5984ef` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5984fa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x598502` | **CALL** | `` | `(ram, 0x4a8dd0, 8)` | Direct function call |
| 14 | `0x598502` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x598502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x598502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x598502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x598518` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (const, 0x3cac, 4)` | Integer addition |
| 19 | `0x598518` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x598518` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x59851f` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x59851f` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x598524` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6800, 4), (const, 0xbc, 4)...` | Direct function call |
| 24 | `0x598524` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x598524` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x598524` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x598524` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x598524` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x598524` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x597fe0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x598524` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x597ff0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x598524` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x59852f` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x598534` | **CALL** | `` | `(ram, 0x4a8dd0, 8)` | Direct function call |
| 34 | `0x598534` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x598534` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x598534` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x598534` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x598534` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x59853f` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x598544` | **CALL** | `` | `(ram, 0x4a8dd0, 8)` | Direct function call |
| 41 | `0x598544` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x598544` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x598544` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x598544` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x598552` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0x4740, 4)` | Integer addition |
| 46 | `0x598552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4974240...` | Store value to memory address |
| 47 | `0x598552` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x598552` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x598558` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (const, 0x474c, 4)` | Integer addition |
| 50 | `0x598558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4974240...` | Store value to memory address |
| 51 | `0x598558` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x598558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x598563` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (const, 0x4748, 4)` | Integer addition |
| 54 | `0x598563` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc974240...` | Store value to memory address |
| 55 | `0x598563` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x598563` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x598569` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (const, 0x4744, 4)` | Integer addition |
| 58 | `0x598569` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc974240...` | Store value to memory address |
| 59 | `0x598569` | **CAST** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x598569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x598572` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x59857c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x59857c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |