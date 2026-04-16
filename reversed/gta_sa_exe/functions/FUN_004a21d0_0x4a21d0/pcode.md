# P-code Listing: `FUN_004a21d0`

> **Function:** `FUN_004a21d0` | **Entry:** `0x4a21d0` | **Total ops:** 312

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a4a10` | `0x4a4a10` | — | [method.md](../FUN_004a4a10_0x4a4a10/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| char | char | — |
| int | int | — |
| ushort | ushort | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a21d0` | **COPY** | `(unique, 0x10000359, 4)` | `(unique, 0x10000361, 4)` | Direct copy/assignment of a value |
| 1 | `0x4a21d0` | **CAST** | `(unique, 0x10000361, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4a21d8` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x10000365, 4), (const, 0x28, 4)` | Integer addition |
| 3 | `0x4a21d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4a21d8` | **CAST** | `(unique, 0x10000365, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 5 | `0x4a21d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4a21db` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 7 | `0x4a21db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4a21db` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4a21db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4a21e3` | **INT2FLOAT** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 11 | `0x4a21e7` | **FLOAT_MULT** | `(unique, 0x10000016, 4)` | `(unique, 0x1000004e, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x4a21ed` | **FLOAT_MULT** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000016, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x4a21f5` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x4a21f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4a21f5` | **FLOAT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 16 | `0x4a21f5` | **CAST** | `(unique, 0x10000371, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 17 | `0x4a21f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4a21f8` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000379, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x4a21f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4a21f8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000001e, 4)` | Floating-point less-than-or-equal |
| 21 | `0x4a21f8` | **CAST** | `(unique, 0x10000379, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x4a21f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4a21fb` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000381, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x4a21fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x4a21fb` | **CAST** | `(unique, 0x10000381, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 26 | `0x4a21fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4a2203` | **CBRANCH** | `` | `(ram, 0x4a2210, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4a2207` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4a220d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x4a2215` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000389, 4), (const, 0x1c, 4)` | Integer addition |
| 31 | `0x4a2215` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4a2215` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x4a2215` | **CAST** | `(unique, 0x10000389, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 34 | `0x4a2215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4a221a` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (const, 0x1c, 4)` | Integer addition |
| 36 | `0x4a221a` | **CAST** | `(unique, 0x10000391, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 37 | `0x4a221a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4a221d` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x4a221d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4a221d` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 41 | `0x4a221d` | **CAST** | `(unique, 0x10000399, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 42 | `0x4a221d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4a2220` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x4a2220` | **CAST** | `(unique, 0x100003a1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 45 | `0x4a2220` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4a2225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 47 | `0x4a222b` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (const, 0x20, 4)` | Integer addition |
| 48 | `0x4a222b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4a222b` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 50 | `0x4a222b` | **CAST** | `(unique, 0x100003a9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 51 | `0x4a222b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4a222e` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x4a222e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4a222e` | **FLOAT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 55 | `0x4a222e` | **CAST** | `(unique, 0x100003b1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 56 | `0x4a222e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4a2231` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x4a2231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x4a2231` | **CAST** | `(unique, 0x100003b9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 60 | `0x4a2231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4a2238` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003c1, 4), (const, 0x24, 4)` | Integer addition |
| 62 | `0x4a2238` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4a2238` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 64 | `0x4a2238` | **CAST** | `(unique, 0x100003c1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 65 | `0x4a2238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4a223b` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (const, 0x18, 4)` | Integer addition |
| 67 | `0x4a223b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4a223b` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 69 | `0x4a223b` | **CAST** | `(unique, 0x100003c9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 70 | `0x4a223b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4a223e` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (const, 0x18, 4)` | Integer addition |
| 72 | `0x4a223e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x4a223e` | **CAST** | `(unique, 0x100003d1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 74 | `0x4a223e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4a2241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x4a2247` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x4a2247` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4a2247` | **FLOAT_DIV** | `(unique, 0x1000003a, 4)` | `(unique, 0x1000001e, 4), (unique, 0xa900, 4)` | Floating-point division |
| 79 | `0x4a2247` | **CAST** | `(unique, 0x100003d9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 80 | `0x4a2247` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4a224a` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003e1, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x4a224a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4a224a` | **CAST** | `(unique, 0x100003e1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 84 | `0x4a224a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4a224d` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (const, 0x18, 4)` | Integer addition |
| 86 | `0x4a224d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4a224d` | **CAST** | `(unique, 0x100003e9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 88 | `0x4a224d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4a225a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x4a2260` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003f1, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x4a2260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4a2260` | **CAST** | `(unique, 0x100003f1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 93 | `0x4a2260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4a2263` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x24, 4)` | Integer addition |
| 95 | `0x4a2263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4a2263` | **CAST** | `(unique, 0x100003f9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 97 | `0x4a2263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4a226e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x4a2273` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x4a2273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4a2273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4a2276` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x4a2276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x4a2276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4a2279` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 106 | `0x4a2279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4a2279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4a228c` | **CALL** | `` | `(ram, 0x4a4a10, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 109 | `0x4a228c` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000035d, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4a228c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4a228c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4a228c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4a228c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4a228c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4a228c` | **COPY** | `(unique, 0x1000035d, 4)` | `(unique, 0x1000040d, 4)` | Direct copy/assignment of a value |
| 122 | `0x4a228c` | **CAST** | `(unique, 0x1000040d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4a229b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 124 | `0x4a22a1` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x10000359, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x4a22a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 126 | `0x4a22a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4a22a8` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x10000359, 4), (const, 0x18, 4)` | Integer addition |
| 128 | `0x4a22a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 129 | `0x4a22a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4a22b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 131 | `0x4a22b5` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000359, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x4a22b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 133 | `0x4a22b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4a22bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x4a22bc` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 136 | `0x4a22be` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000359, 4), (const, 0x24, 4)` | Integer addition |
| 137 | `0x4a22be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 138 | `0x4a22be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4a22c1` | **CBRANCH** | `` | `(ram, 0x4a22c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4a22c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x4a22c3` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000355, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x4a22c3` | **INT_RIGHT** | `(unique, 0x10000355, 2)` | `(unique, 0x10000421, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x4a22c3` | **CAST** | `(unique, 0x10000421, 2)` | `(stack, 0xfffffffffffffffc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4a22c5` | **CBRANCH** | `` | `(ram, 0x4a2328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x4a22c7` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x10000359, 4), (const, 0x18, 4)` | Integer addition |
| 146 | `0x4a22c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4a22c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4a22ca` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x10000359, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x4a22ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x4a22ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4a22d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x4a22d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x4a22db` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 154 | `0x4a22db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4a22db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4a22db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a22db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a22db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a22db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x4a22e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x4a22e7` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 168 | `0x4a22eb` | **CBRANCH** | `` | `(ram, 0x4a2306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4a22ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x4a22ef` | **CBRANCH** | `` | `(ram, 0x4a2306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4a22f1` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000359, 4), (const, 0x18, 4)` | Integer addition |
| 172 | `0x4a22f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4a22f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4a22f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 175 | `0x4a22fd` | **CBRANCH** | `` | `(ram, 0x4a2306, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x4a2303` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x10000359, 4), (const, 0x18, 4)` | Integer addition |
| 177 | `0x4a2303` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 178 | `0x4a2303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4a2306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 180 | `0x4a2306` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000357, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 181 | `0x4a2306` | **INT_RIGHT** | `(unique, 0x10000357, 2)` | `(unique, 0x10000433, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x4a2306` | **CAST** | `(unique, 0x10000433, 2)` | `(stack, 0xfffffffffffffffc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4a2308` | **CBRANCH** | `` | `(ram, 0x4a2328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4a230a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x4a230c` | **CBRANCH** | `` | `(ram, 0x4a231c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x4a230e` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x10000359, 4), (const, 0x18, 4)` | Integer addition |
| 187 | `0x4a230e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x4a230e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4a231a` | **CBRANCH** | `` | `(ram, 0x4a2328, 1), (unique, 0x1000032f, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4a231a` | **FLOAT_LESS** | `(unique, 0x1000032f, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 191 | `0x4a231f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 192 | `0x4a231f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x4a2325` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 194 | `0x4a2325` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 195 | `0x4a2328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4a2328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4a2328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4a2328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x4a2334` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 200 | `0x4a2337` | **CBRANCH** | `` | `(ram, 0x4a234a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4a2348` | **CBRANCH** | `` | `(ram, 0x4a2374, 1), (unique, 0x1000033a, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4a2348` | **FLOAT_LESSEQUAL** | `(unique, 0x1000033a, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 203 | `0x4a2359` | **CBRANCH** | `` | `(ram, 0x4a2435, 1), (unique, 0x1000033d, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4a2359` | **FLOAT_LESSEQUAL** | `(unique, 0x1000033d, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 205 | `0x4a236e` | **CBRANCH** | `` | `(ram, 0x4a2435, 1), (unique, 0x10000340, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4a236e` | **FLOAT_LESSEQUAL** | `(unique, 0x10000340, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 207 | `0x4a2380` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 208 | `0x4a2383` | **CBRANCH** | `` | `(ram, 0x4a23ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x4a2391` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than |
| | | | | | |
| 210 | `0x4a2394` | **CBRANCH** | `` | `(ram, 0x4a23ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x4a23a5` | **CBRANCH** | `` | `(ram, 0x4a23bc, 1), (unique, 0x10000343, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4a23a5` | **FLOAT_LESSEQUAL** | `(unique, 0x10000343, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 213 | `0x4a23b3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 214 | `0x4a23b6` | **CBRANCH** | `` | `(ram, 0x4a24c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4a23bc` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(unique, 0x10000359, 4), (const, 0x32, 4)` | Integer addition |
| 216 | `0x4a23bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x4a23bc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x4a23bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4a23c0` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x10000359, 4), (const, 0x31, 4)` | Integer addition |
| 220 | `0x4a23c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4a23c0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x4a23c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4a23c8` | **INT2FLOAT** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 224 | `0x4a23d0` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x100001f9, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x4a23da` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 226 | `0x4a23de` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x100001ed, 4), (unique, 0x10000175, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x4a23e0` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x1000017d, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x4a23e4` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (unique, 0x100001e5, 4)` | Floating-point multiplication |
| 229 | `0x4a23e4` | **INT2FLOAT** | `(unique, 0x100001e5, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 230 | `0x4a23e8` | **BRANCH** | `` | `(ram, 0x4a24b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x4a23ed` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000359, 4), (const, 0x32, 4)` | Integer addition |
| 232 | `0x4a23ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x4a23ed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x4a23ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4a23f1` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x10000359, 4), (const, 0x31, 4)` | Integer addition |
| 236 | `0x4a23f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x4a23f1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x4a23f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4a23fa` | **INT2FLOAT** | `(unique, 0x10000245, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 240 | `0x4a2404` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x10000245, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x4a240a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4a2410` | **FLOAT_SUB** | `(unique, 0x10000239, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 243 | `0x4a2414` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000201, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x4a2416` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x10000209, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x4a241a` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| 246 | `0x4a241a` | **INT2FLOAT** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 247 | `0x4a241e` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x4a2422` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000219, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x4a2428` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x10000359, 4), (const, 0x38, 4)` | Integer addition |
| 250 | `0x4a2428` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x4a2428` | **FLOAT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 252 | `0x4a2428` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4a242b` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x10000359, 4), (const, 0x38, 4)` | Integer addition |
| 254 | `0x4a242b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 255 | `0x4a242b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4a2432` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 257 | `0x4a2435` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x10000359, 4), (const, 0x32, 4)` | Integer addition |
| 258 | `0x4a2435` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x4a2435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4a2438` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 261 | `0x4a243a` | **CBRANCH** | `` | `(ram, 0x4a2483, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4a243c` | **INT_ZEXT** | `(unique, 0x10000249, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x4a243f` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x10000359, 4), (const, 0x31, 4)` | Integer addition |
| 264 | `0x4a243f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x4a243f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x4a243f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4a2448` | **INT2FLOAT** | `(unique, 0x10000295, 4)` | `(unique, 0x10000249, 4)` | P-code operation |
| | | | | | |
| 268 | `0x4a2452` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x10000295, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x4a2458` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x4a245e` | **FLOAT_SUB** | `(unique, 0x10000289, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 271 | `0x4a2462` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x10000289, 4), (unique, 0x10000251, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x4a2464` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x10000259, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x4a2468` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000281, 4)` | Floating-point multiplication |
| 274 | `0x4a2468` | **INT2FLOAT** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 275 | `0x4a246c` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x4a2470` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x4a2476` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x10000359, 4), (const, 0x38, 4)` | Integer addition |
| 278 | `0x4a2476` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x4a2476` | **FLOAT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 280 | `0x4a2476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4a2479` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x10000359, 4), (const, 0x38, 4)` | Integer addition |
| 282 | `0x4a2479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 283 | `0x4a2479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4a2480` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 285 | `0x4a2483` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000359, 4), (const, 0x31, 4)` | Integer addition |
| 286 | `0x4a2483` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4a2483` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x4a2483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4a2487` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 290 | `0x4a248e` | **INT2FLOAT** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 291 | `0x4a2496` | **FLOAT_SUB** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d5, 4), (const, 0x43000000, 4)` | Floating-point subtraction |
| | | | | | |
| 292 | `0x4a249c` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001cd, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x4a24a6` | **FLOAT_SUB** | `(unique, 0x100001d9, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 294 | `0x4a24aa` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001c5, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x4a24ac` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001bd, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x4a24b0` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001ad, 4)` | Floating-point multiplication |
| 297 | `0x4a24b0` | **INT2FLOAT** | `(unique, 0x100001ad, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 298 | `0x4a24b4` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (unique, 0x100001a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4a24b4` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x4a24b8` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x4a24be` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x10000359, 4), (const, 0x38, 4)` | Integer addition |
| 302 | `0x4a24be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x4a24be` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4), (unique, 0x10000195, 4)` | Floating-point subtraction |
| 304 | `0x4a24be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4a24c1` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000359, 4), (const, 0x38, 4)` | Integer addition |
| 306 | `0x4a24c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 307 | `0x4a24c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4a24c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x4a24c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x4a24cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 311 | `0x4a24cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |