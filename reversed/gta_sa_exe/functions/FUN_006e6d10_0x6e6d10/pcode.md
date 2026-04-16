# P-code Listing: `FUN_006e6d10`

> **Function:** `FUN_006e6d10` | **Entry:** `0x6e6d10` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0072cae0` | `0x72cae0` | — | [method.md](../FUN_0072cae0_0x72cae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e6d18` | **COPY** | `(ram, 0xc215ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e6d22` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(ram, 0xb6f97c, 4), (const, 0x84, 4)` | Integer addition |
| 2 | `0x6e6d22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6e6d22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6e6d2a` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 5 | `0x6e6d2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6e6d2a` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 7 | `0x6e6d2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6e6d2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6e6d31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6e6d35` | **FLOAT_NEG** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 11 | `0x6e6d3d` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 12 | `0x6e6d3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6e6d3d` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 14 | `0x6e6d3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6e6d4a` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 16 | `0x6e6d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6e6d4a` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x6e6d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6e6d53` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 20 | `0x6e6d53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6e6d53` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x6e6d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6e6d60` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 24 | `0x6e6d60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6e6d60` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x6e6d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6e6d69` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 28 | `0x6e6d69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6e6d69` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 30 | `0x6e6d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6e6d6c` | **FLOAT_NEG** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 32 | `0x6e6d78` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 33 | `0x6e6d78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6e6d78` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 35 | `0x6e6d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6e6d7b` | **FLOAT_NEG** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 37 | `0x6e6d83` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 38 | `0x6e6d83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6e6d83` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 40 | `0x6e6d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e6d86` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6e6d8e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6e6d96` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6e6d9e` | **FLOAT_NEG** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 45 | `0x6e6da8` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x6e6da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6e6da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6e6dab` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 49 | `0x6e6db3` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 50 | `0x6e6db3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e6db3` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000da, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000ca, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa900, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000be, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000b2, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001de, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000a6, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000009a, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001e2, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000008a, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e6db3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000007a, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e6db3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001e6, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e6db3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e6db3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e6db3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6e6db3` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 68 | `0x6e6db3` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 69 | `0x6e6db3` | **COPY** | `(unique, 0x100001e6, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x6e6dbc` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x6e6dc2` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x6e6dd0` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x6e6dd6` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x6e6de4` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x6e6dea` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x6e6df8` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x6e6dfe` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x6e6e0c` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x6e6e12` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x6e6e20` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6e6e26` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x6e6e31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x6e6e40` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6e6e46` | **FLOAT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x6e6e54` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6e6e5a` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x6e6e68` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6e6e6e` | **FLOAT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x6e6e7c` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x6e6e82` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ba, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x6e6e8c` | **CALL** | `` | `(ram, 0x72cae0, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 92 | `0x6e6e8c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e6e8c` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000fe, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000112, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000126, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000013a, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000014e, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000162, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000017e, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000196, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001aa, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001be, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e6e8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6e6e8c` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0x6e6ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x6e6e97` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 121 | `0x6e6e97` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 122 | `0x6e6e97` | **COPY** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |