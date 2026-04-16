# P-code Listing: `FUN_004ad1e0`

> **Function:** `FUN_004ad1e0` | **Entry:** `0x4ad1e0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint3 | uint3 | — |
| undefined2 | undefined2 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ad1e7` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x4ad1e7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4ad1ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x4ad1ed` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x4ad1ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4ad1ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4ad1f0` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x4ad1f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4ad1f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4ad1fe` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x4ad1fe` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4ad211` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 12 | `0x4ad211` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4ad21a` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x4ad21a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4ad21a` | **FLOAT_MULT** | `(unique, 0x10000015, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 16 | `0x4ad21a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ad221` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x4ad221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4ad221` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 20 | `0x4ad221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4ad224` | **FLOAT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000015, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x4ad22a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x4ad22a` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x4ad22d` | **FLOAT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000001d, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x4ad22f` | **FLOAT_NEG** | `(unique, 0x10000031, 4)` | `(unique, 0x10000029, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 26 | `0x4ad231` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000031, 4)` | Test whether floating-point value is NaN |
| 27 | `0x4ad231` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000031, 4), (const, 0x3f5db22d, 4)` | Floating-point less-than |
| 28 | `0x4ad231` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000031, 4), (const, 0x3f5db22d, 4)` | Floating-point equality comparison |
| 29 | `0x4ad231` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000006f, 2), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x4ad231` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4ad231` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 32 | `0x4ad231` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 33 | `0x4ad231` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4ad231` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 35 | `0x4ad231` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 36 | `0x4ad231` | **INT_ZEXT** | `(unique, 0x1000006f, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x4ad237` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x4ad239` | **INT_EQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4ad23c` | **CBRANCH** | `` | `(ram, 0x4ad246, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4ad23c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x4ad23c` | **BOOL_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000068, 1)` | Boolean AND |
| 42 | `0x4ad23c` | **BOOL_NEGATE** | `(unique, 0x10000072, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 43 | `0x4ad23c` | **INT_RIGHT** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x4ad23e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 45 | `0x4ad243` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x4ad246` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4), (const, 0x8, 4)` | Left bit shift |
| 47 | `0x4ad246` | **INT_ZEXT** | `(unique, 0x1000005d, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x4ad24b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |