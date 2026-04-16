# P-code Listing: `FUN_0069b1b0`

> **Function:** `FUN_0069b1b0` | **Entry:** `0x69b1b0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b1b1` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69b1bf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69b1c6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a318, 4)` | Signed integer less-than (<) |
| 3 | `0x69b1c6` | **CBRANCH** | `` | `(ram, 0x69b223, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x69b1c8` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x69b1c8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x69b1cd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x69b1d0` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (register, 0x4, 4)` | Integer addition |
| 8 | `0x69b1d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x69b1d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69b1d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69b1d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69b1d0` | **MULTIEQUAL** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000004, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x69b1d0` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xc1a43c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x69b1d0` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| 15 | `0x69b1d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x69b1d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x69b1d8` | **CBRANCH** | `` | `(ram, 0x69b21b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69b1d8` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 19 | `0x69b1d8` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x69b1da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x69b1da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x69b1dd` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x69b1e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x69b1e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x69b1e4` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x69b1e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x69b1ea` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x69b1f0` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x69b1f4` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x69b1f6` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x69b1fa` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x69b1fc` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x69b1fe` | **FLOAT_SQRT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000058, 4)` | Floating-point square root |
| | | | | | |
| 34 | `0x69b20a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x1000000c, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x69b211` | **CBRANCH** | `` | `(ram, 0x69b21b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x69b211` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 37 | `0x69b211` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x69b217` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 39 | `0x69b217` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x69b21b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x69b21b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x69b21b` | **MULTIEQUAL** | `(unique, 0x100000dc, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x69b21c` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x69b221` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (ram, 0xc1a318, 4)` | Signed integer less-than (<) |
| 45 | `0x69b221` | **CBRANCH** | `` | `(ram, 0x69b1d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x69b223` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x69b223` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x69b227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 49 | `0x69b227` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x69b229` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000e4, 4)` | Store value to memory address |
| 51 | `0x69b229` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x69b22b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x69b230` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x69b230` | **COPY** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |