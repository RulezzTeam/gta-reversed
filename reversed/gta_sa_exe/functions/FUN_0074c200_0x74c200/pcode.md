# P-code Listing: `FUN_0074c200`

> **Function:** `FUN_0074c200` | **Entry:** `0x74c200` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808f60` | `0x808f60` | — | [method.md](../FUN_00808f60_0x808f60/method.md) | No |
| `FUN_007edb30` | `0x7edb30` | — | [method.md](../FUN_007edb30_0x7edb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c209` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x74c20d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x74c215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x74c217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x74c217` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x74c21a` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x74c21a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x74c21a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x74c220` | **CALL** | `` | `(ram, 0x808f60, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 9 | `0x74c220` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74c220` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74c220` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74c220` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74c220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74c220` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x74c229` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 16 | `0x74c231` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 17 | `0x74c239` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 18 | `0x74c23d` | **LOAD** | `(unique, 0x10000193, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x74c23d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74c23d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x74c243` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x74c24b` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000002a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x74c255` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000004e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x74c263` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000076, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x74c26d` | **CBRANCH** | `` | `(ram, 0x74c2d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x74c26f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 27 | `0x74c26f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x74c26f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x74c26f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x74c271` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003e, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x74c275` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x74c275` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x74c278` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000066, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x74c27c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x74c27c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x74c27f` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0x10000082, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x74c285` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x74c289` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x74c28b` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000fe, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x74c28f` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x74c291` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000aa, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x74c2a4` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100000b6, 4)` | Floating-point less-than |
| 43 | `0x74c2a4` | **CBRANCH** | `` | `(ram, 0x74c2ac, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x74c2aa` | **BRANCH** | `` | `(ram, 0x74c2ae, 1)` | Unconditional jump to target address |
| 45 | `0x74c2aa` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x100000b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x74c2ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000018b, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x74c2ae` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x74c2b1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x74c2b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x74c2b2` | **CBRANCH** | `` | `(ram, 0x74c26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x74c2c5` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 52 | `0x74c2c5` | **CBRANCH** | `` | `(ram, 0x74c2d8, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x74c2cc` | **CALL** | `(unique, 0x10000197, 10)` | `(ram, 0x7edb30, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 54 | `0x74c2cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000197, 10)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x74c2d1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 56 | `0x74c2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x74c2e4` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f8020c5, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x74c2ee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000003e, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x74c2f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 60 | `0x74c2f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x74c2ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x74c2ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x74c302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 64 | `0x74c302` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x74c305` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x74c30c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |