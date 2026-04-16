# P-code Listing: `FUN_00707fa0`

> **Function:** `FUN_00707fa0` | **Entry:** `0x707fa0` | **Total ops:** 330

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
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707fa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7c4ea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x707fab` | **CBRANCH** | `` | `(ram, 0x70827f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x707fb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x707fb6` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x707fb6` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x707fb6` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x707fb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x707fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x707fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x707fb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x707fb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x707fc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x707fc2` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x707fc8` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 14 | `0x707fc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x707fc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 16 | `0x707fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x707fce` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x707fd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 19 | `0x707fd6` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x707fd6` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x707fd6` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x707fd6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x707fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x707fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x707fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x707fd6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x707fdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x707fde` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x707fe4` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 30 | `0x707fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x707fe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x707fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x707fed` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x707ff3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x707ff6` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x707ffc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x707fff` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x70800c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x708014` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc3f0d0, 4)` | Signed integer less-than (<) |
| 40 | `0x708014` | **CBRANCH** | `` | `(ram, 0x70827e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x70801d` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xc3f10e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x708022` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x708022` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x708022` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x708022` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x708022` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x708022` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x708022` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x708022` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x708022` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x708022` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x708022` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x708022` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x708025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x708027` | **CBRANCH** | `` | `(ram, 0x708261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x70802d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 57 | `0x70802d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x708031` | **CBRANCH** | `` | `(ram, 0x708261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x708037` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffee, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x708037` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ed, 4)` | Load value from memory address |
| 61 | `0x708037` | **CAST** | `(unique, 0x100002ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x70803a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 63 | `0x708045` | **CBRANCH** | `` | `(ram, 0x70806b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x708047` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x708047` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f1, 4)` | Load value from memory address |
| 66 | `0x708047` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x70804a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 68 | `0x708055` | **CBRANCH** | `` | `(ram, 0x70806b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x708057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x708057` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f5, 4)` | Load value from memory address |
| 71 | `0x708057` | **CAST** | `(unique, 0x100002f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x70805a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 73 | `0x708065` | **CBRANCH** | `` | `(ram, 0x708261, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x70806b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x708072` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 76 | `0x708072` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x708072` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x708072` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x708072` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x708072` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x708072` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x708072` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x708072` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x708078` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x70807c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x708081` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 87 | `0x708081` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x708081` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x708081` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x708081` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x708081` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x708081` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x708081` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x708081` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x70808d` | **CALL** | `(unique, 0x100002f9, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 96 | `0x70808d` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70808d` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70808d` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70808d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70808d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70808d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70808d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70808d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70808d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x708092` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x708092` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000303, 4)` | Load value from memory address |
| 107 | `0x708092` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 108 | `0x708092` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 109 | `0x708092` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x70809a` | **CBRANCH** | `` | `(ram, 0x70825f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7080a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7080a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000307, 4)` | Load value from memory address |
| 113 | `0x7080a0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 114 | `0x7080a0` | **CAST** | `(unique, 0x10000307, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7080a3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 116 | `0x7080a3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x7080ab` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 118 | `0x7080b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c4ea, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x7080b9` | **INT_MULT** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x7080bc` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000bc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 121 | `0x7080bd` | **CBRANCH** | `` | `(ram, 0x7080cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7080bf` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x7080c2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7080c6` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0x1000030b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 125 | `0x7080c6` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7080c9` | **BRANCH** | `` | `(ram, 0x7080f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x7080eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 128 | `0x7080eb` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7080eb` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7080eb` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7080eb` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7080eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7080eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7080eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7080eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7080eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x7080f0` | **COPY** | `(unique, 0x100002db, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7080f2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 139 | `0x7080f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7080f2` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0x100002db, 10)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7080f2` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7080f2` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7080f2` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7080f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7080f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7080f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7080f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7080f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x7080f9` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 150 | `0x7080ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 151 | `0x708104` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0xa900, 4)` | Direct function call |
| 152 | `0x708104` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x708104` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x708104` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x708104` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x708104` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x708104` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x708104` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x708104` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x70810d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 161 | `0x70810d` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70810d` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70810d` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70810d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70810d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70810d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70810d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70810d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x708112` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x708112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x708112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x708118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x70811a` | **CBRANCH** | `` | `(ram, 0x708121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x70811c` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 175 | `0x70811c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x70811f` | **BRANCH** | `` | `(ram, 0x708124, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x708121` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x708121` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x708124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 180 | `0x708124` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x70812a` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x708130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x708130` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x708133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x708133` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x70813a` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x708150` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x708156` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f0, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x70815e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 190 | `0x70815e` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x70815e` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70815e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70815e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000e0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70815e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000f4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70815e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70815e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70815e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x708167` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 199 | `0x708167` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x708167` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x708167` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x708167` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x708167` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x708167` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x708167` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x708167` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x70816c` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 208 | `0x70816c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x70816c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x70816f` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x70816f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x70816f` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 213 | `0x70816f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x708178` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 215 | `0x708178` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x708178` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x708178` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x708178` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x708178` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x708178` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x708178` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x708178` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x708181` | **CALL** | `(unique, 0x10000323, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 224 | `0x708181` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x708181` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x708181` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x708181` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x708181` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x708181` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x708181` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x708181` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x708181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x708186` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 234 | `0x708186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x708186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x708189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 237 | `0x708189` | **FLOAT_SUB** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x708191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 239 | `0x708191` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x708191` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x708191` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x708191` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x708191` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x708191` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x708191` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x708191` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x70819a` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 248 | `0x70819a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x70819a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x70819d` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x1000010c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x7081b0` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 252 | `0x7081b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7081b0` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 254 | `0x7081b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7081c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x7081c0` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 257 | `0x7081c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x7081c7` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100001d0, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x7081cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x7081cf` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 261 | `0x7081cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x7081d2` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100001bc, 4)` | Floating-point subtraction |
| | | | | | |
| 263 | `0x7081da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7081da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7081e7` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x7081f1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 267 | `0x7081f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x7081f4` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 269 | `0x7081f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x7081f7` | **CBRANCH** | `` | `(ram, 0x70822a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x708203` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 272 | `0x708203` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x70820b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x70820b` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 275 | `0x70820b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x708212` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x708212` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 278 | `0x708212` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x708215` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x708220` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e0, 4), ...` | Direct function call |
| 281 | `0x708220` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x708220` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x708220` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x708220` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001d4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x708220` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001c0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x708220` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x708220` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x708220` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x708228` | **BRANCH** | `` | `(ram, 0x708261, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x70822a` | **FLOAT_NEG** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 291 | `0x70822c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x708234` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 293 | `0x708234` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x708236` | **FLOAT_NEG** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 295 | `0x70823e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x70823e` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 297 | `0x70823e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x708245` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x708245` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 300 | `0x708245` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x708255` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e0, 4), ...` | Direct function call |
| 302 | `0x708255` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x708255` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x708255` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x708255` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001d4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x708255` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001c0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x708255` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x708255` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x708255` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x70825d` | **BRANCH** | `` | `(ram, 0x708261, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x708261` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x708261` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x708261` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4), (ram, 0xc403e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x708261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x708261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x708261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x708261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x708261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x70826b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 320 | `0x70826c` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x708275` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xc3f0d0, 4)` | Signed integer less-than (<) |
| 322 | `0x708275` | **CBRANCH** | `` | `(ram, 0x708022, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x70827f` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x70827f` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x70827f` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4), (ram, 0xc403e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x708282` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 327 | `0x708282` | **COPY** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2)` | Direct copy/assignment of a value |
| 328 | `0x708282` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |
| 329 | `0x708282` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |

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
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |