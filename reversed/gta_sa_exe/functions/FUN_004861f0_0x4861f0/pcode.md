# P-code Listing: `FUN_004861f0`

> **Function:** `FUN_004861f0` | **Entry:** `0x4861f0` | **Total ops:** 40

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
| int | int | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4861f4` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 1 | `0x4861f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4861f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x486200` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb54, 4)` | Floating-point less-than |
| | | | | | |
| 4 | `0x486206` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000027, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x486206` | **INT_RIGHT** | `(unique, 0x10000027, 4)` | `(unique, 0x1000003b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x486206` | **CAST** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x48620b` | **CBRANCH** | `` | `(ram, 0x486215, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48620b` | **COPY** | `(unique, 0x1000002f, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x486213` | **BRANCH** | `` | `(ram, 0x48621b, 1)` | Unconditional jump to target address |
| 10 | `0x486213` | **COPY** | `(unique, 0x10000033, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x48621b` | **MULTIEQUAL** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000033, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x486221` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000000c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x486227` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 14 | `0x486227` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000008, 4)` | Test whether floating-point value is NaN |
| 15 | `0x486227` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 16 | `0x486227` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| 17 | `0x486227` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point equality comparison |
| 18 | `0x486227` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x486227` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 20 | `0x486227` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x486227` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 22 | `0x486227` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 23 | `0x486227` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x486227` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 25 | `0x486227` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 26 | `0x486229` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 27 | `0x48622d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x486230` | **CBRANCH** | `` | `(ram, 0x486235, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x486230` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x486230` | **INT_RIGHT** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x486232` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 32 | `0x486234` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x486234` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| 34 | `0x486234` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x486235` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (const, 0x8, 4)` | Left bit shift |
| 36 | `0x486235` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x486237` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x486237` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| 39 | `0x486237` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |