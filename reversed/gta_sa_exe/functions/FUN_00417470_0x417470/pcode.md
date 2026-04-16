# P-code Listing: `FUN_00417470`

> **Function:** `FUN_00417470` | **Entry:** `0x417470` | **Total ops:** 175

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417477` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x417477` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x41747e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3 | `0x41747e` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x417484` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x417484` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x417487` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x417487` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8 | `0x417487` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x41748e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x41748e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x417491` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x417491` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 13 | `0x417491` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x417498` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x4174a0` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x4174a4` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000024, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x4174aa` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x4174ae` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000044, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4174b0` | **FLOAT_SQRT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000038, 4)` | Floating-point square root |
| | | | | | |
| 20 | `0x4174b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4174b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 22 | `0x4174b8` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x4174ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4174ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4174bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4174bd` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x4174bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4174c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4174c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4174c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4174c3` | **FLOAT_SUB** | `(unique, 0x10000160, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x4174c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4174ca` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x358637bd, 4), (unique, 0x10000040, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 34 | `0x4174d5` | **CBRANCH** | `` | `(ram, 0x417509, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4174d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4174d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4174dc` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000160, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x4174e0` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000144, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x4174e2` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000170, 4), (unique, 0x100000e0, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x4174e6` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x4174e8` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0x100000d8, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x4174ec` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x4174ee` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000a8, 4)` | Test whether floating-point value is NaN |
| 44 | `0x4174ee` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000009c, 4)` | Test whether floating-point value is NaN |
| 45 | `0x4174ee` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 46 | `0x4174ee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a8, 4), (unique, 0x1000009c, 4)` | Floating-point less-than |
| 47 | `0x4174ee` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a8, 4), (unique, 0x1000009c, 4)` | Floating-point equality comparison |
| 48 | `0x4174ee` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000453, 2), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x4174ee` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4174ee` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 51 | `0x4174ee` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 52 | `0x4174ee` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4174ee` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 54 | `0x4174ee` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 55 | `0x4174ee` | **INT_ZEXT** | `(unique, 0x10000453, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x4174f4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x4174fd` | **CBRANCH** | `` | `(ram, 0x417609, 1), (unique, 0x10000457, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4174fd` | **BOOL_NEGATE** | `(unique, 0x10000457, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 59 | `0x417503` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x10000458, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x417503` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 61 | `0x417503` | **SUBPIECE** | `(unique, 0x10000458, 1)` | `(unique, 0x100004ab, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x417503` | **INT_RIGHT** | `(unique, 0x100004ab, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x417508` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x417509` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x41750d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x41750d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x417516` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x41751a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x41751a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x417521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x417523` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x10000150, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x417529` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x41752d` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000100, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x41752f` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000108, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x417539` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x417539` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x41753c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x41753c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x41753f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x41753f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x417542` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x417548` | **FLOAT_MULT** | `(unique, 0x100003c4, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x417554` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x41755a` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x41755e` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x417560` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x1000032c, 4), (unique, 0x10000304, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x417564` | **FLOAT_MULT** | `(unique, 0x10000354, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x417566` | **FLOAT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000354, 4), (unique, 0x100002fc, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x41756c` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x417574` | **FLOAT_MULT** | `(unique, 0x100003a4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x417578` | **FLOAT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x100003a4, 4), (unique, 0x10000398, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x41757e` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x417582` | **FLOAT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x100003b0, 4), (unique, 0x10000390, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x417584` | **FLOAT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x10000384, 4), (unique, 0x100002f0, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x417586` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x417586` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x417589` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x417589` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 99 | `0x417589` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x41758c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x41758e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 102 | `0x41758e` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x417590` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x100002a4, 4), (unique, 0x10000298, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x417592` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x417592` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x417595` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x417595` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 108 | `0x417595` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x417598` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x100002b0, 4), (unique, 0x10000290, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x41759a` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000284, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x41759c` | **FLOAT_SUB** | `(unique, 0x10000278, 4)` | `(unique, 0x100002d4, 4), (unique, 0x1000027c, 4)` | Floating-point subtraction |
| | | | | | |
| 112 | `0x4175a0` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x4175a2` | **FLOAT_SUB** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000278, 4), (unique, 0x100001f4, 4)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x4175a4` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100003c4, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x4175a8` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x4175ae` | **FLOAT_SUB** | `(unique, 0x10000208, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000204, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x4175c0` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000208, 4)` | Test whether floating-point value is NaN |
| 118 | `0x4175c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000208, 4), (const, 0x0, 4)` | Floating-point less-than |
| 119 | `0x4175c0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000208, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 120 | `0x4175c0` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4175c0` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 122 | `0x4175c0` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4175c0` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 124 | `0x4175c0` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 125 | `0x4175c0` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x4175c0` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 127 | `0x4175c0` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 128 | `0x4175c6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004af, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4175c6` | **CAST** | `(unique, 0x100004af, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4175cb` | **CBRANCH** | `` | `(ram, 0x417609, 1), (unique, 0x10000459, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4175cb` | **BOOL_NEGATE** | `(unique, 0x10000459, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 132 | `0x4175d1` | **FLOAT_NEG** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000110, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 133 | `0x4175d7` | **FLOAT_SQRT** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000208, 4)` | Floating-point square root |
| | | | | | |
| 134 | `0x4175dd` | **FLOAT_SUB** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003d8, 4), (unique, 0x1000041c, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x4175e3` | **FLOAT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c4, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x4175e5` | **FLOAT_DIV** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003ec, 4), (unique, 0x10000408, 4)` | Floating-point division |
| | | | | | |
| 137 | `0x4175e7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100003f8, 4)` | Test whether floating-point value is NaN |
| 138 | `0x4175e7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003f8, 4), (const, 0x0, 4)` | Floating-point less-than |
| 139 | `0x4175e7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003f8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 140 | `0x4175e7` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x4175e7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 142 | `0x4175e7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x4175e7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 144 | `0x4175e7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 145 | `0x4175e7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x4175e7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 147 | `0x4175e7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 148 | `0x4175ed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004b1, 2)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4175ed` | **CAST** | `(unique, 0x100004b1, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4175f2` | **CBRANCH** | `` | `(ram, 0x417607, 1), (unique, 0x100004aa, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4175f2` | **BOOL_NEGATE** | `(unique, 0x100004aa, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 152 | `0x4175f4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100003f8, 4)` | Test whether floating-point value is NaN |
| 153 | `0x4175f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003f8, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 154 | `0x4175f4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003f8, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 155 | `0x4175f4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000455, 2), (const, 0x8, 4)` | Left bit shift |
| 156 | `0x4175f4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4175f4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 158 | `0x4175f4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 159 | `0x4175f4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4175f4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 161 | `0x4175f4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 162 | `0x4175f4` | **INT_ZEXT** | `(unique, 0x10000455, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 163 | `0x4175fa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 164 | `0x4175fc` | **INT_NOTEQUAL** | `(unique, 0x1000044a, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x4175ff` | **CBRANCH** | `` | `(ram, 0x417609, 1), (unique, 0x1000045a, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4175ff` | **BOOL_OR** | `(unique, 0x1000045a, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000044a, 1)` | Boolean OR |
| | | | | | |
| 167 | `0x417601` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x1000045d, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x417601` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 169 | `0x417601` | **SUBPIECE** | `(unique, 0x1000045d, 1)` | `(unique, 0x100004ad, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x417601` | **INT_RIGHT** | `(unique, 0x100004ad, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 171 | `0x417606` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 172 | `0x417609` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x417609` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x41760e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |