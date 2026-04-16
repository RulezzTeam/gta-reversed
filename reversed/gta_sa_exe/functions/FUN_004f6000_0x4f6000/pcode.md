# P-code Listing: `FUN_004f6000`

> **Function:** `FUN_004f6000` | **Entry:** `0x4f6000` | **Total ops:** 52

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
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f6005` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x4f600b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cbd81, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4f600d` | **CBRANCH** | `` | `(ram, 0x4f601a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4f6011` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 4 | `0x4f6017` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 5 | `0x4f6017` | **COPY** | `(ram, 0x8cbd81, 1)` | `(ram, 0x8cbd81, 1)` | Direct copy/assignment of a value |
| 6 | `0x4f6017` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 7 | `0x4f6017` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f601e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4f6021` | **CBRANCH** | `` | `(ram, 0x4f6069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f6023` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4f6024` | **CBRANCH** | `` | `(ram, 0x4f60a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f602a` | **FLOAT_ABS** | `(unique, 0x1000000c, 4)` | `(stack, 0x10, 4)` | Floating-point absolute value |
| | | | | | |
| 13 | `0x4f6038` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d23d70a, 4), (unique, 0x1000000c, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x4f603b` | **CBRANCH** | `` | `(ram, 0x4f6060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f603f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000000c, 4)` | P-code operation |
| | | | | | |
| 16 | `0x4f6043` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 17 | `0x4f6043` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x4f6049` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 19 | `0x4f604f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 20 | `0x4f6056` | **CBRANCH** | `` | `(ram, 0x4f6060, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4f605a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 22 | `0x4f6060` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd8c, 4)` | P-code operation |
| 23 | `0x4f6060` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 24 | `0x4f6060` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4f6066` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 26 | `0x4f6066` | **COPY** | `(ram, 0x8cbd81, 1)` | `(ram, 0x8cbd81, 1)` | Direct copy/assignment of a value |
| 27 | `0x4f6066` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 28 | `0x4f6066` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4f606b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 30 | `0x4f606f` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 31 | `0x4f6071` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 32 | `0x4f6077` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 33 | `0x4f607e` | **CBRANCH** | `` | `(ram, 0x4f6088, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4f6082` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 35 | `0x4f6088` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| 36 | `0x4f6088` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 37 | `0x4f6088` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4f608e` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 39 | `0x4f608e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x4f608e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f6094` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4f6096` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd84, 4)` | P-code operation |
| 43 | `0x4f6096` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4f609c` | **CBRANCH** | `` | `(ram, 0x4f60a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4f609e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 46 | `0x4f609e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x4f60a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 48 | `0x4f60a4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4f60a4` | **COPY** | `(ram, 0x8cbd81, 1)` | `(ram, 0x8cbd81, 1)` | Direct copy/assignment of a value |
| 50 | `0x4f60a4` | **COPY** | `(ram, 0x8cbd84, 4)` | `(ram, 0x8cbd84, 4)` | Direct copy/assignment of a value |
| 51 | `0x4f60a4` | **COPY** | `(ram, 0x8cbd8c, 4)` | `(ram, 0x8cbd8c, 4)` | Direct copy/assignment of a value |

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
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |