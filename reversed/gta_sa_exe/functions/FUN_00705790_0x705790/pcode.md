# P-code Listing: `FUN_00705790`

> **Function:** `FUN_00705790` | **Entry:** `0x705790` | **Total ops:** 287

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_00403927` | `0x734ea0` | — | [method.md](../thunk_FUN_00403927_0x734ea0/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| float | float | — |
| int * | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7057a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7057a2` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 2 | `0x7057a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7057a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7057a5` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x7057a5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7057a5` | **INT2FLOAT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 7 | `0x7057a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7057ab` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0x1000009c, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x7057b1` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x7057b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7057b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7057bb` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 13 | `0x7057bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7057bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7057c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7057c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7057c4` | **FLOAT_DIV** | `(unique, 0x10000104, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 18 | `0x7057ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7057ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x7057ce` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7057d6` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7057de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 23 | `0x7057de` | **PIECE** | `(unique, 0x100001a1, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x7057e0` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7057e8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7057f0` | **COPY** | `(stack, 0xffffffffffffff86, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7057f7` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7057fe` | **COPY** | `(stack, 0xffffffffffffff8a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x705808` | **PIECE** | `(unique, 0x100001a3, 3)` | `(unique, 0x100001a1, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x70580a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x70580a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x705813` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x100001a3, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 33 | `0x70582a` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x70582f` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x70587d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x70587d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000104, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000040, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001af, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001b3, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001b7, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001bb, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001bf, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001c3, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001c7, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001cb, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001cf, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70587d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001d3, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70587d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001d7, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70587d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001db, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x70587d` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 63 | `0x70587d` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| 64 | `0x70587d` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x70587d` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 66 | `0x70587d` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 67 | `0x70587d` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 68 | `0x70587d` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| 69 | `0x70587d` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x70587d` | **COPY** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 71 | `0x70587d` | **COPY** | `(unique, 0x100001d3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 72 | `0x70587d` | **COPY** | `(unique, 0x100001d7, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| 73 | `0x70587d` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x705885` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x705887` | **CBRANCH** | `` | `(ram, 0x7058e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x705892` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 77 | `0x705892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x705892` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x705892` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x705892` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x705892` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x705892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x705892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x70589e` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 107 | `0x70589e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x70589e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x70589e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70589e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70589e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70589e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70589e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7058a9` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 137 | `0x7058a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7058a9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 139 | `0x7058a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7058a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7058a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7058a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7058a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7058ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x7058b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x7058bc` | **CALL** | `` | `(ram, 0x734ea0, 8), (const, 0x2, 4), (unique, 0x7600, 4),...` | Direct function call |
| 169 | `0x7058bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7058bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7058bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7058bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x7058ca` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 196 | `0x7058ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7058ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 198 | `0x7058ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7058ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7058ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7058ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7058ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7058d7` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 226 | `0x7058d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7058d7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 228 | `0x7058d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7058d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7058d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7058d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7058d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7058da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x7058dd` | **CALL** | `` | `(ram, 0x7ee180, 8), (unique, 0x17200, 4)` | Direct function call |
| 257 | `0x7058dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8a, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7058dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7058dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7058dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x7058e5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x7058e6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x7058f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x7058f0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |