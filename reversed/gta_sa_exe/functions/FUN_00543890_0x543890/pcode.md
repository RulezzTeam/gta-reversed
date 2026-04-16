# P-code Listing: `FUN_00543890`

> **Function:** `FUN_00543890` | **Entry:** `0x543890` | **Total ops:** 516

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005435c0` | `0x5435c0` | — | [method.md](../FUN_005435c0_0x5435c0/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54389c` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x54389c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54389c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 3 | `0x54389c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x54389c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5438a5` | **CBRANCH** | `` | `(ram, 0x5438b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5438ae` | **CALL** | `` | `(ram, 0x5435c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 7 | `0x5438ae` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5438ae` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5438ae` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5438ae` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5438ae` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5438ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5438ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5438ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5438ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5438ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5438ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5438ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5438ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5438b3` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x5438b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5438b3` | **MULTIEQUAL** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (ram, 0x8cd78c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5438b3` | **MULTIEQUAL** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (ram, 0x8cd790, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5438b3` | **MULTIEQUAL** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (ram, 0x8cd794, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5438b3` | **MULTIEQUAL** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (ram, 0x8cd798, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5438b3` | **MULTIEQUAL** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (ram, 0x8cd79c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5438b3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5438b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5438b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5438b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x5438b8` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x5438b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5438b8` | **FLOAT_SUB** | `(unique, 0x10000046, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 40 | `0x5438b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5438cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5438cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5438d0` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 44 | `0x5438d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5438d0` | **FLOAT_SUB** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x5438d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5438d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5438d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5438de` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 50 | `0x5438de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5438de` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x5438de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5438ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5438f6` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 55 | `0x5438f6` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5438f6` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5438f6` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5438f6` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5438f6` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5438f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000476, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000056, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000062, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5438f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5438f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5438f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5438f6` | **COPY** | `(unique, 0x10000476, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5438fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5438fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x543900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x543900` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x543903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x543903` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x54390a` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 79 | `0x54390a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x54390a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x543916` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 82 | `0x543919` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x543920` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x8cd794, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x543924` | **CBRANCH** | `` | `(ram, 0x5439d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x54392a` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 86 | `0x54392a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x54392a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 88 | `0x54392a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x543931` | **CBRANCH** | `` | `(ram, 0x5439d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x543937` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x543937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x543937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x54393e` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 94 | `0x54393e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x54393e` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x54393e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x543945` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 98 | `0x543945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x543945` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 100 | `0x543945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x543948` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x100000a7, 4), (unique, 0x1000007b, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x54394e` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 103 | `0x54394e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x54394e` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 105 | `0x54394e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x543951` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000009b, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x543957` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000008f, 4)` | Test whether floating-point value is NaN |
| 108 | `0x543957` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008f, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 109 | `0x543957` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008f, 4), (const, 0xbf666666, 4)` | Floating-point equality comparison |
| 110 | `0x543957` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x543957` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 112 | `0x543957` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x543957` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 114 | `0x543957` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 115 | `0x543957` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x543957` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 117 | `0x543957` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 118 | `0x54395d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004ae, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x54395d` | **CAST** | `(unique, 0x100004ae, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x543962` | **CBRANCH** | `` | `(ram, 0x543c7b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x54396c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000008f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 122 | `0x54397b` | **CBRANCH** | `` | `(ram, 0x5439c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x54397d` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x54397d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x54397d` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x1000008f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 126 | `0x54397d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x543984` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 128 | `0x543984` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x543984` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0x1000008f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 130 | `0x543984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x54398b` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 132 | `0x54398b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x54398b` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x1000008f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 134 | `0x54398b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x54399a` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c3, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x5439a4` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (unique, 0x100000eb, 4)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x5439b2` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000113, 4)` | Floating-point subtraction |
| | | | | | |
| 138 | `0x5439ba` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 139 | `0x5439ba` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5439ba` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5439ba` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5439ba` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5439ba` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5439ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000d7, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000103, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000011f, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5439ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5439ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5439ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000113, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x5439bf` | **BRANCH** | `` | `(ram, 0x5439d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x5439c9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0x1000008f, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x5439cc` | **CBRANCH** | `` | `(ram, 0x5439d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5439d4` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x8cd798, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x5439d8` | **MULTIEQUAL** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (ram, 0x8cd78c, 4), (ram, 0x8cd78c, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5439d8` | **MULTIEQUAL** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (ram, 0x8cd790, 4), (ram, 0x8cd790, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5439d8` | **MULTIEQUAL** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (ram, 0x8cd794, 4), (ram, 0x8cd794, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5439d8` | **MULTIEQUAL** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (ram, 0x8cd798, 4), (ram, 0x8cd798, 4...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5439d8` | **MULTIEQUAL** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (ram, 0x8cd79c, 4), (ram, 0x8cd79c, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5439d8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5439d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x5439dc` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x5439dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5439dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5439df` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 186 | `0x5439e3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 187 | `0x5439ee` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 188 | `0x5439f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x5439f8` | **FLOAT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000015b, 4), (unique, 0x10000133, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x5439fe` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 191 | `0x543a02` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x1000014f, 4), (unique, 0x1000013b, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x543a08` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 193 | `0x543a08` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x543a08` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x543a08` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x543a08` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x543a08` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x543a08` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x543a08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x543a08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x543a0d` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 210 | `0x543a0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x543a0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x543a13` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 213 | `0x543a13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x543a15` | **CBRANCH** | `` | `(ram, 0x543a47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x543a3b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x543a3f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x543a43` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x543a47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x543a47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x543a47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x543a4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x543a4f` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 223 | `0x543a54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x543a5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x543a66` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 226 | `0x543a72` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 227 | `0x543a7a` | **CALL** | `(unique, 0x100004c4, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 228 | `0x543a7a` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x543a7a` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x543a7a` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x543a7a` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x543a7a` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x543a7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000017f, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x543a7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000193, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x543a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001a3, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x543a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x543a7a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x543a7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x543a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x543a82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x543a82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x543a88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x543a8a` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 254 | `0x543a8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x543a8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x543a8f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 257 | `0x543a91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x543a93` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x543a97` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x543a99` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000213, 4)` | Floating-point addition |
| | | | | | |
| 261 | `0x543a9d` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x543a9f` | **FLOAT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001cf, 4), (unique, 0x1000020b, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x543aa1` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 264 | `0x543aa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x543aa1` | **FLOAT_DIV** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d3, 4), (unique, 0xa900, 4)` | Floating-point division |
| 266 | `0x543aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x543aad` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 268 | `0x543aad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x543aad` | **FLOAT_DIV** | `(unique, 0x100001f3, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 270 | `0x543aad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x543ab3` | **FLOAT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001db, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x543ab5` | **FLOAT_DIV** | `(unique, 0x100001eb, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001e3, 4)` | Floating-point division |
| | | | | | |
| 273 | `0x543ac5` | **CBRANCH** | `` | `(ram, 0x543c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x543acb` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 275 | `0x543acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x543acb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x543ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x543ad3` | **CBRANCH** | `` | `(ram, 0x543c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x543ad9` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x100004d8, 4), (const, 0x21, 4)` | Integer addition |
| 280 | `0x543ad9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x543ad9` | **CAST** | `(unique, 0x100004d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 282 | `0x543ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x543adc` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 284 | `0x543ade` | **CBRANCH** | `` | `(ram, 0x543c18, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x543ae6` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 286 | `0x543ae6` | **CBRANCH** | `` | `(ram, 0x543c18, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x543aec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x543aec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x543aef` | **FLOAT_MULT** | `(unique, 0x10000394, 4)` | `(unique, 0xa900, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x543af5` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0x10000394, 4), (ram, 0x8cd790, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x543afb` | **FLOAT_MULT** | `(unique, 0x1000039c, 4)` | `(unique, 0x10000398, 4), (unique, 0x100001eb, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x543aff` | **FLOAT_MULT** | `(unique, 0x100003a0, 4)` | `(unique, 0x1000039c, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x543b05` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100003a0, 4)` | Store value to memory address |
| 294 | `0x543b05` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x543b05` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x543b05` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x543b05` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x543b05` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x543b05` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x543b0b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 301 | `0x543b16` | **CBRANCH** | `` | `(ram, 0x543b2a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x543b1e` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(ram, 0x8cd79c, 4), (unique, 0x100001eb, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x543b22` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003b0, 4), (unique, 0x10000147, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x543b26` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100003a8, 4)` | Floating-point subtraction |
| | | | | | |
| 305 | `0x543b28` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100003a4, 4)` | Store value to memory address |
| 306 | `0x543b28` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x543b28` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x543b28` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x543b28` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x543b28` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x543b28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x543b2a` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 313 | `0x543b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x543b2a` | **MULTIEQUAL** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (ram, 0x8cd78c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x543b2a` | **MULTIEQUAL** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (ram, 0x8cd790, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x543b2a` | **MULTIEQUAL** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (ram, 0x8cd794, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x543b2a` | **MULTIEQUAL** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (ram, 0x8cd798, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x543b2a` | **MULTIEQUAL** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (ram, 0x8cd79c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x543b2a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x543b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x543b33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x543b33` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 323 | `0x543b33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x543b3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x543b3a` | **FLOAT_MULT** | `(unique, 0x100002e3, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 326 | `0x543b3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x543b3d` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x100002e3, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| | | | | | |
| 328 | `0x543b43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 329 | `0x543b43` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x543b45` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x100002d7, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| | | | | | |
| 331 | `0x543b47` | **FLOAT_MULT** | `(unique, 0x10000277, 4)` | `(unique, 0x1000026f, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x543b4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 333 | `0x543b4f` | **FLOAT_MULT** | `(unique, 0x100002ab, 4)` | `(unique, 0x10000277, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x543b53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x543b53` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000277, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 336 | `0x543b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x543b5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x543b5c` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x10000277, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 339 | `0x543b5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x543b67` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100002ab, 4)` | Floating-point subtraction |
| | | | | | |
| 341 | `0x543b73` | **FLOAT_SUB** | `(unique, 0x100002f7, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000029f, 4)` | Floating-point subtraction |
| | | | | | |
| 342 | `0x543b7f` | **FLOAT_SUB** | `(unique, 0x10000303, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000293, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x543b87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 344 | `0x543b87` | **MULTIEQUAL** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (ram, 0x8cd78c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x543b87` | **MULTIEQUAL** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (ram, 0x8cd790, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x543b87` | **MULTIEQUAL** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (ram, 0x8cd794, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x543b87` | **MULTIEQUAL** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (ram, 0x8cd798, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x543b87` | **MULTIEQUAL** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (ram, 0x8cd79c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x543b87` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x543b87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002c7, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x543b87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100002f7, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x543b87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000303, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x543b89` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 354 | `0x543b89` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 355 | `0x543b89` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 356 | `0x543b89` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x543b89` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 358 | `0x543b89` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 359 | `0x543b89` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 360 | `0x543b89` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 361 | `0x543b89` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x543b89` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 363 | `0x543b89` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 364 | `0x543b8f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004e6, 2)` | Zero-extend integer to a larger bit-width |
| 365 | `0x543b8f` | **CAST** | `(unique, 0x100004e6, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x543b94` | **CBRANCH** | `` | `(ram, 0x543c7b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x543b9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 368 | `0x543ba8` | **FLOAT_MULT** | `(unique, 0x1000031b, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x543bc2` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x543bd6` | **FLOAT_MULT** | `(unique, 0x10000333, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x543bee` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x1000031b, 4), (unique, 0x1...` | Direct function call |
| 372 | `0x543bee` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x543bee` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x543bee` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x543bee` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x543bee` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x543bee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000031b, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x543bee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000327, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x543bee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000333, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x543bee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x543bf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 392 | `0x543bf5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 393 | `0x543bf5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 394 | `0x543bf5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 395 | `0x543bf5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 396 | `0x543bf5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 397 | `0x543bf5` | **INT_OR** | `(unique, 0x1000046c, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000046f, 1)` | Bitwise OR |
| 398 | `0x543bf5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x543bf5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 400 | `0x543bf5` | **INT_OR** | `(unique, 0x1000046b, 1)` | `(unique, 0x1000046c, 1), (unique, 0x1000046d, 1)` | Bitwise OR |
| | | | | | |
| 401 | `0x543c00` | **CBRANCH** | `` | `(ram, 0x543c0c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x543c02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 403 | `0x543c04` | **FLOAT_MULT** | `(unique, 0x1000035f, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x543c0a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000035f, 4)` | Store value to memory address |
| 405 | `0x543c0a` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x543c0a` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x543c0a` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x543c0a` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x543c0a` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x543c0a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x543c0c` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x100004ec, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x543c0c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 413 | `0x543c0c` | **MULTIEQUAL** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (ram, 0x8cd78c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x543c0c` | **MULTIEQUAL** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (ram, 0x8cd790, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x543c0c` | **MULTIEQUAL** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (ram, 0x8cd794, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x543c0c` | **MULTIEQUAL** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (ram, 0x8cd798, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x543c0c` | **MULTIEQUAL** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (ram, 0x8cd79c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x543c0c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x543c0c` | **SUBPIECE** | `(unique, 0x1000046d, 1)` | `(unique, 0x10000472, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 420 | `0x543c0c` | **SUBPIECE** | `(unique, 0x1000046f, 1)` | `(unique, 0x10000474, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 421 | `0x543c0c` | **INT_RIGHT** | `(unique, 0x10000472, 2)` | `(unique, 0x100004ea, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 422 | `0x543c0c` | **INT_RIGHT** | `(unique, 0x10000474, 2)` | `(unique, 0x100004e8, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 423 | `0x543c0c` | **CAST** | `(unique, 0x100004e8, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 424 | `0x543c0c` | **CAST** | `(unique, 0x100004ea, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| 425 | `0x543c0c` | **CAST** | `(unique, 0x100004ec, 1)` | `(unique, 0x1000046b, 1)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x543c15` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 427 | `0x543c15` | **COPY** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4)` | Direct copy/assignment of a value |
| 428 | `0x543c15` | **COPY** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4)` | Direct copy/assignment of a value |
| 429 | `0x543c15` | **COPY** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4)` | Direct copy/assignment of a value |
| 430 | `0x543c15` | **COPY** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4)` | Direct copy/assignment of a value |
| 431 | `0x543c15` | **COPY** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4)` | Direct copy/assignment of a value |
| 432 | `0x543c15` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x543c1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x543c1e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0x8cd78c, 4)` | Floating-point less-than-or-equal |
| 435 | `0x543c1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x543c26` | **CBRANCH** | `` | `(ram, 0x543c30, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x543c26` | **COPY** | `(unique, 0x1000047e, 4)` | `(ram, 0x8cd78c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x543c30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x543c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 440 | `0x543c30` | **COPY** | `(unique, 0x1000047a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x543c33` | **MULTIEQUAL** | `(unique, 0x100003db, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047e, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x543c33` | **FLOAT_MULT** | `(unique, 0x100003df, 4)` | `(unique, 0x100003db, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x543c39` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003df, 4), (ram, 0x8cd790, 4)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x543c3f` | **FLOAT_MULT** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100001eb, 4)` | Floating-point multiplication |
| | | | | | |
| 445 | `0x543c43` | **FLOAT_MULT** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003e7, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x543c49` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100003eb, 4)` | Store value to memory address |
| 447 | `0x543c49` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x543c49` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x543c49` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x543c49` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x543c49` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x543c49` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x543c4f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000147, 4)` | Test whether floating-point value is NaN |
| 454 | `0x543c4f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Floating-point less-than |
| 455 | `0x543c4f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 456 | `0x543c4f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 457 | `0x543c4f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 458 | `0x543c4f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 459 | `0x543c4f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 460 | `0x543c4f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 461 | `0x543c4f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x543c4f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 463 | `0x543c4f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 464 | `0x543c55` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004e0, 2)` | Zero-extend integer to a larger bit-width |
| 465 | `0x543c55` | **CAST** | `(unique, 0x100004e0, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x543c57` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 467 | `0x543c5a` | **CBRANCH** | `` | `(ram, 0x543c73, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x543c60` | **FLOAT_MULT** | `(unique, 0x100003fb, 4)` | `(unique, 0x100001eb, 4), (unique, 0x10000147, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x543c64` | **FLOAT_MULT** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003fb, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x543c68` | **FLOAT_SUB** | `(unique, 0x100003ef, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003f3, 4)` | Floating-point subtraction |
| | | | | | |
| 471 | `0x543c6a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100003ef, 4)` | Store value to memory address |
| 472 | `0x543c6a` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x543c6a` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x543c6a` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x543c6a` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x543c6a` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x543c6a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x543c6e` | **BRANCH** | `` | `(ram, 0x543b87, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x543c75` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 480 | `0x543c75` | **INDIRECT** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x543c75` | **INDIRECT** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x543c75` | **INDIRECT** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x543c75` | **INDIRECT** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x543c75` | **INDIRECT** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x543c75` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x543c7b` | **COPY** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4)` | Direct copy/assignment of a value |
| 487 | `0x543c7b` | **COPY** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4)` | Direct copy/assignment of a value |
| 488 | `0x543c7b` | **COPY** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4)` | Direct copy/assignment of a value |
| 489 | `0x543c7b` | **COPY** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4)` | Direct copy/assignment of a value |
| 490 | `0x543c7b` | **COPY** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4)` | Direct copy/assignment of a value |
| 491 | `0x543c7b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x543c7e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x543c7e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x543c7e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x543c84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 496 | `0x543c84` | **COPY** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4)` | Direct copy/assignment of a value |
| 497 | `0x543c84` | **COPY** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4)` | Direct copy/assignment of a value |
| 498 | `0x543c84` | **COPY** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4)` | Direct copy/assignment of a value |
| 499 | `0x543c84` | **COPY** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4)` | Direct copy/assignment of a value |
| 500 | `0x543c84` | **COPY** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4)` | Direct copy/assignment of a value |
| 501 | `0x543c84` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 502 | `0x543c84` | **COPY** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4)` | Direct copy/assignment of a value |
| 503 | `0x543c84` | **COPY** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4)` | Direct copy/assignment of a value |
| 504 | `0x543c84` | **COPY** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4)` | Direct copy/assignment of a value |
| 505 | `0x543c84` | **COPY** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4)` | Direct copy/assignment of a value |
| 506 | `0x543c84` | **COPY** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4)` | Direct copy/assignment of a value |
| 507 | `0x543c84` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 508 | `0x543c84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 509 | `0x543c84` | **COPY** | `(ram, 0x8cd78c, 4)` | `(ram, 0x8cd78c, 4)` | Direct copy/assignment of a value |
| 510 | `0x543c84` | **COPY** | `(ram, 0x8cd790, 4)` | `(ram, 0x8cd790, 4)` | Direct copy/assignment of a value |
| 511 | `0x543c84` | **COPY** | `(ram, 0x8cd794, 4)` | `(ram, 0x8cd794, 4)` | Direct copy/assignment of a value |
| 512 | `0x543c84` | **COPY** | `(ram, 0x8cd798, 4)` | `(ram, 0x8cd798, 4)` | Direct copy/assignment of a value |
| 513 | `0x543c84` | **COPY** | `(ram, 0x8cd79c, 4)` | `(ram, 0x8cd79c, 4)` | Direct copy/assignment of a value |
| 514 | `0x543c84` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 515 | `0x543c84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |