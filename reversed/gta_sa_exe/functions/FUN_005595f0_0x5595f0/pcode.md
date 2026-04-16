# P-code Listing: `FUN_005595f0`

> **Function:** `FUN_005595f0` | **Entry:** `0x5595f0` | **Total ops:** 50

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
| 0 | `0x5595f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5595f8` | **FLOAT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4), (const, 0x42200000, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x5595fe` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 3 | `0x5595fe` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 4 | `0x5595fe` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 5 | `0x5595fe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 6 | `0x5595fe` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 7 | `0x5595fe` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5595fe` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 9 | `0x5595fe` | **INT_OR** | `(unique, 0x10000032, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000035, 1)` | Bitwise OR |
| 10 | `0x5595fe` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5595fe` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 12 | `0x5595fe` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x10000032, 1), (unique, 0x10000033, 1)` | Bitwise OR |
| | | | | | |
| 13 | `0x559604` | **SUBPIECE** | `(unique, 0x10000033, 1)` | `(unique, 0x10000040, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x559604` | **SUBPIECE** | `(unique, 0x10000035, 1)` | `(unique, 0x10000042, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x559604` | **INT_RIGHT** | `(unique, 0x10000040, 2)` | `(unique, 0x1000004a, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x559604` | **INT_RIGHT** | `(unique, 0x10000042, 2)` | `(unique, 0x10000048, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x559604` | **CAST** | `(unique, 0x10000048, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 18 | `0x559604` | **CAST** | `(unique, 0x1000004a, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x559607` | **CBRANCH** | `` | `(ram, 0x55961c, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 20 | `0x559607` | **BOOL_NEGATE** | `(unique, 0x1000003f, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 21 | `0x559609` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x55960b` | **FLOAT_SUB** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (const, 0x42200000, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x559611` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000018, 4)` | Test whether floating-point value is NaN |
| 24 | `0x559611` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 25 | `0x559611` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 26 | `0x559611` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000018, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 27 | `0x559611` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000018, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 28 | `0x559611` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x559611` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 30 | `0x559611` | **INT_OR** | `(unique, 0x10000037, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000003a, 1)` | Bitwise OR |
| 31 | `0x559611` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x559611` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 33 | `0x559611` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x10000037, 1), (unique, 0x10000038, 1)` | Bitwise OR |
| | | | | | |
| 34 | `0x559615` | **SUBPIECE** | `(unique, 0x10000038, 1)` | `(unique, 0x10000044, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x559615` | **SUBPIECE** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000046, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x559615` | **INT_RIGHT** | `(unique, 0x10000044, 2)` | `(unique, 0x1000004e, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x559615` | **INT_RIGHT** | `(unique, 0x10000046, 2)` | `(unique, 0x1000004c, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x559615` | **CAST** | `(unique, 0x1000004c, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 39 | `0x559615` | **CAST** | `(unique, 0x1000004e, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x559617` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000002b, 1)` | Boolean OR |
| 41 | `0x559617` | **INT_NOTEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x55961a` | **CBRANCH** | `` | `(ram, 0x559625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x55961c` | **MULTIEQUAL** | `(register, 0x1, 1)` | `(register, 0x1, 1), (register, 0x1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x559620` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 45 | `0x559622` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x559624` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 47 | `0x559625` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x10000030, 2), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x559625` | **INT_ZEXT** | `(unique, 0x10000030, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x559627` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |