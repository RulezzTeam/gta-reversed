# P-code Listing: `FUN_007ed9b0`

> **Function:** `FUN_007ed9b0` | **Entry:** `0x7ed9b0` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed9b0` | **COPY** | `(unique, 0x100000fe, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ed9c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ed9c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7ed9c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7ed9c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7ed9c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7ed9ce` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x7ed9d2` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x7ed9d4` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (unique, 0x10000076, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x7ed9d8` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7ed9da` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000002e, 4)` | Floating-point addition |
| 11 | `0x7ed9da` | **CAST** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7ed9ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7ed9ec` | **CBRANCH** | `` | `(ram, 0x7eda23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7ed9ec` | **COPY** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7ed9f3` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(ram, 0xc97934, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 16 | `0x7ed9f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x7ed9f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7ed9f6` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000010a, 4), (const, 0x800, 4)` | Integer addition |
| 19 | `0x7ed9f6` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7eda04` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x7eda07` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x7eda0d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x7eda0d` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x7eda0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x7eda0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7eda14` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x7eda16` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x7eda1c` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 29 | `0x7eda1c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7eda2f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97934, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x7eda2f` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 32 | `0x7eda2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 33 | `0x7eda2f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7eda37` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000011a, 4), (const, 0x800, 4)` | Integer addition |
| 35 | `0x7eda37` | **CAST** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7eda45` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x7eda48` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x7eda4e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x7eda4e` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x7eda4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x7eda4e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7eda55` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 43 | `0x7eda57` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x7eda59` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x7eda5f` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 46 | `0x7eda5f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7eda65` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000003a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7eda65` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(unique, 0x100000de, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7eda69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fe, 4)` | Load value from memory address |
| 50 | `0x7eda69` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000126, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 51 | `0x7eda69` | **CAST** | `(unique, 0x10000126, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7eda70` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000009a, 4)` | Store value to memory address |
| 53 | `0x7eda70` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7eda70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7eda72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7eda72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7eda75` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| 58 | `0x7eda75` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7eda79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 60 | `0x7eda79` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7eda79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7eda79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7eda7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7eda7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7eda7f` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012e, 4)` | Floating-point multiplication |
| 66 | `0x7eda7f` | **CAST** | `(unique, 0x1000012e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7eda83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x7eda83` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7eda83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7eda83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7eda8a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Floating-point less-than |
| 72 | `0x7eda8a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 73 | `0x7eda92` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7eda95` | **CBRANCH** | `` | `(ram, 0x7edab7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7eda99` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7edaa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x19, 4)` | Direct function call |
| 77 | `0x7edaa1` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7edaa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7edaa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7edaaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7edaaf` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 82 | `0x7edaaf` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7edaaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7edaaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7edaaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7edab7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000da, 4)` | P-code operation |
| 87 | `0x7edab7` | **MULTIEQUAL** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (ram, 0xc97934, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7edab7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x7edabe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 90 | `0x7edabe` | **COPY** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4)` | Direct copy/assignment of a value |
| 91 | `0x7edabe` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |