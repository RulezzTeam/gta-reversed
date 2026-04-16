# P-code Listing: `FUN_004d9c80`

> **Function:** `FUN_004d9c80` | **Entry:** `0x4d9c80` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9c85` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 1 | `0x4d9c85` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2 | `0x4d9c85` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 3 | `0x4d9c85` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4d9c85` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 5 | `0x4d9c85` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d9c85` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 7 | `0x4d9c85` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 8 | `0x4d9c85` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4d9c85` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 10 | `0x4d9c85` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 11 | `0x4d9c8b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000048, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4d9c8b` | **CAST** | `(unique, 0x10000048, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d9c8d` | **INT_NOTEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4d9c90` | **CBRANCH** | `` | `(ram, 0x4d9cb0, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d9c92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 16 | `0x4d9c9b` | **INT2FLOAT** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 17 | `0x4d9c9f` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0x10000029, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x4d9ca5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000021, 4)` | Test whether floating-point value is NaN |
| 19 | `0x4d9ca5` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 20 | `0x4d9ca5` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 21 | `0x4d9ca5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000021, 4), (stack, 0x4, 4)` | Floating-point less-than |
| 22 | `0x4d9ca5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000021, 4), (stack, 0x4, 4)` | Floating-point equality comparison |
| 23 | `0x4d9ca5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4d9ca5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 25 | `0x4d9ca5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4d9ca5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 27 | `0x4d9ca5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 28 | `0x4d9ca5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4d9ca5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 30 | `0x4d9ca5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 31 | `0x4d9ca9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4d9ca9` | **CAST** | `(unique, 0x1000004a, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4d9cab` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 34 | `0x4d9cae` | **CBRANCH** | `` | `(ram, 0x4d9cb4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4d9cb0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x4d9cb0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 37 | `0x4d9cb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4d9cb0` | **INT_RIGHT** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x4d9cb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x4d9cb4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4d9cb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **BOOL_OR** | Boolean OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |