# P-code Listing: `FUN_00572270`

> **Function:** `FUN_00572270` | **Entry:** `0x572270` | **Total ops:** 161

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
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572274` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x572274` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x572274` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x572274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x572280` | **INT2FLOAT** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 5 | `0x572284` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x572284` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 7 | `0x572284` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 8 | `0x572284` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 9 | `0x572284` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 10 | `0x572284` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 11 | `0x572284` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x572284` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 13 | `0x572284` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x572284` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 15 | `0x572284` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 16 | `0x572284` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x572284` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 18 | `0x572284` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 19 | `0x572286` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 20 | `0x572286` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x572288` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x57228b` | **CBRANCH** | `` | `(ram, 0x5722fd, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 23 | `0x57228b` | **BOOL_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x10000099, 1), (unique, 0x10000009, 1)` | Boolean AND |
| 24 | `0x57228b` | **BOOL_AND** | `(unique, 0x10000099, 1)` | `(unique, 0x1000009b, 1), (unique, 0x1000009c, 1)` | Boolean AND |
| 25 | `0x57228b` | **BOOL_NEGATE** | `(unique, 0x1000009b, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| 26 | `0x57228b` | **BOOL_NEGATE** | `(unique, 0x1000009c, 1)` | `(unique, 0x52c00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 27 | `0x57228d` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 28 | `0x57228d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x57228d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x57228d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x572295` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 32 | `0x572299` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 33 | `0x572299` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000014, 4)` | Test whether floating-point value is NaN |
| 34 | `0x572299` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 35 | `0x572299` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 36 | `0x572299` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 37 | `0x572299` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 38 | `0x572299` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000092, 2), (const, 0x8, 4)` | Left bit shift |
| 39 | `0x572299` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x572299` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 41 | `0x572299` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 42 | `0x572299` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x572299` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 44 | `0x572299` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 45 | `0x572299` | **INT_ZEXT** | `(unique, 0x10000092, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x57229b` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x57229b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 48 | `0x5722a0` | **CBRANCH** | `` | `(ram, 0x5722fd, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5722a0` | **BOOL_NEGATE** | `(unique, 0x1000009d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 50 | `0x5722a2` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 51 | `0x5722a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5722a2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x5722a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5722aa` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 55 | `0x5722ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5722ae` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000024, 4)` | Test whether floating-point value is NaN |
| 57 | `0x5722ae` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 58 | `0x5722ae` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 59 | `0x5722ae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 60 | `0x5722ae` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 61 | `0x5722ae` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x5722ae` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 63 | `0x5722ae` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x5722ae` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 65 | `0x5722ae` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 66 | `0x5722ae` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x5722ae` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 68 | `0x5722ae` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 69 | `0x5722ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5722b1` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 71 | `0x5722b1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x5722b3` | **INT_NOTEQUAL** | `(unique, 0x10000029, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x5722b6` | **CBRANCH** | `` | `(ram, 0x5722fd, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5722b6` | **BOOL_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x1000009f, 1), (unique, 0x10000029, 1)` | Boolean AND |
| 75 | `0x5722b6` | **BOOL_AND** | `(unique, 0x1000009f, 1)` | `(unique, 0x100000a1, 1), (unique, 0x100000a2, 1)` | Boolean AND |
| 76 | `0x5722b6` | **BOOL_NEGATE** | `(unique, 0x100000a1, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| 77 | `0x5722b6` | **BOOL_NEGATE** | `(unique, 0x100000a2, 1)` | `(unique, 0x52c00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 78 | `0x5722b8` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 79 | `0x5722b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5722b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x5722b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5722c0` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x5722c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5722c4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000034, 4)` | Test whether floating-point value is NaN |
| 85 | `0x5722c4` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 86 | `0x5722c4` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 87 | `0x5722c4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 88 | `0x5722c4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000034, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 89 | `0x5722c4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000094, 2), (const, 0x8, 4)` | Left bit shift |
| 90 | `0x5722c4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x5722c4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 92 | `0x5722c4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 93 | `0x5722c4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x5722c4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 95 | `0x5722c4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 96 | `0x5722c4` | **INT_ZEXT** | `(unique, 0x10000094, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x5722c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5722c7` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 99 | `0x5722c7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 100 | `0x5722cc` | **CBRANCH** | `` | `(ram, 0x5722fd, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5722cc` | **BOOL_NEGATE** | `(unique, 0x100000a3, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 102 | `0x5722ce` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x5722ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5722ce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x5722ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5722d6` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 107 | `0x5722da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5722da` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 109 | `0x5722da` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 110 | `0x5722da` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 111 | `0x5722da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 112 | `0x5722da` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 113 | `0x5722da` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x5722da` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 115 | `0x5722da` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x5722da` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 117 | `0x5722da` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 118 | `0x5722da` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x5722da` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 120 | `0x5722da` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 121 | `0x5722da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5722dd` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 123 | `0x5722dd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 124 | `0x5722df` | **INT_NOTEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x5722e2` | **CBRANCH** | `` | `(ram, 0x5722fd, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5722e2` | **BOOL_AND** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a5, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 127 | `0x5722e2` | **BOOL_AND** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000a7, 1), (unique, 0x100000a8, 1)` | Boolean AND |
| 128 | `0x5722e2` | **BOOL_NEGATE** | `(unique, 0x100000a7, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| 129 | `0x5722e2` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x52c00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 130 | `0x5722e4` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4)` | Integer addition |
| 131 | `0x5722e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x5722e4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x5722e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5722ec` | **INT2FLOAT** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 135 | `0x5722f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5722f0` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000054, 4)` | Test whether floating-point value is NaN |
| 137 | `0x5722f0` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 138 | `0x5722f0` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 139 | `0x5722f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000054, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 140 | `0x5722f0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000054, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 141 | `0x5722f0` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000096, 2), (const, 0x8, 4)` | Left bit shift |
| 142 | `0x5722f0` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x5722f0` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 144 | `0x5722f0` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 145 | `0x5722f0` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5722f0` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 147 | `0x5722f0` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 148 | `0x5722f0` | **INT_ZEXT** | `(unique, 0x10000096, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x5722f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x5722f3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 151 | `0x5722f8` | **CBRANCH** | `` | `(ram, 0x5722fd, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5722f8` | **BOOL_NEGATE** | `(unique, 0x100000a9, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 153 | `0x5722fa` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x5722fa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 155 | `0x5722fa` | **INT_RIGHT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000d6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x5722fa` | **CAST** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5722fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 158 | `0x5722fd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x5722fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5722ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |