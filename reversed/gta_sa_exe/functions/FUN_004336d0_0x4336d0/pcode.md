# P-code Listing: `FUN_004336d0`

> **Function:** `FUN_004336d0` | **Entry:** `0x4336d0` | **Total ops:** 323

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
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_004325c0` | `0x4325c0` | — | [method.md](../FUN_004325c0_0x4325c0/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4336d0` | **COPY** | `(unique, 0x10000564, 4)` | `(unique, 0x10000578, 4)` | Direct copy/assignment of a value |
| 1 | `0x4336d0` | **CAST** | `(unique, 0x10000578, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4336e1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4336e5` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x1000057c, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x4336e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4336e5` | **CAST** | `(unique, 0x1000057c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6 | `0x4336e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4336e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x4336ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x4336f3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4336f7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4336ff` | **CALL** | `(unique, 0x10000584, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 12 | `0x4336ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4336ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4336ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4336ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x433704` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x10000588, 4), (const, 0x44, 4)` | Integer addition |
| 17 | `0x433704` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x433704` | **CAST** | `(unique, 0x10000588, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 19 | `0x433704` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x433707` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(unique, 0x10000590, 4), (const, 0x48, 4)` | Integer addition |
| 21 | `0x433707` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x433707` | **CAST** | `(unique, 0x10000590, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x433707` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x43370a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x43370c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x43370c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x43371c` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x43372c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x43372f` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x43372f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x43372f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x433732` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x433736` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x433736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x433736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x433748` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x433748` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x433748` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x43374f` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x433755` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x433757` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000076, 4), (unique, 0x100000b6, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x433759` | **FLOAT_SQRT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000ae, 4)` | Floating-point square root |
| | | | | | |
| 43 | `0x43375b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 44 | `0x433766` | **CBRANCH** | `` | `(ram, 0x433780, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x433768` | **FLOAT_DIV** | `(unique, 0x1000008e, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000a2, 4)` | Floating-point division |
| | | | | | |
| 46 | `0x433770` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x433776` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000008e, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x43377e` | **BRANCH** | `` | `(ram, 0x43378a, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x433782` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x43378a` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x10000564, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x43378a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x43378a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000082, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x43378a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000009a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x43378a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x43378f` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 56 | `0x43378f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x43378f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x433795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x433797` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x43379d` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x43379d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x43379d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4337a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4337a3` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x4337ab` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x100000ce, 4), (unique, 0x10000046, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x4337b3` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000ea, 4), (unique, 0x1000005e, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x4337b7` | **CBRANCH** | `` | `(ram, 0x433869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4337bd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x4337c0` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x4337c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4337c3` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x4337c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4337c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4337c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4337c3` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x4337c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4337d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 78 | `0x4337d1` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0x100000da, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x4337d6` | **CALL** | `(unique, 0x100005bc, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000116, 4), (unique, 0x1...` | Direct function call |
| 80 | `0x4337d6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000da, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4337d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4337d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4337d6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4337df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 85 | `0x4337e9` | **CALL** | `(unique, 0x100005c6, 10)` | `(ram, 0x53cc70, 8), (stack, 0x8, 4), (stack, 0x10, 4)` | Direct function call |
| 86 | `0x4337e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4337e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4337e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4337e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4337ee` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 91 | `0x433804` | **CALL** | `(unique, 0x100005d0, 10)` | `(ram, 0x4325c0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 92 | `0x433804` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x433804` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x433804` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x433804` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x433809` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 97 | `0x433809` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x433810` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 99 | `0x433810` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 100 | `0x43381f` | **CBRANCH** | `` | `(ram, 0x433838, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x433821` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 102 | `0x433821` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 103 | `0x433821` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x433827` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 105 | `0x433827` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 106 | `0x433832` | **CBRANCH** | `` | `(ram, 0x433821, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x433838` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 108 | `0x433838` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x433840` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 110 | `0x433843` | **CBRANCH** | `` | `(ram, 0x433871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x433850` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 112 | `0x433850` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 113 | `0x433850` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x433856` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 115 | `0x43385e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 116 | `0x433861` | **CBRANCH** | `` | `(ram, 0x433850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x433863` | **FLOAT2FLOAT** | `(stack, 0xc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 118 | `0x433869` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 119 | `0x433869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x43386c` | **BRANCH** | `` | `(ram, 0x4337c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x433873` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x433874` | **CALL** | `(unique, 0x100005da, 10)` | `(ram, 0x427fe0, 8), (stack, 0x4, 4)` | Direct function call |
| 123 | `0x433874` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x433874` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x433874` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x433874` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x43387b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 128 | `0x433880` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 129 | `0x433884` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 130 | `0x43388b` | **CBRANCH** | `` | `(ram, 0x433893, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x43388d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 132 | `0x433891` | **BRANCH** | `` | `(ram, 0x433895, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x433895` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 134 | `0x433895` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x43389d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 136 | `0x4338a0` | **CBRANCH** | `` | `(ram, 0x4338a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4338a2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 138 | `0x4338a6` | **BRANCH** | `` | `(ram, 0x4338aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x4338aa` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x4338aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x4338aa` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4338aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4338ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x4338af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 145 | `0x4338b2` | **CBRANCH** | `` | `(ram, 0x4339c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4338b8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x4338bb` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x4338bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4338be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4338be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x4338c5` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x4338c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4338c5` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 154 | `0x4338c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4338d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 156 | `0x4338d0` | **FLOAT_SUB** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x4338d5` | **CALL** | `` | `(ram, 0x53cc70, 8), (unique, 0x1000016e, 4), (unique, 0x1...` | Direct function call |
| 158 | `0x4338d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4338d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4338d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x4338da` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x4338da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x4338da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4338e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x4338e4` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 166 | `0x4338e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4338e7` | **CBRANCH** | `` | `(ram, 0x4339ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4338ed` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x4338ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4338f0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 171 | `0x4338f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x4338f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4338f3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4338f9` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x4338f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4338f9` | **FLOAT_SUB** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 177 | `0x4338f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4338fd` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 179 | `0x4338fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x433900` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x433908` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 182 | `0x433908` | **FLOAT_SUB** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 183 | `0x43390a` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(unique, 0x1000030e, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x43390e` | **FLOAT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000182, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x433910` | **CBRANCH** | `` | `(ram, 0x4339d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x433916` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x433916` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x433919` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 189 | `0x433919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x43391e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 191 | `0x433927` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 192 | `0x43392a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 193 | `0x43392d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x43392d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x43392d` | **MULTIEQUAL** | `(unique, 0x1000053c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x43392d` | **MULTIEQUAL** | `(unique, 0x10000540, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x433931` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 198 | `0x433931` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x433931` | **FLOAT_SUB** | `(unique, 0x1000032a, 4)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 200 | `0x433931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x433938` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x433938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x433938` | **FLOAT_SUB** | `(unique, 0x100003b6, 4)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 204 | `0x433938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x43393b` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x100003b6, 4), (unique, 0x1000032a, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x433941` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000540, 4)` | Load value from memory address |
| 207 | `0x433941` | **FLOAT_SUB** | `(unique, 0x1000039e, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x433948` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053c, 4)` | Load value from memory address |
| 209 | `0x433948` | **FLOAT_SUB** | `(unique, 0x100003aa, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x43394a` | **FLOAT_MULT** | `(unique, 0x10000396, 4)` | `(unique, 0x100003aa, 4), (unique, 0x1000039e, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x43394c` | **FLOAT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x10000396, 4), (unique, 0x10000332, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x43394e` | **FLOAT_SQRT** | `(unique, 0x1000034e, 4)` | `(unique, 0x10000346, 4)` | Floating-point square root |
| | | | | | |
| 213 | `0x43395e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018a, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 214 | `0x433961` | **CBRANCH** | `` | `(ram, 0x433a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x433967` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000564, 4), (const, 0x4c, 4)` | Integer addition |
| 216 | `0x433967` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x433967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x43396a` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(unique, 0x10000564, 4), (const, 0x48, 4)` | Integer addition |
| 219 | `0x43396a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x43396a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x43396d` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(unique, 0x10000564, 4), (const, 0x44, 4)` | Integer addition |
| 222 | `0x43396d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x43396d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x433972` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x433976` | **FLOAT_MULT** | `(unique, 0x10000436, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x433978` | **FLOAT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000436, 4), (unique, 0x10000422, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x43397c` | **FLOAT_MULT** | `(unique, 0x100003ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x43397e` | **FLOAT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (unique, 0x1000041a, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x433980` | **FLOAT_SQRT** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003ee, 4)` | Floating-point square root |
| | | | | | |
| 230 | `0x433988` | **FLOAT_MULT** | `(unique, 0x1000040a, 4)` | `(unique, 0x100003f6, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x433992` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41700000, 4), (unique, 0x1000034e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 232 | `0x43399d` | **CBRANCH** | `` | `(ram, 0x433a2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4339a3` | **FLOAT_SUB** | `(unique, 0x100001f2, 4)` | `(unique, 0x1000018a, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 234 | `0x4339a9` | **FLOAT_SUB** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001f2, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 235 | `0x4339b5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40800000, 4), (unique, 0x100001f6, 4)` | Floating-point less-than |
| | | | | | |
| 236 | `0x4339bc` | **CBRANCH** | `` | `(ram, 0x4339e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4339bc` | **COPY** | `(unique, 0x10000574, 4)` | `(unique, 0x100001f6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x4339be` | **COPY** | `(unique, 0x100002ea, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x4339c4` | **BRANCH** | `` | `(ram, 0x4339e8, 1)` | Unconditional jump to target address |
| 240 | `0x4339c4` | **COPY** | `(unique, 0x10000570, 4)` | `(unique, 0x100002ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x4339c6` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 242 | `0x4339c6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x4339c9` | **BRANCH** | `` | `(ram, 0x4338be, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x4339ce` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 245 | `0x4339d1` | **BRANCH** | `` | `(ram, 0x4338f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x4339d6` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 247 | `0x4339d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4339de` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 249 | `0x4339e1` | **BRANCH** | `` | `(ram, 0x43392d, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x4339e8` | **MULTIEQUAL** | `(unique, 0x100002ce, 4)` | `(unique, 0x10000570, 4), (unique, 0x10000574, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x4339ec` | **FLOAT_MULT** | `(unique, 0x1000045a, 4)` | `(unique, 0x1000034e, 4), (const, 0x40600000, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x4339fa` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x1000040a, 4), (unique, 0x100002ce, 4)` | Floating-point addition |
| | | | | | |
| 253 | `0x433a04` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000045a, 4), (unique, 0x100002de, 4)` | Floating-point less-than |
| | | | | | |
| 254 | `0x433a07` | **CBRANCH** | `` | `(ram, 0x433a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x433a0f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40800000, 4), (unique, 0x100001f6, 4)` | Floating-point less-than |
| | | | | | |
| 256 | `0x433a16` | **CBRANCH** | `` | `(ram, 0x433a20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x433a1a` | **COPY** | `(unique, 0x100002c2, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x433a20` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100002c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x433a20` | **FLOAT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000040a, 4)` | Floating-point addition |
| | | | | | |
| 260 | `0x433a24` | **BRANCH** | `` | `(ram, 0x433a36, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x433a30` | **COPY** | `(unique, 0x100002b6, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x433a36` | **MULTIEQUAL** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (unique, 0x100002b6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x433a3a` | **FLOAT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x1000040a, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x433a44` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000046a, 4), (unique, 0x10000236, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 265 | `0x433a4d` | **CBRANCH** | `` | `(ram, 0x433aad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x433a4d` | **COPY** | `(unique, 0x10000568, 4)` | `(unique, 0x10000236, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x433a55` | **BRANCH** | `` | `(ram, 0x433aad, 1)` | Unconditional jump to target address |
| 268 | `0x433a55` | **COPY** | `(unique, 0x1000056c, 4)` | `(unique, 0x1000046a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x433a57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000034e, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 270 | `0x433a62` | **CBRANCH** | `` | `(ram, 0x433aa5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x433a64` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000018a, 4), (const, 0xc0400000, 4)` | Floating-point less-than |
| | | | | | |
| 272 | `0x433a72` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 273 | `0x433a78` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 274 | `0x433a83` | **CBRANCH** | `` | `(ram, 0x433a95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x433a8a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 276 | `0x433a94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 277 | `0x433a9a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x3dcccccd, 4)` | Store value to memory address |
| | | | | | |
| 278 | `0x433aa4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 279 | `0x433aa7` | **COPY** | `(unique, 0x100002aa, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x433aad` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 281 | `0x433aad` | **MULTIEQUAL** | `(unique, 0x10000242, 4)` | `(unique, 0x10000568, 4), (unique, 0x1000056c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x433aad` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x433ab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 284 | `0x433ab2` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 285 | `0x433ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x433ab2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x433ab5` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 288 | `0x433ab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x433ab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x433ac0` | **FLOAT_MULT** | `(unique, 0x10000476, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x433ad0` | **FLOAT_MULT** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x433ad8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 293 | `0x433ade` | **FLOAT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x100004aa, 4), (unique, 0x10000476, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x433ae4` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x433ae8` | **FLOAT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x1000049e, 4), (unique, 0x1000047e, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x433aea` | **FLOAT_SQRT** | `(unique, 0x10000492, 4)` | `(unique, 0x1000048a, 4)` | Floating-point square root |
| | | | | | |
| 297 | `0x433aec` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0x10000492, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x433af6` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000242, 4), (unique, 0x10000496, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x433b02` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000025e, 4)` | Floating-point less-than |
| | | | | | |
| 300 | `0x433b05` | **CBRANCH** | `` | `(ram, 0x433b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x433b0b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000496, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 302 | `0x433b16` | **CBRANCH** | `` | `(ram, 0x433b4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x433b18` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000025e, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x433b24` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000026e, 4)` | Floating-point less-than |
| | | | | | |
| 305 | `0x433b2b` | **CBRANCH** | `` | `(ram, 0x433b35, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x433b2f` | **COPY** | `(unique, 0x1000027e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x433b35` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x1000026e, 4), (unique, 0x1000027e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x433b3d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x1000027a, 4)` | Store value to memory address |
| | | | | | |
| 309 | `0x433b44` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 310 | `0x433b4a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 311 | `0x433b55` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 312 | `0x433b60` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 313 | `0x433b66` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 314 | `0x433b67` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x433b77` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 316 | `0x433b7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x10000262, 4)` | Floating-point less-than |
| | | | | | |
| 317 | `0x433b84` | **CBRANCH** | `` | `(ram, 0x433b8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x433b88` | **COPY** | `(unique, 0x10000296, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x433b8e` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000296, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x433b92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000292, 4)` | Store value to memory address |
| | | | | | |
| 321 | `0x433b99` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 322 | `0x433b9f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |