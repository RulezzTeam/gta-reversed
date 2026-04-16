# P-code Listing: `FUN_006f4820`

> **Function:** `FUN_006f4820` | **Entry:** `0x6f4820` | **Total ops:** 30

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4820` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6f4820` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6f4823` | **FLOAT_ABS** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 3 | `0x6f4825` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x6f4827` | **FLOAT_ABS** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 5 | `0x6f482d` | **FLOAT_SUB** | `(unique, 0x10000018, 4)` | `(unique, 0x1000002c, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x6f4833` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000018, 4)` | Test whether floating-point value is NaN |
| 7 | `0x6f4833` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 8 | `0x6f4833` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 9 | `0x6f4833` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000018, 4), (unique, 0x10000004, 4)` | Floating-point less-than |
| 10 | `0x6f4833` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000018, 4), (unique, 0x10000004, 4)` | Floating-point equality comparison |
| 11 | `0x6f4833` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6f4833` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 13 | `0x6f4833` | **INT_OR** | `(unique, 0x10000036, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000039, 1)` | Bitwise OR |
| 14 | `0x6f4833` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6f4833` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 16 | `0x6f4833` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000037, 1)` | Bitwise OR |
| | | | | | |
| 17 | `0x6f4837` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6f4837` | **SUBPIECE** | `(unique, 0x10000037, 1)` | `(unique, 0x10000041, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x6f4837` | **SUBPIECE** | `(unique, 0x10000039, 1)` | `(unique, 0x10000043, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x6f4837` | **INT_RIGHT** | `(unique, 0x10000041, 2)` | `(unique, 0x10000047, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x6f4837` | **INT_RIGHT** | `(unique, 0x10000043, 2)` | `(unique, 0x10000045, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x6f4837` | **CAST** | `(unique, 0x10000045, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 23 | `0x6f4837` | **CAST** | `(unique, 0x10000047, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6f483a` | **CBRANCH** | `` | `(ram, 0x6f483f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6f483c` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 26 | `0x6f483e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 27 | `0x6f483f` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x10000034, 2), (const, 0x8, 4)` | Left bit shift |
| 28 | `0x6f483f` | **INT_ZEXT** | `(unique, 0x10000034, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x6f4841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |