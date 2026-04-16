# P-code Listing: `FUN_007200b0`

> **Function:** `FUN_007200b0` | **Entry:** `0x7200b0` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071da00` | `0x71da00` | — | [method.md](../FUN_0071da00_0x71da00/method.md) | No |
| `FUN_0071e580` | `0x71e580` | — | [method.md](../FUN_0071e580_0x71e580/method.md) | No |
| `FUN_0071fa40` | `0x71fa40` | — | [method.md](../FUN_0071fa40_0x71fa40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7200b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc73cc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7200be` | **CBRANCH** | `` | `(ram, 0x7201a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7200d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7200d5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7200d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7200dd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7200e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7200e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7200ec` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7200f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71da00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 10 | `0x7200f0` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7200f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7200f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7200f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7200f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7200f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7200f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7200f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7200f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7200f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7200fa` | **CBRANCH** | `` | `(ram, 0x7201a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x72010a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point less-than |
| | | | | | |
| 22 | `0x72010d` | **CBRANCH** | `` | `(ram, 0x720115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x72010d` | **COPY** | `(unique, 0x100000b7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x720113` | **BRANCH** | `` | `(ram, 0x720119, 1)` | Unconditional jump to target address |
| 25 | `0x720113` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x720119` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x720119` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x720122` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x72012a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc73cc0, 4)` | Signed integer less-than (<) |
| 30 | `0x72012a` | **CBRANCH** | `` | `(ram, 0x7201a3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x720134` | **FLOAT_SUB** | `(unique, 0x1000005b, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x720138` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc78610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x720141` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x720141` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 35 | `0x720141` | **INT_SEXT** | `(unique, 0x100000c3, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x720141` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x720141` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x720141` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x720141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000005b, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x720141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000004b, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x720141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x720141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x720141` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x720141` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x720141` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x720141` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 47 | `0x720141` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x720149` | **INT2FLOAT** | `(unique, 0x10000067, 4)` | `(unique, 0x100000c7, 4)` | P-code operation |
| 49 | `0x720149` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x72014d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x720156` | **CBRANCH** | `` | `(ram, 0x720193, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x720169` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e580, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 53 | `0x720169` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x720169` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x720169` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x720169` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x720169` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x720169` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x720169` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x720169` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x720169` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x72016e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x720170` | **CBRANCH** | `` | `(ram, 0x720193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x72018a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fa40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 65 | `0x72018a` | **INDIRECT** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72018a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x72018a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x72018a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72018a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72018a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72018a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72018a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72018a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x72018f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x720191` | **CBRANCH** | `` | `(ram, 0x7201ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x720193` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x720193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x720193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x720193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x720193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x720193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x720193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x720193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x720198` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x720199` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7201a1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xc73cc0, 4)` | Signed integer less-than (<) |
| 87 | `0x7201a1` | **CBRANCH** | `` | `(ram, 0x720141, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7201a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7201a3` | **MULTIEQUAL** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4), (ram, 0xc73cc0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x7201ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x7201ac` | **COPY** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7201b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7201b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x7201b6` | **COPY** | `(ram, 0xc73cc0, 4)` | `(ram, 0xc73cc0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |