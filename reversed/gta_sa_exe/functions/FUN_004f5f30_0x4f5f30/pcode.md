# P-code Listing: `FUN_004f5f30`

> **Function:** `FUN_004f5f30` | **Entry:** `0x4f5f30` | **Total ops:** 67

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
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5f35` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x4f5f3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cbd80, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4f5f3d` | **CBRANCH** | `` | `(ram, 0x4f5f4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4f5f41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 4 | `0x4f5f47` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 5 | `0x4f5f47` | **COPY** | `(ram, 0x8cbd80, 1)` | `(ram, 0x8cbd80, 1)` | Direct copy/assignment of a value |
| 6 | `0x4f5f47` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 7 | `0x4f5f47` | **COPY** | `(ram, 0x8cbd88, 4)` | `(ram, 0x8cbd88, 4)` | Direct copy/assignment of a value |
| 8 | `0x4f5f47` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f5f4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4f5f4f` | **CBRANCH** | `` | `(ram, 0x4f5fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f5f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4f5f52` | **CBRANCH** | `` | `(ram, 0x4f5f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f5f54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4f5f55` | **CBRANCH** | `` | `(ram, 0x4f5ffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f5f5f` | **FLOAT_ABS** | `(unique, 0x10000010, 4)` | `(stack, 0x14, 4)` | Floating-point absolute value |
| | | | | | |
| 16 | `0x4f5f6d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d23d70a, 4), (unique, 0x10000010, 4)` | Floating-point less-than |
| | | | | | |
| 17 | `0x4f5f70` | **CBRANCH** | `` | `(ram, 0x4f5f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4f5f74` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000010, 4)` | P-code operation |
| | | | | | |
| 19 | `0x4f5f78` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 20 | `0x4f5f78` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4f5f7e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 22 | `0x4f5f84` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 23 | `0x4f5f8b` | **CBRANCH** | `` | `(ram, 0x4f5f95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4f5f8f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 25 | `0x4f5f95` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd8c, 4)` | P-code operation |
| 26 | `0x4f5f95` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 27 | `0x4f5f95` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x4f5f9b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 29 | `0x4f5f9b` | **COPY** | `(ram, 0x8cbd80, 1)` | `(ram, 0x8cbd80, 1)` | Direct copy/assignment of a value |
| 30 | `0x4f5f9b` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 31 | `0x4f5f9b` | **COPY** | `(ram, 0x8cbd88, 4)` | `(ram, 0x8cbd88, 4)` | Direct copy/assignment of a value |
| 32 | `0x4f5f9b` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4f5fa0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 34 | `0x4f5fa4` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 35 | `0x4f5fa6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 36 | `0x4f5fac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 37 | `0x4f5fb3` | **CBRANCH** | `` | `(ram, 0x4f5fbd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4f5fb7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 39 | `0x4f5fbd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| 40 | `0x4f5fbd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 41 | `0x4f5fbd` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x4f5fc3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd84, 4)` | P-code operation |
| 43 | `0x4f5fc3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4f5fc9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 45 | `0x4f5fc9` | **COPY** | `(ram, 0x8cbd80, 1)` | `(ram, 0x8cbd80, 1)` | Direct copy/assignment of a value |
| 46 | `0x4f5fc9` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 47 | `0x4f5fc9` | **COPY** | `(ram, 0x8cbd88, 4)` | `(ram, 0x8cbd88, 4)` | Direct copy/assignment of a value |
| 48 | `0x4f5fc9` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4f5fd8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 50 | `0x4f5fdb` | **CBRANCH** | `` | `(ram, 0x4f5ff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4f5fdf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 52 | `0x4f5fe3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 53 | `0x4f5fe3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x4f5fe9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fd55555, 4)` | P-code operation |
| 55 | `0x4f5fe9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x4f5fef` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| 57 | `0x4f5fef` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x4f5ff5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd88, 4)` | P-code operation |
| 59 | `0x4f5ff5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 60 | `0x4f5ff5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4f5ffb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 62 | `0x4f5ffb` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4f5ffb` | **COPY** | `(ram, 0x8cbd80, 1)` | `(ram, 0x8cbd80, 1)` | Direct copy/assignment of a value |
| 64 | `0x4f5ffb` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 65 | `0x4f5ffb` | **COPY** | `(ram, 0x8cbd88, 4)` | `(ram, 0x8cbd88, 4)` | Direct copy/assignment of a value |
| 66 | `0x4f5ffb` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |