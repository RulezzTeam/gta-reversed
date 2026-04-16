# P-code Listing: `FUN_0073df00`

> **Function:** `FUN_0073df00` | **Entry:** `0x73df00` | **Total ops:** 312

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_0040a181` | `0x73d1e0` | — | [method.md](../thunk_FUN_0040a181_0x73d1e0/method.md) | No |
| `FUN_0073af00` | `0x73af00` | — | [method.md](../FUN_0073af00_0x73af00/method.md) | No |
| `FUN_00506f40` | `0x506f40` | — | [method.md](../FUN_00506f40_0x506f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73df0c` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 1 | `0x73df0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x73df0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x73df12` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x96, 4)` | Integer addition |
| | | | | | |
| 4 | `0x73df19` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 5 | `0x73df19` | **CBRANCH** | `` | `(ram, 0x73e231, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x73df1f` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x73df1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x73df1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x73df22` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x73df22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73df22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x73df25` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x73df25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x73df25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x73df2a` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x73df2e` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x73df30` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000061, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x73df32` | **FLOAT_SQRT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000cd, 4)` | Floating-point square root |
| | | | | | |
| 19 | `0x73df3e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 20 | `0x73df41` | **CBRANCH** | `` | `(ram, 0x73df4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x73df45` | **COPY** | `(unique, 0x100000f5, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x73df4b` | **FLOAT_DIV** | `(unique, 0x1000008d, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000f1, 4)` | Floating-point division |
| 23 | `0x73df4b` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x73df51` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x73df5e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x73df62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x73df66` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 28 | `0x73df66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 29 | `0x73df66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x73df66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x73df6d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x73df7a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x73df82` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x73df8a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x73df8f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x73df95` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x1000008d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x73df9b` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x1000008d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x73dfa5` | **CALL** | `(unique, 0x10000338, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 39 | `0x73dfa5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73dfa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73dfa5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x73dfae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x73dfb0` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000081, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x73dfba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x73dfba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x73dfc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x73dfc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x73dfd0` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000099, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x73dfdc` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x1000011d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x73dff0` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000139, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x73e010` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 57 | `0x73e010` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000129, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000014d, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000304, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73e010` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73e010` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73e010` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000030c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73e010` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000314, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73e010` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000031c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73e010` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 71 | `0x73e010` | **COPY** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000129, 4)` | Direct copy/assignment of a value |
| 72 | `0x73e010` | **COPY** | `(unique, 0x10000314, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| 73 | `0x73e010` | **COPY** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x73e017` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 75 | `0x73e017` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73e017` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73e017` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73e017` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73e017` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73e017` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x73e01c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x73e021` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x73e02a` | **INT2FLOAT** | `(unique, 0x10000175, 4)` | `(unique, 0x1000033c, 4)` | P-code operation |
| 91 | `0x73e02a` | **CAST** | `(unique, 0x1000033c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x73e02e` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x73e034` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 94 | `0x73e03e` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000175, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x73e048` | **INT2FLOAT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000340, 4)` | P-code operation |
| 96 | `0x73e048` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x73e04c` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000181, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x73e056` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 99 | `0x73e056` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73e056` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73e056` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73e056` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000171, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73e056` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000017d, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73e056` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x73e05b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x73e060` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 114 | `0x73e069` | **INT2FLOAT** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000344, 4)` | P-code operation |
| 115 | `0x73e069` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x73e06d` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x100001b1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x73e077` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 118 | `0x73e083` | **FLOAT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 119 | `0x73e09a` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x73e0a9` | **CALL** | `` | `(ram, 0x73d1e0, 8)` | Direct function call |
| 121 | `0x73e0a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001b9, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001c5, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001a9, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73e0a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73e0a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73e0a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x73e0a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73e0a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x73e0b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x73e0b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x73e0ba` | **CALL** | `` | `(ram, 0x73af00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 137 | `0x73e0ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73e0ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x73e0ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73e0ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x73e0ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73e0ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x73e0bf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x73e0cb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x73e0d7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x73e0db` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x73e0df` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x73e0df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x73e0df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x73e0e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x73e0e8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x73e0f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x73e0f9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x73e0fd` | **CALL** | `(unique, 0x1000034c, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 162 | `0x73e0fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x73e0fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x73e0fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x73e0fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x73e0fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x73e0fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73e0fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x73e106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x73e110` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x1000011d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x73e114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x73e114` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x73e11b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x73e11b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x73e126` | **FLOAT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000139, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x73e14e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 184 | `0x73e14e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000219, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000020d, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000308, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73e14e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x73e14e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x73e14e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000310, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x73e14e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000318, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x73e14e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000320, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x73e14e` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 198 | `0x73e14e` | **COPY** | `(unique, 0x10000310, 4)` | `(unique, 0x10000219, 4)` | Direct copy/assignment of a value |
| 199 | `0x73e14e` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x1000020d, 4)` | Direct copy/assignment of a value |
| 200 | `0x73e14e` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x73e155` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 202 | `0x73e155` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73e155` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x73e155` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x73e155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x73e155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x73e155` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x73e15a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x73e15f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 217 | `0x73e168` | **INT2FLOAT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000350, 4)` | P-code operation |
| 218 | `0x73e168` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x73e16c` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x73e172` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 221 | `0x73e17c` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x1000023d, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x73e186` | **INT2FLOAT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000354, 4)` | P-code operation |
| 223 | `0x73e186` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x73e18a` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000249, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x73e194` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 226 | `0x73e194` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x73e194` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x73e194` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x73e194` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x73e194` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000245, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x73e194` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x73e199` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 240 | `0x73e19e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 241 | `0x73e1a7` | **INT2FLOAT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000358, 4)` | P-code operation |
| 242 | `0x73e1a7` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x73e1ab` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x10000275, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x73e1b5` | **FLOAT_ADD** | `(unique, 0x1000027d, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 245 | `0x73e1cb` | **FLOAT_ADD** | `(unique, 0x10000289, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 246 | `0x73e1db` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000259, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x73e1e3` | **CALL** | `` | `(ram, 0x73d1e0, 8)` | Direct function call |
| 248 | `0x73e1e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000027d, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000289, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000026d, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73e1e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73e1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73e1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73e1e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73e1e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x73e1ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x73e1f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x73e1f7` | **CALL** | `` | `(ram, 0x73af00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 264 | `0x73e1f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x73e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x73e1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73e1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73e1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x73e1f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x73e20c` | **CALL** | `` | `(ram, 0x506f40, 8), (const, 0x95, 4), (const, 0x1f, 4), (...` | Direct function call |
| 278 | `0x73e20c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x73e20c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73e20c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73e20c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73e20c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73e20c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x73e211` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x4ab, 4)` | Integer addition |
| 292 | `0x73e211` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x73e211` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 294 | `0x73e211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 295 | `0x73e211` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x73e211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 297 | `0x73e211` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x73e211` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x73e218` | **CBRANCH** | `` | `(ram, 0x73e231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x73e21a` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x4ab, 4)` | Integer addition |
| 301 | `0x73e21a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 302 | `0x73e21a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73e21a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x73e226` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x578, 4)` | Integer addition |
| | | | | | |
| 305 | `0x73e22b` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 306 | `0x73e22b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 307 | `0x73e22b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73e22b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x73e231` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x73e235` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 311 | `0x73e235` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |