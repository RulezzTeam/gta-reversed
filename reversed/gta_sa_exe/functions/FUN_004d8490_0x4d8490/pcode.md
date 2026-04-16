# P-code Listing: `FUN_004d8490`

> **Function:** `FUN_004d8490` | **Entry:** `0x4d8490` | **Total ops:** 401

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d84a7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d84ab` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4d84b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4d84bc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4d84be` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d84c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4d84cc` | **COPY** | `(stack, 0xffffffffffffffca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d84d1` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d84d6` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0xda0, 4)` | Integer addition |
| 9 | `0x4d84d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4d84d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4d84dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4d84e1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d84e9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d84f1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d84f9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d84fd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d8505` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d850c` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x10, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d8513` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xac44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d851b` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x15888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d8523` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d852a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x4d852d` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x4d852d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4d852d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x4d8530, 4)` | Direct copy/assignment of a value |
| 26 | `0x4d852d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x7600, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x7600, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d852d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x7600, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d852d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d852d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4d852d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4d852d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4d852d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4d8530` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 50 | `0x4d8532` | **CBRANCH** | `` | `(ram, 0x4d8663, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4d853c` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff9c, 4)` | Load value from memory address |
| 52 | `0x4d853c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4d853e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x4d8543` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x859390, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d8543` | **CAST** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4d8549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 57 | `0x4d8549` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff9c, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x7600, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d8549` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d8549` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d8549` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d8549` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d8549` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4d854b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 81 | `0x4d854d` | **CBRANCH** | `` | `(ram, 0x4d8663, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4d8557` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4d8559` | **CBRANCH** | `` | `(ram, 0x4d863f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4d8563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x4d8565` | **CBRANCH** | `` | `(ram, 0x4d864d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4d856b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x4d856d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x4d8578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 89 | `0x4d8578` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4), (un...` | Indirect (virtual/computed) function call |
| 90 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4d8578` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4d8578` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d8578` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4d8578` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4d8578` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d8578` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x859340, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d8578` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4d857a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x4d857c` | **CBRANCH** | `` | `(ram, 0x4d862e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4d8593` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xc4d79f1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x4d85a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x4d85bb` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4d85c3` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xfffffc18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x4d85cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff88, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x4d85d2` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 122 | `0x4d85d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4d85d2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4), (un...` | Indirect (virtual/computed) function call |
| 124 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4d85d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4d85d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4d85d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4d85d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d85d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d85d2` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x85efec, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x4d85d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4d85d5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 149 | `0x4d85d7` | **CBRANCH** | `` | `(ram, 0x4d8620, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4d85dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff88, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x4d85e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x4d85f2` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x4d85f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x4d85f2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4), (un...` | Indirect (virtual/computed) function call |
| 155 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d85f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d85f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d85f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d85f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4d85f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4d85f2` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x85efdc, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x4d85f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4d85f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 180 | `0x4d85f7` | **CBRANCH** | `` | `(ram, 0x4d8620, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4d85fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff88, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x4d8601` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x4d8612` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x4d8612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4d8612` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4), (un...` | Indirect (virtual/computed) function call |
| 186 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d8612` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d8612` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d8612` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d8612` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4d8612` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4d8612` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x85efdc, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x4d8612` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4d8615` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 211 | `0x4d8617` | **CBRANCH** | `` | `(ram, 0x4d8620, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4d8619` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0xda8, 4)` | Integer addition |
| 213 | `0x4d8619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 214 | `0x4d8619` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4d8620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x4d8624` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x4d8626` | **CBRANCH** | `` | `(ram, 0x4d862e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4d8628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff88, 4)` | Load value from memory address |
| | | | | | |
| 240 | `0x4d862b` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 241 | `0x4d862b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x4d862b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Indirect (virtual/computed) function call |
| 243 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d862b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d862b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d862b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d862b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d862b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4d862b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4d862e` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0xda8, 4)` | Integer addition |
| 267 | `0x4d862e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4d862e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4d862e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4d8634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x4d8636` | **CBRANCH** | `` | `(ram, 0x4d863f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x4d8638` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0xda8, 4)` | Integer addition |
| 294 | `0x4d8638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 295 | `0x4d8638` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4d863f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x4d8643` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x4d8645` | **CBRANCH** | `` | `(ram, 0x4d864d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x4d8647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x4d864a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4d864a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 323 | `0x4d864a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Indirect (virtual/computed) function call |
| 324 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4d864a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4d864a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4d864a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4d864a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4d864a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4d864a` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4d864d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x4d8651` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x4d8653` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x4d865b` | **CBRANCH** | `` | `(ram, 0x4d8663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x4d865d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff90, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x4d8660` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 373 | `0x4d8660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x4d8660` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Indirect (virtual/computed) function call |
| 375 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4d8660` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4d8660` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4d8660` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4d8660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4d8660` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4d8660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x4d8667` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 399 | `0x4d8667` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 400 | `0x4d8667` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |