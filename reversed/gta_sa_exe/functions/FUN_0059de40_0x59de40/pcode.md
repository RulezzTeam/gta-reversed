# P-code Listing: `FUN_0059de40`

> **Function:** `FUN_0059de40` | **Entry:** `0x59de40` | **Total ops:** 464

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |
| `FUN_007edac0` | `0x7edac0` | — | [method.md](../FUN_007edac0_0x7edac0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `thunk_FUN_0040742c` | `0x49f040` | — | [method.md](../thunk_FUN_0040742c_0x49f040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59de4a` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x59de4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59de4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59de4d` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x59de4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59de4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x59de50` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 7 | `0x59de50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x59de50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x59de53` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 10 | `0x59de53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x59de60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 12 | `0x59de60` | **FLOAT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x59de67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x59de67` | **FLOAT_MULT** | `(unique, 0x1000027e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 15 | `0x59de67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x59de6a` | **FLOAT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x1000027e, 4), (unique, 0x1000025a, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x59de70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x59de70` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x59de70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x59de73` | **FLOAT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x1000029a, 4), (unique, 0x1000027a, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x59de75` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000276, 4), (ram, 0x8d0a18, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x59de7b` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000026e, 4), (unique, 0x1000026e, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x59de81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 24 | `0x59de81` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000026a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x59de83` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000262, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x59de8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x59de8d` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000026a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x59de8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x59de90` | **FLOAT_SUB** | `(unique, 0x1000028a, 4)` | `(unique, 0xa900, 4), (unique, 0x1000028e, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x59de9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x59de9e` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x1000026a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x59de9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x59dea1` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (unique, 0x1000006d, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x59dea9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 35 | `0x59dea9` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x59dea9` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x59dea9` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x59dea9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000025e, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x59dea9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000028a, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59dea9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000071, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59dea9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59dea9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59dea9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x59deb2` | **INT2FLOAT** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 45 | `0x59deb6` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000095, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x59debc` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000085, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x59debe` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x59dec8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 49 | `0x59dec8` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x59dec8` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x59dec8` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000008d, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x59ded1` | **INT2FLOAT** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 60 | `0x59ded5` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000b1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x59dedb` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x59dedd` | **FLOAT_SUB** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x59dee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 64 | `0x59dee7` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x59dee7` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x59dee7` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000a9, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x59dee7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x59def0` | **INT2FLOAT** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 76 | `0x59def4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x59def9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x59defd` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000d1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x59df04` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x59df06` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x59df10` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 82 | `0x59df10` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59df10` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x59df10` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000c9, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59df10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x59df1d` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(ram, 0x8d0a14, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x59df25` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x59df29` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x59df34` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x59df3a` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002ae, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x59df42` | **CALL** | `(unique, 0x1000033e, 10)` | `(ram, 0x7edac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 100 | `0x59df42` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x59df42` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x59df42` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100002b2, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100002b6, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100002ba, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x59df42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x59df42` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000033e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x59df47` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 114 | `0x59df4f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x59df53` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 116 | `0x59df58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x59df65` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 118 | `0x59df71` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 119 | `0x59df79` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 120 | `0x59df79` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x59df79` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x59df79` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000e9, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000fd, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000109, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x59df79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x59df8a` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x59df8e` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 134 | `0x59df8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x59df8e` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x59df8e` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x59df8e` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x59df8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x59df9d` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x59dfa9` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x59dfb7` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(ram, 0x8d0a10, 4), (unique, 0x10000119, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x59dfbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 143 | `0x59dfbb` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x59dfbb` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x59dfbb` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x59dfc3` | **FLOAT_MULT** | `(unique, 0x100002de, 4)` | `(ram, 0x8d0a10, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x59dfc7` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 148 | `0x59dfc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 149 | `0x59dfc7` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x59dfc7` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x59dfc7` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x59dfc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x59dfd0` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(ram, 0x8d0a10, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x59dfd4` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 155 | `0x59dfd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 156 | `0x59dfd4` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59dfd4` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x59dfd4` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x59dfd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x59dfdb` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 161 | `0x59dfdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x59dfdb` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 163 | `0x59dfdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x59dfde` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 165 | `0x59dfde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 166 | `0x59dfde` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x59dfde` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x59dfde` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x59dfde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x59dfe5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x59dff0` | **CBRANCH** | `` | `(ram, 0x59e029, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x59dff2` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 173 | `0x59dff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 174 | `0x59dff2` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x59dff2` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x59dff2` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x59dff2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x59dff6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 179 | `0x59dff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x59dffa` | **CBRANCH** | `` | `(ram, 0x59e033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x59dffc` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 182 | `0x59dffc` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x59dffc` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x59dffc` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000119, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000125, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000131, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x59dffc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x59e01a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 195 | `0x59e01a` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x59e01a` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x59e01a` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x59e01a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x59e024` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x20, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 208 | `0x59e026` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 209 | `0x59e026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 210 | `0x59e026` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x59e026` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x59e026` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59e026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x59e029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 215 | `0x59e029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x59e029` | **MULTIEQUAL** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (ram, 0x8d0a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x59e029` | **MULTIEQUAL** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (ram, 0x8d0a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x59e029` | **MULTIEQUAL** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (ram, 0x8d0a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000119, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000125, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000131, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x59e029` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x59e02d` | **CBRANCH** | `` | `(ram, 0x59e1e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x59e033` | **MULTIEQUAL** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (ram, 0x8d0a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x59e033` | **MULTIEQUAL** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (ram, 0x8d0a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x59e033` | **MULTIEQUAL** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (ram, 0x8d0a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000119, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000125, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000131, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x59e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x59e057` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 242 | `0x59e057` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x59e057` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x59e057` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x59e057` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x59e05c` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 255 | `0x59e05c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x59e05f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x59e064` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x59e064` | **MULTIEQUAL** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (ram, 0x8d0a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x59e064` | **MULTIEQUAL** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (ram, 0x8d0a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x59e064` | **MULTIEQUAL** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (ram, 0x8d0a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x59e064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x59e066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x59e068` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 272 | `0x59e068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x59e068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x59e06b` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 275 | `0x59e06b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x59e06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x59e07a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 278 | `0x59e07a` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x59e07a` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x59e07a` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x59e07a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x59e083` | **INT2FLOAT** | `(unique, 0x10000197, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 294 | `0x59e087` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x10000197, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x59e08d` | **FLOAT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x59e091` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 297 | `0x59e09b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 298 | `0x59e09b` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x59e09b` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x59e09b` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000018b, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x59e09b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x59e0a4` | **INT2FLOAT** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 314 | `0x59e0a8` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001b7, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x59e0ae` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 316 | `0x59e0b2` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 317 | `0x59e0bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 318 | `0x59e0bc` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x59e0bc` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x59e0bc` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001ab, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x59e0c5` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 334 | `0x59e0c9` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001d7, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x59e0cf` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x59e0d5` | **FLOAT_SUB** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c7, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 337 | `0x59e0df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 338 | `0x59e0df` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x59e0df` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x59e0df` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001cb, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x59e0df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x59e0e8` | **INT2FLOAT** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 354 | `0x59e0f8` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x10000203, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x59e103` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x59e108` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x59e110` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x59e114` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 359 | `0x59e121` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x59e12a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x59e132` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 362 | `0x59e132` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x59e132` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x59e132` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f7, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x59e132` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x59e137` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 378 | `0x59e137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x59e138` | **CBRANCH** | `` | `(ram, 0x59e064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x59e13e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x59e13e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 382 | `0x59e141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x59e143` | **CBRANCH** | `` | `(ram, 0x59e1e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x59e14a` | **CALL** | `` | `(ram, 0x7edac0, 8), (unique, 0x6600, 4)` | Direct function call |
| 385 | `0x59e14a` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x59e14a` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x59e14a` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x59e14a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x59e155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 401 | `0x59e157` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 402 | `0x59e157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x59e157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x59e15a` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 405 | `0x59e15a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x59e15a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x59e177` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x59e18b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x59e197` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x59e1a6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x59e1ae` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x59e1b6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x59e1c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 414 | `0x59e1c1` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x59e1c1` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x59e1c1` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x59e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x59e1cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x59e1d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 434 | `0x59e1db` | **CALL** | `` | `(ram, 0x49f040, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 435 | `0x59e1db` | **INDIRECT** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x59e1db` | **INDIRECT** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x59e1db` | **INDIRECT** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x59e1db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x59e1e0` | **MULTIEQUAL** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4), (ram, 0x8d0a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x59e1e0` | **MULTIEQUAL** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4), (ram, 0x8d0a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x59e1e0` | **MULTIEQUAL** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4), (ram, 0x8d0a18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x59e1e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 457 | `0x59e1e7` | **COPY** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4)` | Direct copy/assignment of a value |
| 458 | `0x59e1e7` | **COPY** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4)` | Direct copy/assignment of a value |
| 459 | `0x59e1e7` | **COPY** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4)` | Direct copy/assignment of a value |
| 460 | `0x59e1e7` | **COPY** | `(ram, 0x8d0a10, 4)` | `(ram, 0x8d0a10, 4)` | Direct copy/assignment of a value |
| 461 | `0x59e1e7` | **COPY** | `(ram, 0x8d0a14, 4)` | `(ram, 0x8d0a14, 4)` | Direct copy/assignment of a value |
| 462 | `0x59e1e7` | **COPY** | `(ram, 0x8d0a18, 4)` | `(ram, 0x8d0a18, 4)` | Direct copy/assignment of a value |
| 463 | `0x59e1e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |