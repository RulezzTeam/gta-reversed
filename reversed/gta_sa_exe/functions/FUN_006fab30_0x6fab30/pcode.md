# P-code Listing: `FUN_006fab30`

> **Function:** `FUN_006fab30` | **Entry:** `0x6fab30` | **Total ops:** 47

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fab31` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x6fab38` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x6fab3f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x6fab42` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70150, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x6fab49` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x6fab4f` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 6 | `0x6fab57` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 7 | `0x6fab5b` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000028, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x6fab61` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000024, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x6fab67` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000014, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x6fab72` | **CBRANCH** | `` | `(ram, 0x6fabd9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6fab78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x43d20000, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x6fab83` | **CBRANCH** | `` | `(ram, 0x6fab97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6fab85` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x43d20000, 4)` | P-code operation |
| | | | | | |
| 14 | `0x6fab8b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000014, 4)` | P-code operation |
| 15 | `0x6fab8b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x6fab8f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c888889, 4)` | P-code operation |
| 17 | `0x6fab8f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6fab96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 19 | `0x6fab96` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 20 | `0x6fab96` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 21 | `0x6fab96` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6fab9b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x44960000, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x6faba6` | **CBRANCH** | `` | `(ram, 0x6fabb0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6faba8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x6fabaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 26 | `0x6fabaf` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 27 | `0x6fabaf` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 28 | `0x6fabaf` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6fabb4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x449d8000, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x6fabbf` | **CBRANCH** | `` | `(ram, 0x6fabd9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6fabc1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x449d8000, 4)` | P-code operation |
| | | | | | |
| 32 | `0x6fabc7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000014, 4)` | P-code operation |
| 33 | `0x6fabc7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x6fabcb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c888889, 4)` | P-code operation |
| 35 | `0x6fabcb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x6fabd1` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 37 | `0x6fabd1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x6fabd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 39 | `0x6fabd8` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 40 | `0x6fabd8` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 41 | `0x6fabd8` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6fabd9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 43 | `0x6fabe0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 44 | `0x6fabe0` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 45 | `0x6fabe0` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 46 | `0x6fabe0` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |