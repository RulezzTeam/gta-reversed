# P-code Listing: `FUN_006e5bb0`

> **Function:** `FUN_006e5bb0` | **Entry:** `0x6e5bb0` | **Total ops:** 421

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
| short * | short | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5bb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x6e5bb7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x6e5bc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6e5bc0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000462, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6e5bc0` | **PTRSUB** | `(unique, 0x1000032d, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e5bc0` | **INT_MULT** | `(unique, 0x100003b5, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 6 | `0x6e5bc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4), (unique, 0x100003b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 7 | `0x6e5bc0` | **CAST** | `(unique, 0x10000462, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6e5bcd` | **INT2FLOAT** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6e5bdb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 10 | `0x6e5bdb` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000018, 4)` | Test whether floating-point value is NaN |
| 11 | `0x6e5bdb` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 12 | `0x6e5bdb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x10000018, 4)` | Floating-point less-than |
| 13 | `0x6e5bdb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x8, 4), (unique, 0x10000018, 4)` | Floating-point equality comparison |
| 14 | `0x6e5bdb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000322, 2), (const, 0x8, 4)` | Left bit shift |
| 15 | `0x6e5bdb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6e5bdb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 17 | `0x6e5bdb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 18 | `0x6e5bdb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6e5bdb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 20 | `0x6e5bdb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 21 | `0x6e5bdb` | **INT_ZEXT** | `(unique, 0x10000322, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x6e5bdf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000464, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x6e5bdf` | **CAST** | `(unique, 0x10000464, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e5be4` | **CBRANCH** | `` | `(ram, 0x6e5e6e, 1), (unique, 0x1000045d, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6e5be4` | **BOOL_NEGATE** | `(unique, 0x1000045d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 26 | `0x6e5bea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6e5bea` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6e5bea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6e5bf4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6e5bf4` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x10000466, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6e5bf4` | **PTRSUB** | `(unique, 0x10000331, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e5bf4` | **INT_MULT** | `(unique, 0x100003c1, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 33 | `0x6e5bf4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4), (unique, 0x100003c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 34 | `0x6e5bf4` | **CAST** | `(unique, 0x10000466, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6e5bff` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 36 | `0x6e5c03` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000034, 4)` | Test whether floating-point value is NaN |
| 37 | `0x6e5c03` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 38 | `0x6e5c03` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 39 | `0x6e5c03` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 40 | `0x6e5c03` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000034, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 41 | `0x6e5c03` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000324, 2), (const, 0x8, 4)` | Left bit shift |
| 42 | `0x6e5c03` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6e5c03` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 44 | `0x6e5c03` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 45 | `0x6e5c03` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6e5c03` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 47 | `0x6e5c03` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 48 | `0x6e5c03` | **INT_ZEXT** | `(unique, 0x10000324, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x6e5c07` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000468, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6e5c07` | **CAST** | `(unique, 0x10000468, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6e5c0c` | **CBRANCH** | `` | `(ram, 0x6e5e6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6e5c12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6e5c12` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000046a, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x6e5c12` | **PTRSUB** | `(unique, 0x10000335, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e5c12` | **INT_MULT** | `(unique, 0x100003c9, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 56 | `0x6e5c12` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4), (unique, 0x100003c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 57 | `0x6e5c12` | **CAST** | `(unique, 0x1000046a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e5c1d` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 59 | `0x6e5c29` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 60 | `0x6e5c29` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000040, 4)` | Test whether floating-point value is NaN |
| 61 | `0x6e5c29` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 62 | `0x6e5c29` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x10000040, 4)` | Floating-point less-than |
| 63 | `0x6e5c29` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (unique, 0x10000040, 4)` | Floating-point equality comparison |
| 64 | `0x6e5c29` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000326, 2), (const, 0x8, 4)` | Left bit shift |
| 65 | `0x6e5c29` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x6e5c29` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 67 | `0x6e5c29` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 68 | `0x6e5c29` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x6e5c29` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 70 | `0x6e5c29` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 71 | `0x6e5c29` | **INT_ZEXT** | `(unique, 0x10000326, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x6e5c2d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000046c, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6e5c2d` | **CAST** | `(unique, 0x1000046c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e5c32` | **CBRANCH** | `` | `(ram, 0x6e5e6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6e5c38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6e5c38` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x6e5c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6e5c42` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6e5c42` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x1000046e, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x6e5c42` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e5c42` | **INT_MULT** | `(unique, 0x100003d5, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 82 | `0x6e5c42` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4), (unique, 0x100003d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 83 | `0x6e5c42` | **CAST** | `(unique, 0x1000046e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6e5c4d` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 85 | `0x6e5c51` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000005c, 4)` | Test whether floating-point value is NaN |
| 86 | `0x6e5c51` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 87 | `0x6e5c51` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 88 | `0x6e5c51` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 89 | `0x6e5c51` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000005c, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| 90 | `0x6e5c51` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000328, 2), (const, 0x8, 4)` | Left bit shift |
| 91 | `0x6e5c51` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x6e5c51` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 93 | `0x6e5c51` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 94 | `0x6e5c51` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x6e5c51` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 96 | `0x6e5c51` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 97 | `0x6e5c51` | **INT_ZEXT** | `(unique, 0x10000328, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x6e5c55` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000470, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6e5c55` | **CAST** | `(unique, 0x10000470, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6e5c5a` | **CBRANCH** | `` | `(ram, 0x6e5e6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6e5c68` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(stack, 0x8, 4), (unique, 0x10000018, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x6e5c6c` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 103 | `0x6e5c72` | **FLOAT_DIV** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000074, 4)` | Floating-point division |
| 104 | `0x6e5c72` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 105 | `0x6e5c7a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 106 | `0x6e5c88` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(stack, 0xc, 4), (unique, 0x10000040, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x6e5c8c` | **FLOAT_DIV** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000270, 4)` | Floating-point division |
| 108 | `0x6e5c8c` | **INT2FLOAT** | `(unique, 0x10000270, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 109 | `0x6e5c94` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x6e5c96` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000094, 4)` | Test whether floating-point value is NaN |
| 111 | `0x6e5c96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000094, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 112 | `0x6e5c96` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000094, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 113 | `0x6e5c96` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x6e5c96` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 115 | `0x6e5c96` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x6e5c96` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 117 | `0x6e5c96` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 118 | `0x6e5c96` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x6e5c96` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 120 | `0x6e5c96` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 121 | `0x6e5c9c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000472, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x6e5c9c` | **CAST** | `(unique, 0x10000472, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6e5c9e` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x6e5ca1` | **CBRANCH** | `` | `(ram, 0x6e5d6a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6e5ca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x6e5ca7` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e5ca7` | **INT_MULT** | `(unique, 0x100003dd, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 128 | `0x6e5ca7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4), (unique, 0x100003dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x6e5cb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x6e5cb1` | **FLOAT_SUB** | `(unique, 0x10000160, 4)` | `(unique, 0x100004b0, 4), (unique, 0x100004b4, 4)` | Floating-point subtraction |
| 131 | `0x6e5cb1` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e5cb1` | **INT_MULT** | `(unique, 0x100003e5, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 133 | `0x6e5cb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4), (unique, 0x100003e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 134 | `0x6e5cb1` | **CAST** | `(unique, 0x100004b0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 135 | `0x6e5cb1` | **CAST** | `(unique, 0x100004b4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6e5cb7` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000160, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x6e5cb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6e5cb9` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e5cb9` | **INT_MULT** | `(unique, 0x100003ed, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 140 | `0x6e5cb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4), (unique, 0x100003ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6e5cc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x6e5cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x6e5cc5` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0x100004b8, 4), (unique, 0x100004bc, 4)` | Floating-point subtraction |
| 144 | `0x6e5cc5` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e5cc5` | **INT_MULT** | `(unique, 0x100003f5, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 146 | `0x6e5cc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4), (unique, 0x100003f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 147 | `0x6e5cc5` | **CAST** | `(unique, 0x100004b8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 148 | `0x6e5cc5` | **CAST** | `(unique, 0x100004bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6e5ccb` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x6e5ccf` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x1000014c, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x6e5cd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x6e5cd1` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x1000013c, 4), (unique, 0x100004c0, 4)` | Floating-point addition |
| 153 | `0x6e5cd1` | **PTRSUB** | `(unique, 0x1000034d, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e5cd1` | **INT_MULT** | `(unique, 0x100003fd, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 155 | `0x6e5cd1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4), (unique, 0x100003fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 156 | `0x6e5cd1` | **CAST** | `(unique, 0x100004c0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6e5cd7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000144, 4)` | Store value to memory address |
| | | | | | |
| 158 | `0x6e5cd9` | **CBRANCH** | `` | `(ram, 0x6e5e7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x6e5cdf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x6e5cdf` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 161 | `0x6e5cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x6e5ce3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 163 | `0x6e5ce3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 164 | `0x6e5cec` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 165 | `0x6e5cec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000365, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 166 | `0x6e5cec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c4, 4)` | Load value from memory address |
| 167 | `0x6e5cec` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e5cec` | **CAST** | `(unique, 0x100004c4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6e5cf3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6e5cf3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x6e5cf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x6e5cfa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 173 | `0x6e5cfa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000369, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 174 | `0x6e5cfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c8, 4)` | Load value from memory address |
| 175 | `0x6e5cfa` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 176 | `0x6e5cfa` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x6e5cfa` | **CAST** | `(unique, 0x100004c8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6e5d01` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x6e5d03` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 180 | `0x6e5d03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 181 | `0x6e5d03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004cc, 4)` | Load value from memory address |
| 182 | `0x6e5d03` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e5d03` | **CAST** | `(unique, 0x100004cc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6e5d0a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 185 | `0x6e5d0a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000371, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 186 | `0x6e5d0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d0, 4)` | Load value from memory address |
| 187 | `0x6e5d0a` | **FLOAT_SUB** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 188 | `0x6e5d0a` | **PTRSUB** | `(unique, 0x10000371, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e5d0a` | **CAST** | `(unique, 0x100004d0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6e5d11` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x6e5d15` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x6e5d17` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 193 | `0x6e5d17` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000375, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 194 | `0x6e5d17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d4, 4)` | Load value from memory address |
| 195 | `0x6e5d17` | **FLOAT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x10000108, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 196 | `0x6e5d17` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e5d17` | **CAST** | `(unique, 0x100004d4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6e5d1e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000110, 4)` | Store value to memory address |
| | | | | | |
| 199 | `0x6e5d20` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6e5d20` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x6e5d20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x6e5d24` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 203 | `0x6e5d24` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 204 | `0x6e5d2d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 205 | `0x6e5d2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000038d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 206 | `0x6e5d2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d8, 4)` | Load value from memory address |
| 207 | `0x6e5d2d` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e5d2d` | **CAST** | `(unique, 0x100004d8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6e5d34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6e5d34` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 211 | `0x6e5d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x6e5d3b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 213 | `0x6e5d3b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000391, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 214 | `0x6e5d3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004dc, 4)` | Load value from memory address |
| 215 | `0x6e5d3b` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 216 | `0x6e5d3b` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e5d3b` | **CAST** | `(unique, 0x100004dc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6e5d42` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000f8, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x6e5d44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 220 | `0x6e5d44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000395, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 221 | `0x6e5d44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e0, 4)` | Load value from memory address |
| 222 | `0x6e5d44` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x6e5d44` | **CAST** | `(unique, 0x100004e0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6e5d4b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 225 | `0x6e5d4b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000399, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 226 | `0x6e5d4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e4, 4)` | Load value from memory address |
| 227 | `0x6e5d4b` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 228 | `0x6e5d4b` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x6e5d4b` | **CAST** | `(unique, 0x100004e4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6e5d52` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x6e5d56` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000cc, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x6e5d58` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 233 | `0x6e5d58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000039d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 234 | `0x6e5d58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e8, 4)` | Load value from memory address |
| 235 | `0x6e5d58` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 236 | `0x6e5d58` | **PTRSUB** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x6e5d58` | **CAST** | `(unique, 0x100004e8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x6e5d63` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100000dc, 4)` | Store value to memory address |
| | | | | | |
| 239 | `0x6e5d65` | **BRANCH** | `` | `(ram, 0x6e5e40, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x6e5d6a` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000008c, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x6e5d70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x6e5d70` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 243 | `0x6e5d70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x6e5d7a` | **INT_MULT** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 245 | `0x6e5d7d` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000070, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x6e5d81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x6e5d81` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e5d81` | **INT_MULT** | `(unique, 0x10000419, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 249 | `0x6e5d81` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000419, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6e5d8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 251 | `0x6e5d8b` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000478, 4)` | Floating-point subtraction |
| 252 | `0x6e5d8b` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e5d8b` | **INT_MULT** | `(unique, 0x10000421, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 254 | `0x6e5d8b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000421, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 255 | `0x6e5d8b` | **CAST** | `(unique, 0x10000474, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 256 | `0x6e5d8b` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6e5d92` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000228, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x6e5d94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x6e5d94` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x6e5d94` | **INT_MULT** | `(unique, 0x10000429, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 261 | `0x6e5d94` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000429, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x6e5d9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x6e5da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 264 | `0x6e5da0` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(unique, 0x1000047c, 4), (unique, 0x10000480, 4)` | Floating-point subtraction |
| 265 | `0x6e5da0` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x6e5da0` | **INT_MULT** | `(unique, 0x10000431, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 267 | `0x6e5da0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000035d, 4), (unique, 0x10000431, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 268 | `0x6e5da0` | **CAST** | `(unique, 0x1000047c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 269 | `0x6e5da0` | **CAST** | `(unique, 0x10000480, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6e5da7` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6e5da9` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000178, 4), (unique, 0x10000204, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x6e5dab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 273 | `0x6e5dab` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000484, 4)` | Floating-point addition |
| 274 | `0x6e5dab` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x6e5dab` | **INT_MULT** | `(unique, 0x10000439, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 276 | `0x6e5dab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000439, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 277 | `0x6e5dab` | **CAST** | `(unique, 0x10000484, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6e5db2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000214, 4)` | Store value to memory address |
| | | | | | |
| 279 | `0x6e5db4` | **CBRANCH** | `` | `(ram, 0x6e5e78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6e5dba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x6e5dba` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 282 | `0x6e5dba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x6e5dbe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x6e5dbe` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 285 | `0x6e5dbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6e5dc8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 287 | `0x6e5dc8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000379, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 288 | `0x6e5dc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000488, 4)` | Load value from memory address |
| 289 | `0x6e5dc8` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x6e5dc8` | **CAST** | `(unique, 0x10000488, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6e5dcf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6e5dcf` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 293 | `0x6e5dcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x6e5dd6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 295 | `0x6e5dd6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000037d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 296 | `0x6e5dd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000048c, 4)` | Load value from memory address |
| 297 | `0x6e5dd6` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 298 | `0x6e5dd6` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x6e5dd6` | **CAST** | `(unique, 0x1000048c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6e5ddd` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x1000024c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x6e5ddf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 302 | `0x6e5ddf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000381, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 303 | `0x6e5ddf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000490, 4)` | Load value from memory address |
| 304 | `0x6e5ddf` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x6e5ddf` | **CAST** | `(unique, 0x10000490, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6e5de6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 307 | `0x6e5de6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000385, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 308 | `0x6e5de6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000494, 4)` | Load value from memory address |
| 309 | `0x6e5de6` | **FLOAT_SUB** | `(unique, 0x100001e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 310 | `0x6e5de6` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x6e5de6` | **CAST** | `(unique, 0x10000494, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x6e5ded` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001e4, 4), (unique, 0x10000228, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x6e5def` | **FLOAT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x10000188, 4)` | Floating-point addition |
| | | | | | |
| 314 | `0x6e5df1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 315 | `0x6e5df1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000389, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 316 | `0x6e5df1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000498, 4)` | Load value from memory address |
| 317 | `0x6e5df1` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 318 | `0x6e5df1` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e5df1` | **CAST** | `(unique, 0x10000498, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6e5df8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x100001d8, 4)` | Store value to memory address |
| | | | | | |
| 321 | `0x6e5dfa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x6e5dfa` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 323 | `0x6e5dfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6e5dfe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x6e5dfe` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 326 | `0x6e5dfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x6e5e08` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 328 | `0x6e5e08` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 329 | `0x6e5e08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049c, 4)` | Load value from memory address |
| 330 | `0x6e5e08` | **PTRSUB** | `(unique, 0x100003a1, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x6e5e08` | **CAST** | `(unique, 0x1000049c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6e5e0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x6e5e0f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 334 | `0x6e5e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x6e5e16` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 336 | `0x6e5e16` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 337 | `0x6e5e16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a0, 4)` | Load value from memory address |
| 338 | `0x6e5e16` | **FLOAT_SUB** | `(unique, 0x10000240, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 339 | `0x6e5e16` | **PTRSUB** | `(unique, 0x100003a5, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x6e5e16` | **CAST** | `(unique, 0x100004a0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6e5e1d` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000240, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x6e5e1f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 343 | `0x6e5e1f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 344 | `0x6e5e1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a4, 4)` | Load value from memory address |
| 345 | `0x6e5e1f` | **PTRSUB** | `(unique, 0x100003a9, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x6e5e1f` | **CAST** | `(unique, 0x100004a4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6e5e26` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 348 | `0x6e5e26` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003ad, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 349 | `0x6e5e26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a8, 4)` | Load value from memory address |
| 350 | `0x6e5e26` | **FLOAT_SUB** | `(unique, 0x10000234, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 351 | `0x6e5e26` | **PTRSUB** | `(unique, 0x100003ad, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x6e5e26` | **CAST** | `(unique, 0x100004a8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6e5e2d` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000228, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x6e5e2f` | **FLOAT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001b4, 4), (unique, 0x1000019c, 4)` | Floating-point addition |
| | | | | | |
| 355 | `0x6e5e31` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 356 | `0x6e5e31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003b1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 357 | `0x6e5e31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ac, 4)` | Load value from memory address |
| 358 | `0x6e5e31` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 359 | `0x6e5e31` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x6e5e31` | **CAST** | `(unique, 0x100004ac, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x6e5e3c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100001ac, 4)` | Store value to memory address |
| | | | | | |
| 362 | `0x6e5e42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x6e5e44` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 364 | `0x6e5e4a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002b0, 4)` | Test whether floating-point value is NaN |
| 365 | `0x6e5e4a` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 366 | `0x6e5e4a` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 367 | `0x6e5e4a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b0, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 368 | `0x6e5e4a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002b0, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 369 | `0x6e5e4a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000032a, 2), (const, 0x8, 4)` | Left bit shift |
| 370 | `0x6e5e4a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 371 | `0x6e5e4a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 372 | `0x6e5e4a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 373 | `0x6e5e4a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x6e5e4a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 375 | `0x6e5e4a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 376 | `0x6e5e4a` | **INT_ZEXT** | `(unique, 0x1000032a, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 377 | `0x6e5e4e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004ec, 2)` | Zero-extend integer to a larger bit-width |
| 378 | `0x6e5e4e` | **CAST** | `(unique, 0x100004ec, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x6e5e50` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000313, 1)` | Boolean OR |
| 380 | `0x6e5e50` | **INT_NOTEQUAL** | `(unique, 0x10000313, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x6e5e53` | **CBRANCH** | `` | `(ram, 0x6e5e5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x6e5e55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004ee, 4)` | Load value from memory address |
| 383 | `0x6e5e55` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 384 | `0x6e5e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 385 | `0x6e5e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x6e5e55` | **CAST** | `(unique, 0x100004ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x6e5e59` | **CBRANCH** | `` | `(ram, 0x6e5e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x6e5e5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 389 | `0x6e5e5d` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0xa900, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 390 | `0x6e5e63` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002c8, 4)` | Test whether floating-point value is NaN |
| 391 | `0x6e5e63` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 392 | `0x6e5e63` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 393 | `0x6e5e63` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c8, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 394 | `0x6e5e63` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002c8, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 395 | `0x6e5e63` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 396 | `0x6e5e63` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 397 | `0x6e5e63` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 398 | `0x6e5e63` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 399 | `0x6e5e63` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 400 | `0x6e5e63` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x6e5e63` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 402 | `0x6e5e63` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 403 | `0x6e5e67` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004f2, 2)` | Zero-extend integer to a larger bit-width |
| 404 | `0x6e5e67` | **CAST** | `(unique, 0x100004f2, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6e5e69` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 406 | `0x6e5e6c` | **CBRANCH** | `` | `(ram, 0x6e5e7c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x6e5e6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x6e5e71` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 409 | `0x6e5e71` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 410 | `0x6e5e71` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x6e5e71` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x6e5e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 413 | `0x6e5e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 414 | `0x6e5e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 415 | `0x6e5e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 416 | `0x6e5e7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x6e5e7f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000045e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 418 | `0x6e5e7f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 419 | `0x6e5e7f` | **INT_RIGHT** | `(unique, 0x1000045e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x6e5e85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SUB** | Integer subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |