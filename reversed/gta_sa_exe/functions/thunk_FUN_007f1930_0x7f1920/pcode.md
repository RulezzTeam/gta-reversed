# P-code Listing: `thunk_FUN_007f1930`

> **Function:** `thunk_FUN_007f1930` | **Entry:** `0x7f1920` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f193d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7f1943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f1943` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7f194a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7f1951` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x7f1955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7f1955` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7f195c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x7f1962` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7f196a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7f196a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7f196d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7f196d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7f1974` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000031, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x7f1976` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7f197d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7f1980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7f1986` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7f198a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7f1990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7f1990` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7f1993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7f1993` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7f199a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7f199a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7f199e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7f199e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7f19a5` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x7f19b2` | **CALL** | `(unique, 0x10000514, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000045, 4)` | Direct function call |
| 29 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f19b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f19b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f19b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f19b2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000514, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f19b7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 42 | `0x7f19bb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 43 | `0x7f19bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x7f19bf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 45 | `0x7f19c7` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x7f19d3` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x7f19df` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7f19e7` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 49 | `0x7f19eb` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000b5, 4), (unique, 0x1000008d, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x7f19f1` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7f19f5` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000a9, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x7f19fa` | **CALL** | `(unique, 0x1000051e, 10)` | `(ram, 0x7edb90, 8), (unique, 0x100000a1, 4)` | Direct function call |
| 53 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000075, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000081, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f19fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f19fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f19fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f19fa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000051e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7f19ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 67 | `0x7f1a03` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| 68 | `0x7f1a03` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x7f1a07` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 70 | `0x7f1a0f` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7f1a1b` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x7f1a27` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 73 | `0x7f1a2f` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 74 | `0x7f1a33` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x7f1a39` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 76 | `0x7f1a3d` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000101, 4), (unique, 0x100000ed, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x7f1a42` | **CALL** | `(unique, 0x10000528, 10)` | `(ram, 0x7edb90, 8), (unique, 0x100000f9, 4)` | Direct function call |
| 78 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000cd, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000d9, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f1a42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f1a42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f1a42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f1a42` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000528, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f1a47` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 93 | `0x7f1a4b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x7f1a50` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 95 | `0x7f1a50` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7f1a54` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 97 | `0x7f1a58` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x7f1a5a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 99 | `0x7f1a5a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7f1a5e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| | | | | | |
| 101 | `0x7f1a62` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x7f1a64` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 103 | `0x7f1a64` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7f1a79` | **FLOAT_LESSEQUAL** | `(unique, 0x17c00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 105 | `0x7f1a79` | **CBRANCH** | `` | `(ram, 0x7f1b9d, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7f1a90` | **FLOAT_LESSEQUAL** | `(unique, 0x17c00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 107 | `0x7f1a90` | **CBRANCH** | `` | `(ram, 0x7f1b8d, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7f1a96` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 109 | `0x7f1aa3` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| 110 | `0x7f1aa3` | **CBRANCH** | `` | `(ram, 0x7f1b64, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7f1aad` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x7f1ab5` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x7f1ab9` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x1000017f, 4), (unique, 0x10000153, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x7f1abf` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x7f1ac3` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000173, 4), (unique, 0x1000015b, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x7f1ac9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 117 | `0x7f1ad6` | **CBRANCH** | `` | `(ram, 0x7f1ae2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7f1adc` | **FLOAT_NEG** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000167, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 119 | `0x7f1ae2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000019b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x7f1ae6` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x7f1aee` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x7f1af2` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001a3, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x7f1af8` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x7f1afc` | **FLOAT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x7f1b02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 126 | `0x7f1b0f` | **CBRANCH** | `` | `(ram, 0x7f1b1b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7f1b15` | **FLOAT_NEG** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001b7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 128 | `0x7f1b1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x7f1b1f` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 130 | `0x7f1b27` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 131 | `0x7f1b2b` | **FLOAT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x1000023f, 4), (unique, 0x100001f3, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x7f1b31` | **FLOAT_MULT** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 133 | `0x7f1b35` | **FLOAT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000233, 4), (unique, 0x100001fb, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x7f1b37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000207, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x7f1b44` | **CBRANCH** | `` | `(ram, 0x7f1b48, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7f1b46` | **FLOAT_NEG** | `(unique, 0x10000213, 4)` | `(unique, 0x10000207, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 137 | `0x7f1b48` | **MULTIEQUAL** | `(unique, 0x1000020f, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000213, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7f1b4c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point less-than-or-equal |
| | | | | | |
| 139 | `0x7f1b55` | **CBRANCH** | `` | `(ram, 0x7f1b72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7f1b5b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000020f, 4)` | Floating-point less-than |
| | | | | | |
| 141 | `0x7f1b62` | **CBRANCH** | `` | `(ram, 0x7f1b9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7f1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7f1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7f1b64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x7f1b68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7f1b6c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x7f1b70` | **BRANCH** | `` | `(ram, 0x7f1bab, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x7f1b76` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000020f, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x7f1b7d` | **CBRANCH** | `` | `(ram, 0x7f1b64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7f1b7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7f1b83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x7f1b87` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x7f1b8b` | **BRANCH** | `` | `(ram, 0x7f1bab, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x7f1b8f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x7f1b93` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x7f1b97` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x7f1b9b` | **BRANCH** | `` | `(ram, 0x7f1bab, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x7f1b9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7f1b9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7f1b9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x7f1ba3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x7f1ba7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x7f1bab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7f1bab` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7f1bab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7f1bab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7f1bab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7f1bab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7f1bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x7f1bae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7f1bae` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x7f1bae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7f1bb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7f1bb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7f1bb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7f1bb5` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 177 | `0x7f1bb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7f1bb8` | **FLOAT_SUB** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000273, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x7f1bba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 180 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f1bba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x7f1bbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7f1bbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7f1bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 190 | `0x7f1bbf` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x7f1bc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7f1bc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7f1bc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 194 | `0x7f1bc4` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x7f1bc6` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000029b, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x7f1bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 197 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f1bc8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f1bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7f1bcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x7f1bcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x7f1bce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 208 | `0x7f1bce` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x7f1bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x7f1bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7f1bd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 212 | `0x7f1bd3` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x7f1bd5` | **FLOAT_SUB** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002af, 4), (unique, 0x1000032b, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x7f1bd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 215 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f1bd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7f1bda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7f1bda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x7f1bdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x7f1be1` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x7f1be5` | **FLOAT_MULT** | `(unique, 0x1000030b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x7f1be7` | **FLOAT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x1000030b, 4), (unique, 0x100002f7, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x7f1beb` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002b7, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x7f1bed` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002db, 4), (unique, 0x100002ef, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x7f1bf8` | **CALL** | `(unique, 0x10000532, 10)` | `(ram, 0x7edb90, 8), (unique, 0x100002df, 4)` | Direct function call |
| 232 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f1bf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f1bf8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000532, 10)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7f1bff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 247 | `0x7f1bff` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 248 | `0x7f1bff` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x7f1c01` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 250 | `0x7f1c01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 251 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f1c01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x7f1c03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x7f1c03` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 260 | `0x7f1c03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x7f1c06` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x7f1c08` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 263 | `0x7f1c08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 264 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7f1c08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7f1c08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x7f1c0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x7f1c0b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 274 | `0x7f1c0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7f1c0e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x7f1c10` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 277 | `0x7f1c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 278 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7f1c10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7f1c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7f1c13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7f1c13` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 288 | `0x7f1c13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x7f1c16` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x7f1c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x7f1c18` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 292 | `0x7f1c18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x7f1c1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x7f1c1d` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 295 | `0x7f1c1f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 296 | `0x7f1c1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 297 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f1c1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x7f1c27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x7f1c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x7f1c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 307 | `0x7f1c2a` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x7f1c2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x7f1c2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x7f1c2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 311 | `0x7f1c2f` | **FLOAT_MULT** | `(unique, 0x10000353, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x7f1c31` | **FLOAT_SUB** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000353, 4)` | Floating-point subtraction |
| | | | | | |
| 313 | `0x7f1c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 314 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7f1c33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7f1c33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7f1c36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x7f1c36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x7f1c39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 325 | `0x7f1c39` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x7f1c3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x7f1c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x7f1c3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 329 | `0x7f1c3e` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x7f1c40` | **FLOAT_SUB** | `(unique, 0x1000036f, 4)` | `(unique, 0x10000367, 4), (unique, 0x100003e3, 4)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x7f1c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 332 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f1c42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7f1c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x7f1c45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7f1c45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x7f1c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0x7f1c4c` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x7f1c50` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x7f1c52` | **FLOAT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100003c3, 4), (unique, 0x100003af, 4)` | Floating-point addition |
| | | | | | |
| 346 | `0x7f1c56` | **FLOAT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0x1000036f, 4), (unique, 0x1000036f, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x7f1c58` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (unique, 0x100003a7, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x7f1c63` | **CALL** | `(unique, 0x1000053c, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000397, 4)` | Direct function call |
| 349 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7f1c63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7f1c63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f1c63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7f1c63` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000053c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7f1c6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 364 | `0x7f1c6a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 365 | `0x7f1c6a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x7f1c6f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 367 | `0x7f1c6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 368 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f1c6f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x7f1c71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x7f1c71` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 377 | `0x7f1c71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x7f1c74` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x7f1c76` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 380 | `0x7f1c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 381 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f1c76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f1c76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x7f1c79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x7f1c79` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 391 | `0x7f1c79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x7f1c81` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 393 | `0x7f1c85` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 394 | `0x7f1c85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 395 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7f1c85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7f1c85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x7f1c8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 404 | `0x7f1c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 405 | `0x7f1c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x7f1c9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 407 | `0x7f1c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x7f1ca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 409 | `0x7f1ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x7f1cad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 411 | `0x7f1cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x7f1cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 413 | `0x7f1cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x7f1cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 415 | `0x7f1cbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x7f1cc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 417 | `0x7f1cc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x7f1ccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 419 | `0x7f1ccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x7f1cd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 421 | `0x7f1cd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x7f1cdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 423 | `0x7f1cdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x7f1ce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 425 | `0x7f1ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x7f1ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x7f1ce5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7f1ce8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000546, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 429 | `0x7f1ce8` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7f1cee` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 431 | `0x7f1cf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 432 | `0x7f1cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x7f1cf1` | **CAST** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7f1cf7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |