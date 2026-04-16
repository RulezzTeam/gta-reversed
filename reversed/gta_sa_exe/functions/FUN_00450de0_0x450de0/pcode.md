# P-code Listing: `FUN_00450de0`

> **Function:** `FUN_00450de0` | **Entry:** `0x450de0` | **Total ops:** 73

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
| uint | uint | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450de7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x450de9` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 2 | `0x450de9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x450df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4 | `0x450df1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x450df1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x450df3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x450df5` | **CBRANCH** | `` | `(ram, 0x450e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x450df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x450df7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x450dfd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x450e01` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000bf, 4)` | Signed integer less-than (<) |
| 12 | `0x450e01` | **CBRANCH** | `` | `(ram, 0x450e65, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x450e01` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x450e03` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x450e03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x450e06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 17 | `0x450e06` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 18 | `0x450e06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x450e06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x450e06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x450e06` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x450e06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x450e06` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x450e09` | **CBRANCH** | `` | `(ram, 0x450e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x450e0b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 26 | `0x450e0b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x450e12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x450e12` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x450e12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x450e16` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 31 | `0x450e1e` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x1000002c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x450e24` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 33 | `0x450e28` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000008c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x450e32` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (unique, 0x10000018, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x450e3c` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (unique, 0x10000034, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x450e44` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x450e4a` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x450e4e` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x450e50` | **FLOAT_SQRT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000068, 4)` | Floating-point square root |
| | | | | | |
| 40 | `0x450e52` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000070, 4)` | Test whether floating-point value is NaN |
| 41 | `0x450e52` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 42 | `0x450e52` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 43 | `0x450e52` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 44 | `0x450e52` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000070, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 45 | `0x450e52` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x450e52` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 47 | `0x450e52` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x450e52` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 49 | `0x450e52` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 50 | `0x450e52` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x450e52` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 52 | `0x450e52` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 53 | `0x450e56` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 54 | `0x450e56` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 55 | `0x450e5b` | **CBRANCH** | `` | `(ram, 0x450e7a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x450e5d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x450e5d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x450e5e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x450e63` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 60 | `0x450e63` | **CBRANCH** | `` | `(ram, 0x450e06, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x450e63` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x450e65` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x450e65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x450e66` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x450e6c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 66 | `0x450e6c` | **CBRANCH** | `` | `(ram, 0x450df1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x450e71` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x450e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x450e7d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x450e7d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 71 | `0x450e7d` | **INT_RIGHT** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x450e83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |