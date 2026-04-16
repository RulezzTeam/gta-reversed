# P-code Listing: `FUN_00448740`

> **Function:** `FUN_00448740` | **Entry:** `0x448740` | **Total ops:** 123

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x448745` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x448745` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 2 | `0x448745` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 3 | `0x448745` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 4 | `0x448745` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 5 | `0x448745` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 6 | `0x448745` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x448745` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 8 | `0x448745` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x448745` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 10 | `0x448745` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 11 | `0x448745` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x448745` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 13 | `0x448745` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 14 | `0x448745` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x44874d` | **CBRANCH** | `` | `(ram, 0x4487b4, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 16 | `0x44874d` | **BOOL_NEGATE** | `(unique, 0x100000b4, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 17 | `0x448753` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x448753` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 19 | `0x448753` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 20 | `0x448753` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 21 | `0x448753` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 22 | `0x448753` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 23 | `0x448753` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000ae, 2), (const, 0x8, 4)` | Left bit shift |
| 24 | `0x448753` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x448753` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 26 | `0x448753` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 27 | `0x448753` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x448753` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 29 | `0x448753` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 30 | `0x448753` | **INT_ZEXT** | `(unique, 0x100000ae, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x448753` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x448758` | **INT_NOTEQUAL** | `(unique, 0x1000008f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x44875b` | **CBRANCH** | `` | `(ram, 0x4487b4, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| 34 | `0x44875b` | **BOOL_OR** | `(unique, 0x100000b5, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000008f, 1)` | Boolean OR |
| | | | | | |
| 35 | `0x448761` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x448761` | **FLOAT_SUB** | `(unique, 0x1000001a, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x448761` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x44876c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 39 | `0x44876c` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x448772` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x448772` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x448772` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x448779` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x448779` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 45 | `0x448779` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x44877c` | **FLOAT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000002a, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x44877e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000032, 4)` | Test whether floating-point value is NaN |
| 48 | `0x44877e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Floating-point less-than |
| 49 | `0x44877e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 50 | `0x44877e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x44877e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 52 | `0x44877e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x44877e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 54 | `0x44877e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 55 | `0x44877e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x44877e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 57 | `0x44877e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 58 | `0x448789` | **CBRANCH** | `` | `(ram, 0x4487b2, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 59 | `0x448789` | **BOOL_NEGATE** | `(unique, 0x100000b8, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 60 | `0x44878b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x44878b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000032, 4)` | Test whether floating-point value is NaN |
| 62 | `0x44878b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 63 | `0x44878b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 64 | `0x44878b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000032, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 65 | `0x44878b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000032, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 66 | `0x44878b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000b0, 2), (const, 0x8, 4)` | Left bit shift |
| 67 | `0x44878b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x44878b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 69 | `0x44878b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 70 | `0x44878b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x44878b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 72 | `0x44878b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 73 | `0x44878b` | **INT_ZEXT** | `(unique, 0x100000b0, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x44878b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x448790` | **INT_NOTEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x448793` | **CBRANCH** | `` | `(ram, 0x4487b4, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 77 | `0x448793` | **BOOL_OR** | `(unique, 0x100000e0, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000099, 1)` | Boolean OR |
| | | | | | |
| 78 | `0x448799` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x448799` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 80 | `0x448799` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4487a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4487a0` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 83 | `0x4487a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x4487a3` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000074, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x4487a5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000064, 4)` | Test whether floating-point value is NaN |
| 86 | `0x4487a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Floating-point less-than |
| 87 | `0x4487a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 88 | `0x4487a5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4487a5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 90 | `0x4487a5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x4487a5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 92 | `0x4487a5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 93 | `0x4487a5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4487a5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 95 | `0x4487a5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 96 | `0x4487ad` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 97 | `0x4487b0` | **CBRANCH** | `` | `(ram, 0x4487ba, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4487b4` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x4487b4` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4487b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 101 | `0x4487ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x4487ba` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000064, 4)` | Test whether floating-point value is NaN |
| 103 | `0x4487ba` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 104 | `0x4487ba` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 105 | `0x4487ba` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000064, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 106 | `0x4487ba` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000064, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 107 | `0x4487ba` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000b2, 2), (const, 0x8, 4)` | Left bit shift |
| 108 | `0x4487ba` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x4487ba` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 110 | `0x4487ba` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 111 | `0x4487ba` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x4487ba` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 113 | `0x4487ba` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 114 | `0x4487ba` | **INT_ZEXT** | `(unique, 0x100000b2, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x4487ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x4487bf` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000e3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x4487bf` | **INT_NOTEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 118 | `0x4487bf` | **INT_RIGHT** | `(unique, 0x100000e3, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 119 | `0x4487c2` | **CBRANCH** | `` | `(ram, 0x4487b4, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4487c2` | **BOOL_OR** | `(unique, 0x100000b9, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000a3, 1)` | Boolean OR |
| | | | | | |
| 121 | `0x4487c4` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 122 | `0x4487c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |