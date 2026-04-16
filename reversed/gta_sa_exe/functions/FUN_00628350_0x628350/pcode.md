# P-code Listing: `FUN_00628350`

> **Function:** `FUN_00628350` | **Entry:** `0x628350` | **Total ops:** 455

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00514970` | `0x514970` | — | [method.md](../FUN_00514970_0x514970/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_005fdc00` | `0x5fdc00` | — | [method.md](../FUN_005fdc00_0x5fdc00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628350` | **COPY** | `(unique, 0x10000315, 4)` | `(unique, 0x10000319, 4)` | Direct copy/assignment of a value |
| 1 | `0x628350` | **CAST** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x62835b` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x1000031d, 4), (const, 0x528, 4)` | Integer addition |
| 3 | `0x62835b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x62835b` | **CAST** | `(unique, 0x1000031d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x62835b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x628369` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x628372` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x10000325, 4), (const, 0x528, 4)` | Integer addition |
| 8 | `0x628372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 9 | `0x628372` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x628372` | **CAST** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x628372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x628375` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x62837d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x628385` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x62838d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 16 | `0x62838d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x62838d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x62838d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x62838d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x62838d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x62838d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x62838d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x628392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x628394` | **CBRANCH** | `` | `(ram, 0x628473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x62839a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x6283a1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x6283a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6283a7` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6283a7` | **INT_MULT** | `(unique, 0x100002db, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 30 | `0x6283a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6283ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6283b2` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6283ba` | **CBRANCH** | `` | `(ram, 0x628409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6283bc` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000315, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x6283bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6283bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6283bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x6283c1` | **CBRANCH** | `` | `(ram, 0x6283c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6283c3` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 40 | `0x6283c3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6283c6` | **BRANCH** | `` | `(ram, 0x6283cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x6283c8` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x10000315, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x6283c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6283cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 45 | `0x6283cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x6283cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002cf, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6283cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000381, 4)` | Load value from memory address |
| 48 | `0x6283cd` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 49 | `0x6283cd` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6283cd` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6283d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6283d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x6283d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6283d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000385, 4)` | Load value from memory address |
| 55 | `0x6283d6` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 56 | `0x6283d6` | **PTRSUB** | `(unique, 0x100002d3, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6283d6` | **CAST** | `(unique, 0x10000385, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6283dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6283dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6283df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6283df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000389, 4)` | Load value from memory address |
| 62 | `0x6283df` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 63 | `0x6283df` | **PTRSUB** | `(unique, 0x100002d7, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x6283df` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6283e7` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000bd, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x6283eb` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e5, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x6283ed` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000b5, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x6283f1` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000005d, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6283f3` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x100000ad, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x6283f5` | **FLOAT_SQRT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000081, 4)` | Floating-point square root |
| | | | | | |
| 71 | `0x6283fd` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000089, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x628407` | **BRANCH** | `` | `(ram, 0x628413, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x628409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x37, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x62840d` | **CBRANCH** | `` | `(ram, 0x628772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x628413` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000315, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x628413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x628413` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000009d, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x628413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x628416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x628418` | **CBRANCH** | `` | `(ram, 0x62841f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x62841a` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x62841a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x62841d` | **BRANCH** | `` | `(ram, 0x628422, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x62841f` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x10000315, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x62841f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x628422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 87 | `0x628422` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x628428` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x628428` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x62842f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x62842f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x628432` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x628436` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x10000399, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 94 | `0x628436` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x628441` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x628469` | **CALL** | `` | `(ram, 0x514970, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 97 | `0x628469` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x628469` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x628469` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x628469` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x628469` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x628469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x628469` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000107, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x62846e` | **BRANCH** | `` | `(ram, 0x628565, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x628473` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 106 | `0x628473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x628473` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x628476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x628478` | **CBRANCH** | `` | `(ram, 0x628520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x62847e` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 111 | `0x62847e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x62847e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x628481` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 114 | `0x628484` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 115 | `0x62848f` | **CBRANCH** | `` | `(ram, 0x6284e2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x628491` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 117 | `0x628491` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x628491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x628494` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 120 | `0x62849f` | **CBRANCH** | `` | `(ram, 0x6284e2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6284a1` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 122 | `0x6284a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6284a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6284a4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 125 | `0x6284af` | **CBRANCH** | `` | `(ram, 0x6284e2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6284b1` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 127 | `0x6284b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6284b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6284b4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 130 | `0x6284b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x6284ba` | **CBRANCH** | `` | `(ram, 0x6284d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6284c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x6284c7` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 134 | `0x6284c7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6284c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6284c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6284c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6284c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6284c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6284c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x6284cc` | **BRANCH** | `` | `(ram, 0x628565, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x6284d1` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x6284d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6284d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6284d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x6284d6` | **CBRANCH** | `` | `(ram, 0x6284dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6284d8` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 148 | `0x6284d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6284db` | **BRANCH** | `` | `(ram, 0x62850e, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x6284dd` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x6284dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6284e0` | **BRANCH** | `` | `(ram, 0x62850e, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x6284e2` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x6284e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6284e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6284e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x6284e7` | **CBRANCH** | `` | `(ram, 0x6284fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6284eb` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 159 | `0x6284eb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6284eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6284eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6284eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6284eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6284eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6284eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x6284f0` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 167 | `0x6284f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6284f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6284f7` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 170 | `0x6284f7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6284f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6284f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6284f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6284f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6284f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6284f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x6284fc` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x6284fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6284fc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6284fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6284fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6284fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6284fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6284fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6284fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6284fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x628500` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x628506` | **CALL** | `(unique, 0x10000361, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 189 | `0x628506` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x628506` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x628506` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x628506` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x628506` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x628506` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x628506` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x628506` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x62850e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 198 | `0x62850e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x62850e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x62850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x62850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x62850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x628514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x628514` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x62851b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x62851b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x62851e` | **BRANCH** | `` | `(ram, 0x628561, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x628520` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 209 | `0x628520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x628520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x628523` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 212 | `0x62852e` | **CBRANCH** | `` | `(ram, 0x628550, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x628530` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 214 | `0x628530` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x628530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x628533` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 217 | `0x62853e` | **CBRANCH** | `` | `(ram, 0x628550, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x628540` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 219 | `0x628540` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x628540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x628543` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 222 | `0x62854e` | **CBRANCH** | `` | `(ram, 0x628565, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x628550` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 224 | `0x628550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x628550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x628553` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 227 | `0x628553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x628553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x628556` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 230 | `0x628556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x628556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x628565` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x628565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x628565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x628565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x628565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x628565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x628565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x628569` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x628570` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x628578` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x628580` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x628588` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x16, 4)...` | Direct function call |
| 244 | `0x628588` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x628588` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x628588` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x628588` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x628588` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x628588` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x628588` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x628588` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x628588` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x628588` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x62858d` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000315, 4), (const, 0x14, 4)` | Integer addition |
| 255 | `0x62858d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x62858d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x628590` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x628592` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 259 | `0x628592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x628595` | **CBRANCH** | `` | `(ram, 0x62859a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x628597` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x10000315, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x628597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x62859a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x62859a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x62859c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x6285a2` | **CBRANCH** | `` | `(ram, 0x6285a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x6285a4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 268 | `0x6285a7` | **BRANCH** | `` | `(ram, 0x6285ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x6285a9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 270 | `0x6285ac` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 271 | `0x6285ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6285ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6285ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6285c5` | **CALL** | `(unique, 0x100003ad, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 275 | `0x6285c5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6285c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6285c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6285c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6285c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6285c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6285c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6285c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6285c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6285c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6285c5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6285ca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 287 | `0x6285ce` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x10000315, 4), (const, 0x58c, 4)` | Integer addition |
| 288 | `0x6285ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x6285ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6285d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x6285d9` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x6285e1` | **CBRANCH** | `` | `(ram, 0x6286e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6285e7` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 294 | `0x6285e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x6285e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 296 | `0x6285e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6285ee` | **CBRANCH** | `` | `(ram, 0x6286e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x6285fc` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 299 | `0x62860a` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 300 | `0x628612` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001e8, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x628616` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001ac, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x628618` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001e0, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x62861a` | **FLOAT_SQRT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c4, 4)` | Floating-point square root |
| | | | | | |
| 304 | `0x628624` | **CALL** | `(unique, 0x100003bf, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffffe4, 4), (uniq...` | Direct function call |
| 305 | `0x628624` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x628624` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x628624` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x628624` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x628624` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x628624` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x628624` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x628624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x628624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x628624` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x628624` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x628629` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x10000315, 4), (const, 0x58c, 4)` | Integer addition |
| 317 | `0x628629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x628629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x62862f` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 320 | `0x62862f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x62862f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x628635` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x628637` | **CBRANCH** | `` | `(ram, 0x628645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x628639` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 325 | `0x628639` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x628639` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 327 | `0x628639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x62863c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 329 | `0x62863e` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 330 | `0x62863e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x62863e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 332 | `0x62863e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x628641` | **CALLOTHER** | `(unique, 0x100003dd, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 334 | `0x628641` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x628643` | **BRANCH** | `` | `(ram, 0x628648, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x628645` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 337 | `0x628645` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x628645` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 339 | `0x628645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x628648` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 341 | `0x628648` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 342 | `0x628648` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x62864c` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 344 | `0x62864c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x62864c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x62864f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x628651` | **CALLOTHER** | `(unique, 0x100003eb, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 348 | `0x628651` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003eb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x628653` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 350 | `0x628653` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x628653` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 352 | `0x628653` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 353 | `0x628653` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x628659` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 355 | `0x62865b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 356 | `0x628661` | **CBRANCH** | `` | `(ram, 0x62866f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x628663` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 358 | `0x628663` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x628663` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 360 | `0x628663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x628666` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 362 | `0x628668` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 363 | `0x628668` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x628668` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 365 | `0x628668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x62866b` | **CALLOTHER** | `(unique, 0x10000405, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 367 | `0x62866b` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000405, 10)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x62866d` | **BRANCH** | `` | `(ram, 0x628672, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x62866f` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 370 | `0x62866f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x62866f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 372 | `0x62866f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x628672` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 374 | `0x628672` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 375 | `0x628672` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x628679` | **CALLOTHER** | `(unique, 0x1000040f, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 377 | `0x628679` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000040f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x62867b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 379 | `0x6286d2` | **CALL** | `(unique, 0x10000419, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 380 | `0x6286d2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6286d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6286d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6286d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6286d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6286d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6286d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6286d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6286d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6286d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6286d2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000419, 10)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x6286d7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 392 | `0x6286d7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 393 | `0x6286db` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 394 | `0x6286db` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 395 | `0x6286df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 396 | `0x6286e3` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 397 | `0x6286e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x6286e3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6286e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6286e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x6286e6` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 411 | `0x6286e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x6286e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6286ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xe7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x6286ee` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x6286f3` | **CBRANCH** | `` | `(ram, 0x628734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x6286f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xec, 2)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x6286f9` | **CBRANCH** | `` | `(ram, 0x628734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6286fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xeb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x6286ff` | **CBRANCH** | `` | `(ram, 0x62871f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x628701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xe8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x628705` | **CBRANCH** | `` | `(ram, 0x62871f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x628707` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xea, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x62870b` | **CBRANCH** | `` | `(ram, 0x628713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x62870d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xee, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x628711` | **CBRANCH** | `` | `(ram, 0x628755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x628717` | **FLOAT_SUB** | `(unique, 0x10000250, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 427 | `0x62871d` | **BRANCH** | `` | `(ram, 0x628743, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x628723` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x628728` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 430 | `0x628732` | **BRANCH** | `` | `(ram, 0x628755, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x628738` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x62873d` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x628743` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x628743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x62874b` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x628755` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000254, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x628755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000278, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x628755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x62876d` | **CALL** | `` | `(ram, 0x5fdc00, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 440 | `0x62876d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x62876d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x62876d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x62876d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x62876d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x62876d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x62876d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x62876d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x62876d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x62876d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x628772` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x628779` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 452 | `0x628779` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 453 | `0x628779` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 454 | `0x628779` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |