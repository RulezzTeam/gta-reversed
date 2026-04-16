# P-code Listing: `FUN_006f32e0`

> **Function:** `FUN_006f32e0` | **Entry:** `0x6f32e0` | **Total ops:** 220

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f32ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x6f32ea` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f32ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000163, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6f32f1` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x6f32f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6f32f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6f32f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x6f32f9` | **CBRANCH** | `` | `(ram, 0x6f3306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6f32fd` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 9 | `0x6f32fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6f32fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6f3304` | **BRANCH** | `` | `(ram, 0x6f330e, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x6f3306` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6f330e` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x6f330e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6f330e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6f330e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6f330e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6f3312` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 19 | `0x6f3312` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6f3312` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6f3312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6f3316` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x6f3316` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6f3316` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6f3316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6f3322` | **INT2FLOAT** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 27 | `0x6f332e` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000031, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6f3336` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x6f333f` | **INT2FLOAT** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 30 | `0x6f334d` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000049, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6f3353` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x6f335c` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 33 | `0x6f3363` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x6f3367` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000061, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x6f3372` | **CALL** | `` | `(ram, 0x568b80, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 36 | `0x6f3372` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f3372` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f3372` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000002d, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f3372` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000045, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f3372` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000005d, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6f3377` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x6f337f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6f3383` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffffc8, 2)` | Signed integer less-than (<) |
| 44 | `0x6f3383` | **CBRANCH** | `` | `(ram, 0x6f34b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6f3389` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x6f3389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6f3389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6f3390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 49 | `0x6f3390` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6f3390` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f3390` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000187, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6f3394` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 53 | `0x6f3394` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6f3394` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x6f3394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6f3398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 57 | `0x6f3398` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f3398` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000167, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6f339f` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x6f339f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6f339f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6f33a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x6f33a8` | **CBRANCH** | `` | `(ram, 0x6f343a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6f33b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x6f33b2` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f33b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016b, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6f33b9` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x6f33b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6f33b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6f33bc` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x6f33bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6f33bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6f33bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x6f33c1` | **CBRANCH** | `` | `(ram, 0x6f33c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6f33c3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 76 | `0x6f33c6` | **BRANCH** | `` | `(ram, 0x6f33cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x6f33c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 78 | `0x6f33cb` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x6f33cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6f33cb` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6f33cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6f33cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6f33d3` | **INT2FLOAT** | `(unique, 0x100000cd, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 84 | `0x6f33d7` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x100000cd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6f33df` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x6f33df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6f33df` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x10000071, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 88 | `0x6f33df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6f33e2` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x6f33e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6f33e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6f33e5` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x6f33e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6f33e5` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 95 | `0x6f33e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6f33e8` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000bd, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x6f33f2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000ad, 4), (unique, 0x100000b5, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x6f33f5` | **CBRANCH** | `` | `(ram, 0x6f34a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6f33fb` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x6f33fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6f33fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6f33fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x6f3400` | **CBRANCH** | `` | `(ram, 0x6f3407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6f3402` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 105 | `0x6f3405` | **BRANCH** | `` | `(ram, 0x6f340a, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x6f3407` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 107 | `0x6f340a` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x6f340a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6f340a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6f340a` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x10000071, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 111 | `0x6f340a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6f340d` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 113 | `0x6f340d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6f340d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6f3410` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x6f3410` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6f3410` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 118 | `0x6f3410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6f3413` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0x10000099, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x6f3419` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000091, 4)` | Test whether floating-point value is NaN |
| 121 | `0x6f3419` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000089, 4)` | Test whether floating-point value is NaN |
| 122 | `0x6f3419` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 123 | `0x6f3419` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000091, 4), (unique, 0x10000089, 4)` | Floating-point less-than |
| 124 | `0x6f3419` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000091, 4), (unique, 0x10000089, 4)` | Floating-point equality comparison |
| 125 | `0x6f3419` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6f3419` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 127 | `0x6f3419` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x6f3419` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 129 | `0x6f3419` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 130 | `0x6f3419` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x6f3419` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 132 | `0x6f3419` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 133 | `0x6f341b` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x6f341b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 135 | `0x6f341b` | **INT_RIGHT** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000211, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x6f341b` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6f3420` | **CBRANCH** | `` | `(ram, 0x6f34aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6f3426` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 139 | `0x6f3426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x6f3426` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x6f3426` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6f3426` | **INT_RIGHT** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000219, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x6f3426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| 144 | `0x6f3426` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6f342a` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 146 | `0x6f342d` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 147 | `0x6f342d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 148 | `0x6f342d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6f3431` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 150 | `0x6f3437` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 151 | `0x6f343a` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x6f343a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6f343a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6f343d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x6f343f` | **CBRANCH** | `` | `(ram, 0x6f3446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6f3441` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 157 | `0x6f3444` | **BRANCH** | `` | `(ram, 0x6f3449, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x6f3446` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 159 | `0x6f3449` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x6f3449` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x6f3449` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 162 | `0x6f3449` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6f3449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6f3451` | **INT2FLOAT** | `(unique, 0x10000135, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 165 | `0x6f3455` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000135, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x6f3461` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000dd, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x6f3463` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x6f3463` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x6f3463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6f3466` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x6f3466` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6f3466` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 173 | `0x6f3466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6f3469` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000125, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x6f3473` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000e5, 4), (unique, 0x1000011d, 4)` | Floating-point less-than |
| | | | | | |
| 176 | `0x6f3476` | **CBRANCH** | `` | `(ram, 0x6f34a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x6f3478` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x6f3478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6f3478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6f347b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x6f347d` | **CBRANCH** | `` | `(ram, 0x6f3484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6f347f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 183 | `0x6f3482` | **BRANCH** | `` | `(ram, 0x6f3487, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x6f3484` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 185 | `0x6f3487` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x6f348d` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000dd, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x6f348f` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x6f348f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x6f348f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6f3492` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x6f3492` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6f3492` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 193 | `0x6f3492` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6f3495` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(unique, 0x10000109, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 195 | `0x6f349b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000101, 4)` | Test whether floating-point value is NaN |
| 196 | `0x6f349b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000f9, 4)` | Test whether floating-point value is NaN |
| 197 | `0x6f349b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 198 | `0x6f349b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000101, 4), (unique, 0x100000f9, 4)` | Floating-point less-than |
| 199 | `0x6f349b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000101, 4), (unique, 0x100000f9, 4)` | Floating-point equality comparison |
| 200 | `0x6f349b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x6f349b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 202 | `0x6f349b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x6f349b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 204 | `0x6f349b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 205 | `0x6f349b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x6f349b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 207 | `0x6f349b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 208 | `0x6f349d` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 209 | `0x6f349d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 210 | `0x6f349d` | **INT_RIGHT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001e5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x6f349d` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6f34a4` | **CBRANCH** | `` | `(ram, 0x6f3426, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6f34aa` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 214 | `0x6f34af` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x6f34b2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 216 | `0x6f34b2` | **CBRANCH** | `` | `(ram, 0x6f3390, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6f34b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 218 | `0x6f34bb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 219 | `0x6f34c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |