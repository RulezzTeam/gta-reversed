# P-code Listing: `FUN_006d1dd0`

> **Function:** `FUN_006d1dd0` | **Entry:** `0x6d1dd0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1dd3` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6d1dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d1dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d1ddb` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x6d1ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6d1ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d1de6` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 7 | `0x6d1de6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| 8 | `0x6d1de6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x3f4ccccd, 4)` | Floating-point equality comparison |
| 9 | `0x6d1de6` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6d1de6` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 11 | `0x6d1de6` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6d1de6` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 13 | `0x6d1de6` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 14 | `0x6d1de6` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6d1de6` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 16 | `0x6d1de6` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 17 | `0x6d1df4` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x6d1df4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 19 | `0x6d1df4` | **INT_RIGHT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000044, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x6d1df4` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6d1df6` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6d1df9` | **CBRANCH** | `` | `(ram, 0x6d1e12, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6d1dff` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 24 | `0x6d1dff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 25 | `0x6d1dff` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0xbf4ccccd, 4)` | Floating-point equality comparison |
| 26 | `0x6d1dff` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6d1dff` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 28 | `0x6d1dff` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x6d1dff` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 30 | `0x6d1dff` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 31 | `0x6d1dff` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6d1dff` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 33 | `0x6d1dff` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 34 | `0x6d1e05` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 35 | `0x6d1e07` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6d1e0a` | **CBRANCH** | `` | `(ram, 0x6d1e12, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6d1e0c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6d1e11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x6d1e12` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x6d1e12` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 41 | `0x6d1e12` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6d1e12` | **INT_RIGHT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6d1e12` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6d1e17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |