# P-code Listing: `FUN_006f6bd0`

> **Function:** `FUN_006f6bd0` | **Entry:** `0x6f6bd0` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6bdf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f6be7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f6bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x6f6bf0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6f6bf0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x6f6bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6f6bf0` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f6bf0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6f6bf7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6f6bfb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000111, 4)` | Signed integer less-than (<) |
| 10 | `0x6f6bfb` | **CBRANCH** | `` | `(ram, 0x6f6ca6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f6bfb` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6f6c01` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6f6c03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x6f6c03` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6f6c03` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6f6c03` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6f6c03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6f6c03` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6c03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x6f6c0a` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 21 | `0x6f6c0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x6f6c0a` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6f6c0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6f6c0e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6f6c14` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 26 | `0x6f6c14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6f6c14` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6f6c14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6f6c18` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 30 | `0x6f6c1c` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x6f6c1c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6f6c1c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6f6c1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6f6c20` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000034, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x6f6c2a` | **INT2FLOAT** | `(unique, 0x100000d4, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 36 | `0x6f6c32` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x100000d4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x6f6c38` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 38 | `0x6f6c3c` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6f6c4a` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4), (unique, 0x10000018, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x6f6c54` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(stack, 0x8, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x6f6c5e` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(stack, 0xc, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x6f6c64` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x6f6c68` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x6f6c6a` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (unique, 0x100000b0, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x6f6c70` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x6f6c74` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x6f6c76` | **FLOAT_SQRT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000084, 4)` | Floating-point square root |
| | | | | | |
| 48 | `0x6f6c7c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008c, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x6f6c85` | **CBRANCH** | `` | `(ram, 0x6f6c91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6f6c8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 51 | `0x6f6c8f` | **BRANCH** | `` | `(ram, 0x6f6c93, 1)` | Unconditional jump to target address |
| 52 | `0x6f6c8f` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x6f6c8f` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6f6c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x6f6c93` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000109, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6f6c93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000010d, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6f6c93` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f6c93` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6f6c9a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x6f6c9b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 61 | `0x6f6ca0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000121, 4)` | Signed integer less-than (<) |
| 62 | `0x6f6ca0` | **CBRANCH** | `` | `(ram, 0x6f6c03, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6f6ca0` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6f6ca6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x6f6ca6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6f6ca6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6f6caa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 68 | `0x6f6caa` | **CBRANCH** | `` | `(ram, 0x6f6bf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6f6cb0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x6f6cb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |