# P-code Listing: `FUN_00705660`

> **Function:** `FUN_00705660` | **Entry:** `0x705660` | **Total ops:** 266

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
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x705665` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 2 | `0x705665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x705665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x705668` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x705668` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x705668` | **INT2FLOAT** | `(unique, 0x10000085, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 7 | `0x705668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x70566d` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x70566d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x70566d` | **INT2FLOAT** | `(unique, 0x10000055, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 11 | `0x70566d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x705672` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 13 | `0x705672` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x705672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x70567d` | **FLOAT_DIV** | `(unique, 0x1000003d, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 16 | `0x705683` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x70568b` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x705693` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x705693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x705693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x70569d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7056a1` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7056b7` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 24 | `0x7056b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7056b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7056c2` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7056c8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7056d4` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x7056d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7056d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7056df` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7056ed` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x7056ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7056ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7056fc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x705700` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x705700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x705700` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x705700` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000003d, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000055, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000011d, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000085, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000121, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000125, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000129, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x705700` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x705700` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000012d, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x705700` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x705700` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 61 | `0x705700` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 62 | `0x705700` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x10000085, 4)` | Direct copy/assignment of a value |
| 63 | `0x705700` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| 64 | `0x705700` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 65 | `0x705700` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x70570c` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 67 | `0x70570c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x70570c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x70570c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70570c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70570c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70570c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70570c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x705719` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 92 | `0x705719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x705719` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x705719` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x705719` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x705719` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x705719` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x705719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x705726` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 117 | `0x705726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x705726` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0xa, 4)` | Indirect (virtual/computed) function call |
| 119 | `0x705726` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x705726` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x705726` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x705726` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x705726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x705732` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 142 | `0x705732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x705732` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x705732` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x705732` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x705732` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x705732` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x705732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x705737` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x70573e` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 168 | `0x70573e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x70573e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x70573e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x70573e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x70574d` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 190 | `0x70574d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x70574d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 192 | `0x70574d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x70574d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x70574d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x70574d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x70574d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x705759` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 215 | `0x705759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x705759` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 217 | `0x705759` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x705759` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x705759` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x705759` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x705759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x705769` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 240 | `0x705769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x705769` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 242 | `0x705769` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x705769` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x705769` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x705769` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x705769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x70576f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 265 | `0x70576f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |