# P-code Listing: `FUN_004138d0`

> **Function:** `FUN_004138d0` | **Entry:** `0x4138d0` | **Total ops:** 57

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4138d4` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(stack, 0x14, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x4138dc` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(stack, 0x18, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x4138e2` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000004, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x4138e6` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000094, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x4138ec` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000007c, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x4138f0` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000005c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x4138f4` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000054, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x4138f8` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000004, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x4138fe` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000007c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x413902` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000020, 4), (unique, 0x100000a0, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x413904` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x413906` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000034, 4)` | Test whether floating-point value is NaN |
| 12 | `0x413906` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Floating-point less-than |
| 13 | `0x413906` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 14 | `0x413906` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000180, 2), (const, 0x8, 4)` | Left bit shift |
| 15 | `0x413906` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x413906` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 17 | `0x413906` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 18 | `0x413906` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x413906` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 20 | `0x413906` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 21 | `0x413906` | **INT_ZEXT** | `(unique, 0x10000180, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x41390e` | **INT_NOTEQUAL** | `(unique, 0x1000016d, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x413911` | **CBRANCH** | `` | `(ram, 0x413956, 1), (unique, 0x10000184, 1)` | Conditional branch based on boolean condition |
| 24 | `0x413911` | **BOOL_OR** | `(unique, 0x10000184, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000016d, 1)` | Boolean OR |
| | | | | | |
| 25 | `0x413917` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x41391f` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(stack, 0x8, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x413925` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x100000b6, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x413929` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000146, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x41392f` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000012e, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x413933` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x1000010e, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x413937` | **FLOAT_SUB** | `(unique, 0x10000102, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000106, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x41393b` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000b6, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x413941` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000012e, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x413945` | **FLOAT_SUB** | `(unique, 0x100000de, 4)` | `(unique, 0x100000d2, 4), (unique, 0x10000152, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x413947` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000de, 4), (unique, 0x10000102, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x413949` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000e6, 4)` | Test whether floating-point value is NaN |
| 37 | `0x413949` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Floating-point less-than |
| 38 | `0x413949` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 39 | `0x413949` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000182, 2), (const, 0x8, 4)` | Left bit shift |
| 40 | `0x413949` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x413949` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 42 | `0x413949` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 43 | `0x413949` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x413949` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 45 | `0x413949` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 46 | `0x413949` | **INT_ZEXT** | `(unique, 0x10000182, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x413951` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000177, 1)` | Boolean OR |
| 48 | `0x413951` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000187, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x413951` | **INT_NOTEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 50 | `0x413951` | **INT_RIGHT** | `(unique, 0x10000187, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 51 | `0x413954` | **CBRANCH** | `` | `(ram, 0x413959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x413956` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 53 | `0x413956` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x413958` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 55 | `0x413959` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 56 | `0x41395b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |