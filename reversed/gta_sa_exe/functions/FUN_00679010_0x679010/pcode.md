# P-code Listing: `FUN_00679010`

> **Function:** `FUN_00679010` | **Entry:** `0x679010` | **Total ops:** 47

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
| ushort | ushort | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679010` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x679010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x679010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x679013` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x679015` | **CBRANCH** | `` | `(ram, 0x67903d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x679017` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x679017` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x679017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x67901a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 9 | `0x67901a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 10 | `0x67901a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point equality comparison |
| 11 | `0x67901a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000002a, 2), (const, 0x8, 4)` | Left bit shift |
| 12 | `0x67901a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x67901a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 14 | `0x67901a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 15 | `0x67901a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x67901a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 17 | `0x67901a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 18 | `0x67901a` | **INT_ZEXT** | `(unique, 0x1000002a, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x679025` | **CBRANCH** | `` | `(ram, 0x67903d, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 20 | `0x679025` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 21 | `0x679027` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 22 | `0x679027` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x679027` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x67902a` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 25 | `0x67902a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x67902a` | **FLOAT_SUB** | `(unique, 0x1000000e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x67902a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x67902d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000000e, 4)` | Test whether floating-point value is NaN |
| 29 | `0x67902d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000000e, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 30 | `0x67902d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000000e, 4), (const, 0x3e4ccccd, 4)` | Floating-point equality comparison |
| 31 | `0x67902d` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x67902d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 33 | `0x67902d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x67902d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 35 | `0x67902d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 36 | `0x67902d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x67902d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 38 | `0x67902d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 39 | `0x679035` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x679035` | **INT_RIGHT** | `(unique, 0x1000002f, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x679038` | **CBRANCH** | `` | `(ram, 0x67903d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x67903a` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 43 | `0x67903c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 44 | `0x67903d` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0xff00, 2)` | Bitwise AND |
| 45 | `0x67903d` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x10a2, 2), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x67903f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |