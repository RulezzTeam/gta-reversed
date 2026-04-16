# P-code Listing: `FUN_004513f0`

> **Function:** `FUN_004513f0` | **Entry:** `0x4513f0` | **Total ops:** 191

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4513f9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4513fb` | **COPY** | `(unique, 0x100000c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x451402` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 3 | `0x451402` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x451408` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x45140c` | **COPY** | `(unique, 0x100000ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x451414` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x451420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x451420` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x451420` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x451420` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x451420` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x451420` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (ram, 0x977b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x451420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x451420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x451420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x451420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x451420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x451420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x451420` | **MULTIEQUAL** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x451420` | **MULTIEQUAL** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000ce, 1), (unique, 0x100000c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x451422` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x451424` | **CBRANCH** | `` | `(ram, 0x451545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x45142a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x45142a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x451432` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 26 | `0x451432` | **CBRANCH** | `` | `(ram, 0x451545, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x451440` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x451440` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x451440` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x451440` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x451440` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x451440` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x451440` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x451440` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (ram, 0x977b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x451440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x451440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x451440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x451440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x451440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x451440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x451440` | **MULTIEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x451440` | **MULTIEQUAL** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x451440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x451448` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 45 | `0x45144c` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x10000032, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x451458` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000026, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x45145b` | **CBRANCH** | `` | `(ram, 0x45152d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x451461` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000026, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x45146a` | **CBRANCH** | `` | `(ram, 0x45152f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x45146a` | **COPY** | `(unique, 0x1000011d, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x451470` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 52 | `0x451470` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x451470` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x451470` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x451478` | **INT2FLOAT** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 56 | `0x45147c` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000004a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x451488` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000003e, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x45148b` | **CBRANCH** | `` | `(ram, 0x45152d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x451491` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003e, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x45149a` | **CBRANCH** | `` | `(ram, 0x45152f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x45149a` | **COPY** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4514a0` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 63 | `0x4514a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4514a0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x4514a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4514a8` | **INT2FLOAT** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 67 | `0x4514ac` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x10000062, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x4514b8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0x10000056, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x4514bb` | **CBRANCH** | `` | `(ram, 0x45152d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4514bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000056, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 71 | `0x4514c6` | **CBRANCH** | `` | `(ram, 0x45152f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4514c6` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4514c8` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x18, 4), (const, 0x1a, 4)` | Integer addition |
| 74 | `0x4514c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4514c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4514cb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 77 | `0x4514ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x4514d1` | **CBRANCH** | `` | `(ram, 0x45152f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4514d1` | **COPY** | `(unique, 0x10000129, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4514d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x4514d5` | **CBRANCH** | `` | `(ram, 0x4514fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4514d5` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4514d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x4514de` | **CALL** | `(unique, 0x10000149, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 85 | `0x4514de` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4514de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4514e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4514e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4514e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x4514e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4514e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4514fb` | **COPY** | `(unique, 0x100000c2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x4514fb` | **COPY** | `(unique, 0x10000119, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4514fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0x977b9c, 4)` | Integer equality comparison (==) |
| 95 | `0x4514fd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4514fd` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (ram, 0x977b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4514fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4514fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4514fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4514fd` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x451503` | **CBRANCH** | `` | `(ram, 0x451526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x451503` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x451505` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x45150c` | **CALL** | `(unique, 0x1000014d, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 105 | `0x45150c` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x45150c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x451511` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x451511` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x451514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x451516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x451516` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x451521` | **COPY** | `(unique, 0x100000cb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x451521` | **COPY** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x451526` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x451526` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x451526` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x451526` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x451526` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (ram, 0x977b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x451526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x451526` | **MULTIEQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000cc, 1), (unique, 0x100000cb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x45152b` | **BRANCH** | `` | `(ram, 0x45152f, 1)` | Unconditional jump to target address |
| 122 | `0x45152b` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x45152f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x45152f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x45152f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x45152f` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (ram, 0x977b9c, 4), (ram, 0x977b9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x45152f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x45152f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x45152f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x45152f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x45152f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x45152f` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x45152f` | **MULTIEQUAL** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000cc, 1), (unique, 0x100000cc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x451533` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 135 | `0x451536` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 136 | `0x451536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x45153b` | **CBRANCH** | `` | `(ram, 0x451440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x451545` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x451545` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x451545` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x451545` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (ram, 0x977b9c, 4), (ram, 0x977b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x451545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x451545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x451545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x451545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x451545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x451545` | **MULTIEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000c4, 1), (unique, 0x100000c4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x451545` | **MULTIEQUAL** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000cd, 1), (unique, 0x100000cd, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x451549` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x45154c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 151 | `0x45154c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x451555` | **CBRANCH** | `` | `(ram, 0x451420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x451560` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x977b9c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x45156b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 155 | `0x45156b` | **CBRANCH** | `` | `(ram, 0x451573, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x45156d` | **COPY** | `(ram, 0x977b9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x451573` | **MULTIEQUAL** | `(ram, 0x977b9c, 4)` | `(register, 0x0, 4), (ram, 0x977b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x451575` | **CBRANCH** | `` | `(ram, 0x45158c, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x45157d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x45157d` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x45157f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x45157f` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45157f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x451582` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x451582` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x451582` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x451589` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 168 | `0x451589` | **COPY** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x451598` | **CBRANCH** | `` | `(ram, 0x4515af, 1), (unique, 0x1000010c, 1)` | Conditional branch based on boolean condition |
| 170 | `0x451598` | **BOOL_NEGATE** | `(unique, 0x1000010c, 1)` | `(unique, 0x100000c8, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 171 | `0x45159e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| 172 | `0x45159e` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x4515a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 174 | `0x4515a1` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4515a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4515a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 177 | `0x4515a5` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4515a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x4515ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 180 | `0x4515ac` | **COPY** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x4515b3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 182 | `0x4515b3` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x4515ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 184 | `0x4515ba` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4515ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x4515c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 187 | `0x4515c2` | **INDIRECT** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4515c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x4515c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 190 | `0x4515c9` | **COPY** | `(ram, 0x977b9c, 4)` | `(ram, 0x977b9c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |