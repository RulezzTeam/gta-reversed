# P-code Listing: `FUN_0073a3e0`

> **Function:** `FUN_0073a3e0` | **Entry:** `0x73a3e0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a3e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x73a3ed` | **CBRANCH** | `` | `(ram, 0x73a528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x73a3f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 3 | `0x73a3f5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73a3f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73a3f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73a3f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x73a3fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x73a3fc` | **CBRANCH** | `` | `(ram, 0x73a528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x73a402` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x73a402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73a402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x73a405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x73a407` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x73a407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x73a40a` | **CBRANCH** | `` | `(ram, 0x73a40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x73a40c` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x73a40c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x73a40f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x73a414` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x73a416` | **CBRANCH** | `` | `(ram, 0x73a41d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x73a418` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 22 | `0x73a418` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x73a41b` | **BRANCH** | `` | `(ram, 0x73a422, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x73a41d` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x73a41d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x73a422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x73a422` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x73a424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 29 | `0x73a424` | **FLOAT_SUB** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x73a426` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x73a426` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x73a429` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x73a429` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 34 | `0x73a429` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x73a42c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x73a42c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x73a42f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x73a42f` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x73a42f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x73a434` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000099, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x73a438` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x1000002d, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x73a43a` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x73a43e` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x73a440` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000049, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x73a44e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000055, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 46 | `0x73a453` | **CBRANCH** | `` | `(ram, 0x73a528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x73a45d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x73a45f` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x73a469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x73a469` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x73a46c` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x73a476` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 53 | `0x73a476` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x73a476` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000bd, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73a476` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000c9, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73a476` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73a476` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73a476` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x73a47f` | **INT2FLOAT** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 60 | `0x73a487` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000fd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x73a48d` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x3d75c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x73a493` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x73a499` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (const, 0x3ecccccc, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x73a4a3` | **CALL** | `` | `(ram, 0x407180, 8), (const, 0xffffffec, 4), (const, 0x14, 4)` | Direct function call |
| 65 | `0x73a4a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73a4a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73a4a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73a4a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000ed, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73a4a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73a4a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73a4a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x73a4d2` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f000000, 4), (const, 0x3f0...` | Direct function call |
| 73 | `0x73a4d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x73a4d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x73a4d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x73a4d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73a4d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x73a4d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73a4d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x73a4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x73a4d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x73a4dc` | **CBRANCH** | `` | `(ram, 0x73a4e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x73a4de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x73a4e1` | **CBRANCH** | `` | `(ram, 0x73a4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x73a4e3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x73a4eb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x73a4f3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x73a4fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x73a4fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x73a4fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x73a510` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x73a51d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x73a523` | **CALL** | `` | `(ram, 0x4aa440, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 94 | `0x73a523` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73a523` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73a523` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73a523` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73a523` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73a523` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73a523` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x73a528` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x73a52d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x73a52d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |