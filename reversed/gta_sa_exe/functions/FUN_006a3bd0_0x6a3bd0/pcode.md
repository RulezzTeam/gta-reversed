# P-code Listing: `FUN_006a3bd0`

> **Function:** `FUN_006a3bd0` | **Entry:** `0x6a3bd0` | **Total ops:** 316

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
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_004aa900` | `0x4aa900` | — | [method.md](../FUN_004aa900_0x4aa900/method.md) | No |
| `FUN_004aa390` | `0x4aa390` | — | [method.md](../FUN_004aa390_0x4aa390/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| bool | bool | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3bd7` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6a3bd7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a3bd7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a3bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6a3bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6a3bdb` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a3bdb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6a3be2` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x6a3be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6a3be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6a3be5` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 11 | `0x6a3be5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6a3be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6a3bee` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 14 | `0x6a3bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6a3bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6a3bf5` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 17 | `0x6a3bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6a3bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6a3bf8` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 20 | `0x6a3bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6a3bf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6a3bfc` | **COPY** | `(unique, 0x10000195, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6a3c03` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 24 | `0x6a3c03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6a3c09` | **COPY** | `(unique, 0x100001a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6a3c0d` | **CBRANCH** | `` | `(ram, 0x6a3c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6a3c0f` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x6a3c0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6a3c0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6a3c12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x6a3c18` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x6a3c1d` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 33 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6a3c1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6a3c2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6a3c3a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 45 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6a3c3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x6a3c42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x6a3c44` | **CBRANCH** | `` | `(ram, 0x6a3c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6a3c4a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffd...` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x6a3c53` | **CBRANCH** | `` | `(ram, 0x6a3c57, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6a3c55` | **COPY** | `(unique, 0x10000194, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6a3c57` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 61 | `0x6a3c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6a3c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6a3c57` | **MULTIEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x10000195, 1), (unique, 0x10000195, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6a3c57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6a3c5d` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 75 | `0x6a3c5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x6a3c5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6a3c63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x6a3c63` | **INT_AND** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x6a3c66` | **CBRANCH** | `` | `(ram, 0x6a3cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6a3c70` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6a3c7e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6a3c82` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 83 | `0x6a3c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6a3c82` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 85 | `0x6a3c82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x6a3c82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6a3c8d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6a3c91` | **CBRANCH** | `` | `(ram, 0x6a3cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6a3c93` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x6a3c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6a3c93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6a3c96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x6a3c9c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x6a3ca1` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 95 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000b7, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a3ca1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x6a3cb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x6a3cbe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 107 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6a3cbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x6a3cc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x6a3cc8` | **CBRANCH** | `` | `(ram, 0x6a3cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6a3cce` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffd...` | Floating-point less-than-or-equal |
| | | | | | |
| 118 | `0x6a3cd7` | **CBRANCH** | `` | `(ram, 0x6a3cde, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6a3cd9` | **COPY** | `(unique, 0x100001a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x6a3cde` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 121 | `0x6a3cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x6a3cde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6a3cde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6a3cde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6a3cde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000b7, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6a3cde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6a3cde` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6a3cde` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x100001a5, 1), (unique, 0x100001a5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6a3cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6a3ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x6a3ce3` | **CBRANCH** | `` | `(ram, 0x6a3ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6a3ce5` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x6a3ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6a3ce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6a3ce8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 136 | `0x6a3ceb` | **BRANCH** | `` | `(ram, 0x6a3cef, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x6a3ced` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x6a3cef` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x978, 4)` | Integer addition |
| 139 | `0x6a3cef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x6a3cef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6a3cef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6a3cf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x6a3cf7` | **CBRANCH** | `` | `(ram, 0x6a3d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6a3cfb` | **CBRANCH** | `` | `(ram, 0x6a3d2d, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6a3cfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x6a3cff` | **CBRANCH** | `` | `(ram, 0x6a3d2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6a3d04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x6a3d13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001ae, 4), (unique, 0x7...` | Direct function call |
| 149 | `0x6a3d13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a3d13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6a3d13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a3d13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6a3d13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6a3d13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6a3d13` | **COPY** | `(unique, 0x100001ae, 4)` | `(const, 0x871114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x6a3d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x6a3d1a` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0x978, 4)` | Integer addition |
| 158 | `0x6a3d1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 159 | `0x6a3d1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6a3d20` | **CBRANCH** | `` | `(ram, 0x6a3d81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6a3d26` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 162 | `0x6a3d26` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6a3d26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6a3d26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6a3d26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6a3d26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6a3d26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x6a3d2b` | **BRANCH** | `` | `(ram, 0x6a3d76, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x6a3d36` | **FLOAT_ABS** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| | | | | | |
| 170 | `0x6a3d3d` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (unique, 0x1000011b, 4)` | Direct function call |
| 171 | `0x6a3d3d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6a3d3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6a3d3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6a3d3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6a3d3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6a3d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x6a3d48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa900, 8)` | Direct function call |
| 178 | `0x6a3d48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6a3d48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6a3d48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6a3d48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6a3d48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6a3d48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x6a3d4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x6a3d4f` | **CBRANCH** | `` | `(ram, 0x6a3d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6a3d53` | **CBRANCH** | `` | `(ram, 0x6a3d62, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x6a3d5b` | **CALL** | `` | `(ram, 0x4aa390, 8)` | Direct function call |
| 188 | `0x6a3d5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a3d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a3d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6a3d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6a3d5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6a3d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x6a3d60` | **BRANCH** | `` | `(ram, 0x6a3d81, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x6a3d68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa900, 8)` | Direct function call |
| 196 | `0x6a3d68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6a3d68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6a3d68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a3d68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a3d68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a3d68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x6a3d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x6a3d70` | **CBRANCH** | `` | `(ram, 0x6a3d81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x6a3d74` | **CBRANCH** | `` | `(ram, 0x6a3d81, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x6a3d76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6a3d76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6a3d76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6a3d76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6a3d76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6a3d76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x6a3d7c` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 212 | `0x6a3d7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6a3d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6a3d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6a3d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6a3d7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6a3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x6a3d81` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 219 | `0x6a3d81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x6a3d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6a3d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6a3d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6a3d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6a3d81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6a3d81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6a3d81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6a3d87` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 228 | `0x6a3d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x6a3d87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6a3d8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x6a3d8d` | **INT_AND** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 232 | `0x6a3d90` | **CBRANCH** | `` | `(ram, 0x6a3e4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x6a3d96` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0x97c, 4)` | Integer addition |
| 234 | `0x6a3d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x6a3d96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6a3d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x6a3d9e` | **CBRANCH** | `` | `(ram, 0x6a3dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x6a3da2` | **CBRANCH** | `` | `(ram, 0x6a3dea, 1), (unique, 0x100001de, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6a3da2` | **BOOL_NEGATE** | `(unique, 0x100001de, 1)` | `(unique, 0x10000192, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 240 | `0x6a3da4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x6a3da6` | **CBRANCH** | `` | `(ram, 0x6a3dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x6a3dab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x6a3dba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001b2, 4), (unique, 0x7...` | Direct function call |
| 244 | `0x6a3dba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6a3dba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6a3dba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6a3dba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6a3dba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6a3dba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6a3dba` | **COPY** | `(unique, 0x100001b2, 4)` | `(const, 0x871114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x6a3dbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x6a3dc1` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4), (const, 0x97c, 4)` | Integer addition |
| 253 | `0x6a3dc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 254 | `0x6a3dc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6a3dc7` | **CBRANCH** | `` | `(ram, 0x6a3e4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x6a3dd1` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 257 | `0x6a3dd1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a3dd1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a3dd1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a3dd1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6a3dd1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6a3dd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x6a3ddc` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 264 | `0x6a3ddc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6a3ddc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6a3ddc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6a3ddc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6a3ddc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6a3ddc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x6a3de7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 271 | `0x6a3df3` | **FLOAT_ABS** | `(unique, 0x10000167, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| | | | | | |
| 272 | `0x6a3dfa` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (unique, 0x10000167, 4)` | Direct function call |
| 273 | `0x6a3dfa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6a3dfa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6a3dfa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6a3dfa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6a3dfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6a3dfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x6a3e05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa900, 8)` | Direct function call |
| 280 | `0x6a3e05` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6a3e05` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6a3e05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6a3e05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a3e05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a3e05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x6a3e0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x6a3e0c` | **CBRANCH** | `` | `(ram, 0x6a3e2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x6a3e14` | **CBRANCH** | `` | `(ram, 0x6a3e2a, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x6a3e1c` | **CALL** | `` | `(ram, 0x4aa390, 8)` | Direct function call |
| 290 | `0x6a3e1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6a3e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6a3e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6a3e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6a3e1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a3e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x6a3e27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 297 | `0x6a3e30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa900, 8)` | Direct function call |
| 298 | `0x6a3e30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a3e30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a3e30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6a3e30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6a3e30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6a3e30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x6a3e35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x6a3e38` | **CBRANCH** | `` | `(ram, 0x6a3e4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6a3e3e` | **BOOL_NEGATE** | `(unique, 0x100001a3, 1)` | `(unique, 0x100001a2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 307 | `0x6a3e40` | **CBRANCH** | `` | `(ram, 0x6a3e4d, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x6a3e48` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 309 | `0x6a3e48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6a3e48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6a3e48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6a3e48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6a3e48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6a3e48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x6a3e53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **FLOAT_ABS** | Floating-point absolute value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |