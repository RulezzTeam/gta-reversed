# P-code Listing: `FUN_004a0610`

> **Function:** `FUN_004a0610` | **Entry:** `0x4a0610` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a061a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x4a061a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4a061a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4a061a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4a061a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4a061a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a061a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a061a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a061a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a061a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x4a0629` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4a062b` | **CBRANCH** | `` | `(ram, 0x4a0632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4a062d` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 13 | `0x4a062d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4a0630` | **BRANCH** | `` | `(ram, 0x4a0637, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x4a0632` | **PTRSUB** | `(unique, 0x10000444, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a0632` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4a0637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x4a0637` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4a0639` | **FLOAT_SUB** | `(unique, 0x1000003b, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x4a063d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4a063d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4a0640` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x4a0644` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4a0644` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4a0647` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x4a064d` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x4a0651` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x4a0653` | **FLOAT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000077, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x4a0657` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003b, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x4a0659` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000006f, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x4a0669` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005f, 4), (const, 0x441c4000, 4)` | Floating-point less-than |
| 32 | `0x4a0669` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000005f, 4), (const, 0x441c4000, 4)` | Floating-point equality comparison |
| | | | | | |
| 33 | `0x4a0671` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x4a0674` | **CBRANCH** | `` | `(ram, 0x4a09b0, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4a067a` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 36 | `0x4a067a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4a067a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4a0684` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 39 | `0x4a0684` | **CBRANCH** | `` | `(ram, 0x4a06b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4a0686` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 41 | `0x4a0686` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4a0686` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4a0686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4a0690` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4a0692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4a0692` | **INT_AND** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x4a0695` | **CBRANCH** | `` | `(ram, 0x4a09b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4a06a7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005f, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 49 | `0x4a06aa` | **CBRANCH** | `` | `(ram, 0x4a06b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4a06ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4a06ae` | **CBRANCH** | `` | `(ram, 0x4a06ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4a06b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4a06b0` | **INT_AND** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x4a06b3` | **BRANCH** | `` | `(ram, 0x4a06e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4a06b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x4a06b7` | **CBRANCH** | `` | `(ram, 0x4a06ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4a06b9` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 58 | `0x4a06b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4a06b9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4a06b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4a06c3` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 62 | `0x4a06c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x4a06c5` | **INT_AND** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x4a06c8` | **CBRANCH** | `` | `(ram, 0x4a09b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4a06da` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005f, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 66 | `0x4a06dd` | **CBRANCH** | `` | `(ram, 0x4a06e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4a06df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4a06e1` | **CBRANCH** | `` | `(ram, 0x4a06ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4a06e3` | **INT_AND** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x4a06e6` | **CBRANCH** | `` | `(ram, 0x4a09b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4a06e6` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x4a070d` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f4f5c29, 4), (const, 0x3f2...` | Direct function call |
| 73 | `0x4a070d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4a070d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4a070d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4a070d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4a070d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4a070d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4a070d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4a070d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4a070d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4a0712` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(stack, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 83 | `0x4a0712` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x4a0712` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4a071c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4a071e` | **FLOAT_ABS** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 87 | `0x4a0724` | **CBRANCH** | `` | `(ram, 0x4a072e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4a0726` | **COPY** | `(unique, 0x1000011f, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4a072c` | **BRANCH** | `` | `(ram, 0x4a0789, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x4a072e` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 91 | `0x4a072e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4a072e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4a0731` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 94 | `0x4a0731` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4a0731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4a0734` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 97 | `0x4a0734` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4a0734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4a0739` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x4a073d` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x4a073f` | **FLOAT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000024b, 4), (unique, 0x10000237, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x4a0743` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x4a0745` | **FLOAT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x4a0747` | **FLOAT_SQRT** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000203, 4)` | Floating-point square root |
| | | | | | |
| 105 | `0x4a074f` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020b, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x4a0759` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021f, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 107 | `0x4a075c` | **CBRANCH** | `` | `(ram, 0x4a0766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4a075e` | **COPY** | `(unique, 0x100001db, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4a0764` | **BRANCH** | `` | `(ram, 0x4a0789, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x4a0766` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 111 | `0x4a0766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4a0766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4a0769` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 114 | `0x4a0769` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4a0769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4a076c` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 117 | `0x4a076c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4a076c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4a0771` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x4a0775` | **FLOAT_MULT** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x4a0777` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000197, 4), (unique, 0x10000183, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x4a077b` | **FLOAT_MULT** | `(unique, 0x100001b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x4a077d` | **FLOAT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x100001b3, 4), (unique, 0x1000017b, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x4a077f` | **FLOAT_SQRT** | `(unique, 0x10000167, 4)` | `(unique, 0x1000016f, 4)` | Floating-point square root |
| | | | | | |
| 125 | `0x4a0787` | **FLOAT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x10000167, 4), (unique, 0x10000167, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x4a0789` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (unique, 0x100001db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x4a078f` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 128 | `0x4a078f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x4a078f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4a0795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x4a0798` | **FLOAT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000123, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x4a079a` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000012b, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x4a07aa` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x10000123, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x4a07ac` | **FLOAT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x4a07bc` | **CBRANCH** | `` | `(ram, 0x4a07d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4a07ca` | **FLOAT_MULT** | `(unique, 0x10000277, 4)` | `(unique, 0x1000013b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4a07d0` | **BRANCH** | `` | `(ram, 0x4a07fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x4a07d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x4a07d5` | **CBRANCH** | `` | `(ram, 0x4a07e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4a07d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x4a07da` | **CBRANCH** | `` | `(ram, 0x4a07e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x4a07e0` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0x1000013b, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x4a07e6` | **BRANCH** | `` | `(ram, 0x4a07fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x4a07f4` | **FLOAT_MULT** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000013b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x4a07fa` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000277, 4), (unique, 0x1000028b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x4a0806` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 147 | `0x4a0806` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4a0806` | **FLOAT_MULT** | `(unique, 0x100003fc, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 149 | `0x4a0806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4a0813` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 151 | `0x4a0813` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4a0813` | **FLOAT_MULT** | `(unique, 0x10000408, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x4a0813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4a0820` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 155 | `0x4a0820` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4a0820` | **FLOAT_MULT** | `(unique, 0x10000414, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 157 | `0x4a0820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4a0843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 159 | `0x4a0843` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4a0843` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4a0843` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4a0843` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a0843` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a0843` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a0843` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4a0843` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4a0843` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4a0843` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4a0843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000027b, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4a0843` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000147, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x4a084d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x4a0852` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 173 | `0x4a0852` | **CBRANCH** | `` | `(ram, 0x4a0856, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4a0852` | **COPY** | `(unique, 0x1000043c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4a0854` | **COPY** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x4a0856` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x4a085e` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4a0862` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 179 | `0x4a0862` | **CBRANCH** | `` | `(ram, 0x4a09ac, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4a0868` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| 181 | `0x4a0868` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 182 | `0x4a0876` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 183 | `0x4a0876` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x4a087c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 185 | `0x4a0880` | **INT2FLOAT** | `(unique, 0x100002b7, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 186 | `0x4a0888` | **BRANCH** | `` | `(ram, 0x4a0890, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x4a0890` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4a0890` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4a0890` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4a0890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x4a0894` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 200 | `0x4a0894` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x4a0894` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(unique, 0x1000011b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 202 | `0x4a0894` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4a0897` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002bf, 4), (const, 0xc2200000, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x4a08a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 205 | `0x4a08a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4a08a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4a08a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4a08a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4a08a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4a08ad` | **INT2FLOAT** | `(unique, 0x100002e3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 217 | `0x4a08b1` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002e3, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x4a08b7` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002c3, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x4a08c6` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 220 | `0x4a08c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4a08c6` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0x1000011b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 222 | `0x4a08c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4a08c9` | **FLOAT_MULT** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002eb, 4), (const, 0xc2200000, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x4a08d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 225 | `0x4a08d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4a08d6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4a08d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4a08d6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002db, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4a08d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4a08d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4a08d6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4a08d6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4a08d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4a08d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4a08d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x4a08df` | **INT2FLOAT** | `(unique, 0x1000030f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 237 | `0x4a08e3` | **FLOAT_MULT** | `(unique, 0x10000303, 4)` | `(unique, 0x1000030f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x4a08e9` | **FLOAT_MULT** | `(unique, 0x10000307, 4)` | `(unique, 0x10000303, 4), (unique, 0x100002ef, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x4a08f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 240 | `0x4a08f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4a08f4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4a08f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4a08f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4a08f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000307, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4a08f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4a08f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4a08f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4a08f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4a08f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4a08f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x4a08fd` | **INT2FLOAT** | `(unique, 0x1000033b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 252 | `0x4a0909` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x1000033b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x4a0914` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x4a0919` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x4a091f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x4a0923` | **FLOAT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x4a092a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x4a0933` | **INT2FLOAT** | `(unique, 0x100003a7, 4)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| | | | | | |
| 259 | `0x4a093d` | **FLOAT_DIV** | `(unique, 0x10000357, 4)` | `(unique, 0x100003a7, 4), (unique, 0x100002b7, 4)` | Floating-point division |
| | | | | | |
| 260 | `0x4a0941` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000357, 4)` | Floating-point subtraction |
| | | | | | |
| 261 | `0x4a094b` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x100003fc, 4), (unique, 0x1000035b, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x4a0951` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000408, 4), (unique, 0x1000035b, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x4a095b` | **FLOAT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x10000414, 4), (unique, 0x1000035b, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x4a0968` | **FLOAT_SUB** | `(unique, 0x10000397, 4)` | `(stack, 0x8, 4), (unique, 0x10000363, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x4a0979` | **FLOAT_SUB** | `(unique, 0x100003af, 4)` | `(stack, 0xc, 4), (unique, 0x1000036b, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x4a0988` | **FLOAT_SUB** | `(unique, 0x100003bb, 4)` | `(stack, 0x10, 4), (unique, 0x10000377, 4)` | Floating-point subtraction |
| | | | | | |
| 267 | `0x4a0990` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 268 | `0x4a0990` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4a0990` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4a0990` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4a0990` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4a0990` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4a0990` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000032f, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4a0990` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000397, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4a0990` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003af, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4a0990` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003bb, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4a0990` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4a0990` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x4a0995` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 280 | `0x4a099c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 281 | `0x4a099c` | **CBRANCH** | `` | `(ram, 0x4a0890, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4a09a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 283 | `0x4a09a9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 284 | `0x4a09a9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 285 | `0x4a09a9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x4a09b0` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 287 | `0x4a09b0` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 288 | `0x4a09b0` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x4a09b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 290 | `0x4a09b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 291 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 292 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 293 | `0x4a09b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 294 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 295 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 296 | `0x4a09b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 297 | `0x4a09b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 298 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 299 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 300 | `0x4a09b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 301 | `0x4a09b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 302 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 303 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 304 | `0x4a09b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 305 | `0x4a09b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 306 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 307 | `0x4a09b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 308 | `0x4a09b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ABS** | Floating-point absolute value |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |