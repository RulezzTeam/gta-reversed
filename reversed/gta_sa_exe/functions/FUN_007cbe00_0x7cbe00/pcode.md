# P-code Listing: `FUN_007cbe00`

> **Function:** `FUN_007cbe00` | **Entry:** `0x7cbe00` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cce40` | `0x7cce40` | — | [method.md](../FUN_007cce40_0x7cce40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_007cc810` | `0x7cc810` | — | [method.md](../FUN_007cc810_0x7cc810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbe16` | **CALL** | `(unique, 0x100000ce, 4)` | `(ram, 0x7cce40, 8), (ram, 0x8ded84, 4), (const, 0x2, 4), ...` | Direct function call |
| 1 | `0x7cbe16` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7cbe16` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7cbe16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7cbe16` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7cbe16` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7cbe20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7cbe22` | **CBRANCH** | `` | `(ram, 0x7cbf14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7cbe3a` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 9 | `0x7cbe3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7cbe3a` | **CALLIND** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (ram, 0xc978f4, 4), (const, 0x30135...` | Indirect (virtual/computed) function call |
| 11 | `0x7cbe3a` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7cbe3a` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7cbe3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7cbe3a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7cbe3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| 16 | `0x7cbe3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7cbe45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7cbe47` | **CBRANCH** | `` | `(ram, 0x7cbf14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7cbe55` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 20 | `0x7cbe55` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7cbe55` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7cbe55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7cbe55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7cbe5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7cbe5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x7cbe5d` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7cbe5d` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7cbe5d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7cbe63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x7cbe63` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7cbe63` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7cbe63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7cbe63` | **PTRADD** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7cbe63` | **PTRADD** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7cbe63` | **PTRADD** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7cbe63` | **PTRADD** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7cbe63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x7cbe63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x7cbe63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x7cbe65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000be, 4), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x7cbe65` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7cbe65` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7cbe65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7cbe65` | **PTRADD** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7cbe65` | **PTRADD** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4), (const, 0x41, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7cbe65` | **PTRADD** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (const, 0x42, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7cbe65` | **PTRADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x43, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7cbe65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x7cbe65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x7cbe65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ca, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 51 | `0x7cbe6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x7cbe6c` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7cbe6c` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7cbe6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7cbe6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7cbe6c` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7cbe6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7cbe75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7cbe75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7cbe78` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x7cbe78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7cbe78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7cbe7b` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 64 | `0x7cbe84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x7cbe8f` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 66 | `0x7cbe91` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7cbe99` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7cbea1` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7cbea9` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7cbeb1` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7cbeb9` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7cbec1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7cbec9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7cbed1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7cbed9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7cbee1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7cbee9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7cbef1` | **CALL** | `` | `(ram, 0x7cc810, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 79 | `0x7cbef1` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7cbef1` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7cbef1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7cbef1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7cbef1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7cbef1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7cbef1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7cbef6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x7cbf03` | **CALL** | `` | `(ram, 0x7cc810, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 97 | `0x7cbf03` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7cbf03` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7cbf03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7cbf03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7cbf03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7cbf03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7cbf03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x7cbf0b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7cbf13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x7cbf13` | **COPY** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4)` | Direct copy/assignment of a value |
| 116 | `0x7cbf13` | **COPY** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4)` | Direct copy/assignment of a value |
| 117 | `0x7cbf13` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7cbf14` | **MULTIEQUAL** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (ram, 0x8ded84, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7cbf14` | **MULTIEQUAL** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (ram, 0xc978f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7cbf14` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x7cbf16` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7cbf1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 123 | `0x7cbf1c` | **COPY** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4)` | Direct copy/assignment of a value |
| 124 | `0x7cbf1c` | **COPY** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4)` | Direct copy/assignment of a value |
| 125 | `0x7cbf1c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |