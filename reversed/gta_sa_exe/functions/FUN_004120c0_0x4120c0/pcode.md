# P-code Listing: `FUN_004120c0`

> **Function:** `FUN_004120c0` | **Entry:** `0x4120c0` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4120c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4120ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4120ca` | **FLOAT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3 | `0x4120ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4120cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 5 | `0x4120cd` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 6 | `0x4120cd` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 7 | `0x4120cd` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 8 | `0x4120cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 9 | `0x4120cd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 10 | `0x4120cd` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4120cd` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 12 | `0x4120cd` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4120cd` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 14 | `0x4120cd` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 15 | `0x4120cd` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4120cd` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 17 | `0x4120cd` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 18 | `0x4120d4` | **CBRANCH** | `` | `(ram, 0x412128, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4120d4` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 20 | `0x4120d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4120d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4120d8` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x4120d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4120db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4120db` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000014, 4)` | Test whether floating-point value is NaN |
| 26 | `0x4120db` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 27 | `0x4120db` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 28 | `0x4120db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 29 | `0x4120db` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 30 | `0x4120db` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000008e, 2), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x4120db` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4120db` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 33 | `0x4120db` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 34 | `0x4120db` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4120db` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 36 | `0x4120db` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 37 | `0x4120db` | **INT_ZEXT** | `(unique, 0x1000008e, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4120db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4120e0` | **INT_NOTEQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x4120e3` | **CBRANCH** | `` | `(ram, 0x412128, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4120e3` | **BOOL_OR** | `(unique, 0x10000095, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000006f, 1)` | Boolean OR |
| | | | | | |
| 42 | `0x4120e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4120e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4120e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4120e8` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 46 | `0x4120e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4120eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4120eb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000026, 4)` | Test whether floating-point value is NaN |
| 49 | `0x4120eb` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 50 | `0x4120eb` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 51 | `0x4120eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 52 | `0x4120eb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 53 | `0x4120eb` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4120eb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 55 | `0x4120eb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x4120eb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 57 | `0x4120eb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 58 | `0x4120eb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4120eb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 60 | `0x4120eb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 61 | `0x4120eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4120f3` | **CBRANCH** | `` | `(ram, 0x412128, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4120f3` | **BOOL_NEGATE** | `(unique, 0x10000098, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 64 | `0x4120f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4120f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4120f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4120f8` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 68 | `0x4120f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4120fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4120fb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000036, 4)` | Test whether floating-point value is NaN |
| 71 | `0x4120fb` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 72 | `0x4120fb` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 73 | `0x4120fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 74 | `0x4120fb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 75 | `0x4120fb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000090, 2), (const, 0x8, 4)` | Left bit shift |
| 76 | `0x4120fb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x4120fb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 78 | `0x4120fb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 79 | `0x4120fb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x4120fb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 81 | `0x4120fb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 82 | `0x4120fb` | **INT_ZEXT** | `(unique, 0x10000090, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4120fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x412100` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x412103` | **CBRANCH** | `` | `(ram, 0x412128, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 86 | `0x412103` | **BOOL_OR** | `(unique, 0x10000099, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000079, 1)` | Boolean OR |
| | | | | | |
| 87 | `0x412105` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x412105` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x412108` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x412108` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 91 | `0x412108` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x41210b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x41210b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000048, 4)` | Test whether floating-point value is NaN |
| 94 | `0x41210b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 95 | `0x41210b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 96 | `0x41210b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000048, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 97 | `0x41210b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000048, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 98 | `0x41210b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x41210b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 100 | `0x41210b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x41210b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 102 | `0x41210b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 103 | `0x41210b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x41210b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 105 | `0x41210b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 106 | `0x41210b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x412113` | **CBRANCH** | `` | `(ram, 0x412128, 1), (unique, 0x1000009c, 1)` | Conditional branch based on boolean condition |
| 108 | `0x412113` | **BOOL_NEGATE** | `(unique, 0x1000009c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 109 | `0x412115` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x412115` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x412118` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x412118` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x412118` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x41211b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x41211b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000058, 4)` | Test whether floating-point value is NaN |
| 116 | `0x41211b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 117 | `0x41211b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 118 | `0x41211b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 119 | `0x41211b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000058, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 120 | `0x41211b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000092, 2), (const, 0x8, 4)` | Left bit shift |
| 121 | `0x41211b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x41211b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 123 | `0x41211b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 124 | `0x41211b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x41211b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 126 | `0x41211b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 127 | `0x41211b` | **INT_ZEXT** | `(unique, 0x10000092, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x41211b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x412120` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000dc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 130 | `0x412120` | **INT_NOTEQUAL** | `(unique, 0x10000083, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 131 | `0x412120` | **INT_RIGHT** | `(unique, 0x100000dc, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x412123` | **CBRANCH** | `` | `(ram, 0x412128, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 133 | `0x412123` | **BOOL_OR** | `(unique, 0x1000009d, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000083, 1)` | Boolean OR |
| | | | | | |
| 134 | `0x412125` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 135 | `0x412127` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 136 | `0x412128` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 137 | `0x412128` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x41212a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |