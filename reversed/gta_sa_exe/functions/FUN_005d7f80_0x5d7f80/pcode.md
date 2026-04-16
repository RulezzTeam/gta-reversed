# P-code Listing: `FUN_005d7f80`

> **Function:** `FUN_005d7f80` | **Entry:** `0x5d7f80` | **Total ops:** 46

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
| 0 | `0x5d7f81` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x5d7f88` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x5d7f8f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x5d7f92` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70150, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x5d7f99` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x5d7f9f` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 6 | `0x5d7fa7` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 7 | `0x5d7fab` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000028, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x5d7fb1` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000024, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x5d7fb7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000014, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x5d7fc2` | **CBRANCH** | `` | `(ram, 0x5d803b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d7fc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x43d20000, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x5d7fd3` | **CBRANCH** | `` | `(ram, 0x5d7fed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5d7fdb` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(const, 0x43d20000, 4), (unique, 0x10000014, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x5d7fdf` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x5d7fe5` | **COPY** | `(ram, 0x8d12c0, 4)` | `(unique, 0x1000003c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d7fec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x5d7fec` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5d7fec` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 19 | `0x5d7fec` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 20 | `0x5d7fec` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5d7ff1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x44960000, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x5d7ffc` | **CBRANCH** | `` | `(ram, 0x5d800c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d8004` | **COPY** | `(ram, 0x8d12c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5d800b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x5d800b` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5d800b` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 27 | `0x5d800b` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 28 | `0x5d800b` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5d8010` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x449d8000, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x5d801b` | **CBRANCH** | `` | `(ram, 0x5d803b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5d8023` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(const, 0x449d8000, 4), (unique, 0x10000014, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x5d8027` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x5d802d` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000064, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x5d8033` | **COPY** | `(ram, 0x8d12c0, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5d803a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x5d803a` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5d803a` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 38 | `0x5d803a` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 39 | `0x5d803a` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5d8041` | **COPY** | `(ram, 0x8d12c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5d8048` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x5d8048` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5d8048` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 44 | `0x5d8048` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 45 | `0x5d8048` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |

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
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |