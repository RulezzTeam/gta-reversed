# P-code Listing: `FUN_004042d0`

> **Function:** `FUN_004042d0` | **Entry:** `0x4042d0` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4042d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4042d6` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x4042da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3 | `0x4042da` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 4 | `0x4042da` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 5 | `0x4042da` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 6 | `0x4042da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 7 | `0x4042da` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 8 | `0x4042da` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000060, 2), (const, 0x8, 4)` | Left bit shift |
| 9 | `0x4042da` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4042da` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 11 | `0x4042da` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 12 | `0x4042da` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4042da` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 14 | `0x4042da` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 15 | `0x4042da` | **INT_ZEXT** | `(unique, 0x10000060, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x4042de` | **INT_NOTEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4042e1` | **CBRANCH** | `` | `(ram, 0x40431a, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4042e1` | **BOOL_OR** | `(unique, 0x10000064, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000004d, 1)` | Boolean OR |
| | | | | | |
| 19 | `0x4042e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4042e7` | **FLOAT_ADD** | `(unique, 0x10000016, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 21 | `0x4042e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4042ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 23 | `0x4042ea` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000016, 4)` | Test whether floating-point value is NaN |
| 24 | `0x4042ea` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 25 | `0x4042ea` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 26 | `0x4042ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000016, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 27 | `0x4042ea` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000016, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 28 | `0x4042ea` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4042ea` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x4042ea` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4042ea` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 32 | `0x4042ea` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 33 | `0x4042ea` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4042ea` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 35 | `0x4042ea` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 36 | `0x4042f1` | **CBRANCH** | `` | `(ram, 0x40431a, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4042f1` | **BOOL_NEGATE** | `(unique, 0x10000067, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 38 | `0x4042f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4042f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4042f6` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x4042fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4042fa` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000026, 4)` | Test whether floating-point value is NaN |
| 43 | `0x4042fa` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 44 | `0x4042fa` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 45 | `0x4042fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 46 | `0x4042fa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 47 | `0x4042fa` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000062, 2), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x4042fa` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4042fa` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 50 | `0x4042fa` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 51 | `0x4042fa` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4042fa` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 53 | `0x4042fa` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 54 | `0x4042fa` | **INT_ZEXT** | `(unique, 0x10000062, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4042fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x4042ff` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x404302` | **CBRANCH** | `` | `(ram, 0x40431a, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 58 | `0x404302` | **BOOL_OR** | `(unique, 0x10000068, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000057, 1)` | Boolean OR |
| | | | | | |
| 59 | `0x404308` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x404308` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 61 | `0x404308` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x40430b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x40430b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000038, 4)` | Test whether floating-point value is NaN |
| 64 | `0x40430b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 65 | `0x40430b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 66 | `0x40430b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 67 | `0x40430b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 68 | `0x40430b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x40430b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 70 | `0x40430b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x40430b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 72 | `0x40430b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 73 | `0x40430b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x40430b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 75 | `0x40430b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 76 | `0x40430b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x404310` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000080, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 78 | `0x404310` | **INT_RIGHT** | `(unique, 0x10000080, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 79 | `0x404313` | **CBRANCH** | `` | `(ram, 0x40431a, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 80 | `0x404313` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 81 | `0x404315` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 82 | `0x404317` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 83 | `0x40431a` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 84 | `0x40431a` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x40431c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |