# P-code Listing: `FUN_004487d0`

> **Function:** `FUN_004487d0` | **Entry:** `0x4487d0` | **Total ops:** 132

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
| 0 | `0x4487d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4487d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4487d6` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x4487da` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 4 | `0x4487da` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 5 | `0x4487da` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 6 | `0x4487da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 7 | `0x4487da` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| 8 | `0x4487da` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000fe, 2), (const, 0x8, 4)` | Left bit shift |
| 9 | `0x4487da` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4487da` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 11 | `0x4487da` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 12 | `0x4487da` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4487da` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 14 | `0x4487da` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 15 | `0x4487da` | **INT_ZEXT** | `(unique, 0x100000fe, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x4487e0` | **INT_NOTEQUAL** | `(unique, 0x100000df, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4487e3` | **CBRANCH** | `` | `(ram, 0x44885c, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4487e3` | **BOOL_OR** | `(unique, 0x10000104, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000df, 1)` | Boolean OR |
| | | | | | |
| 19 | `0x4487e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4487e9` | **FLOAT_ADD** | `(unique, 0x1000001a, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 21 | `0x4487e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4487ec` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000001a, 4)` | Test whether floating-point value is NaN |
| 23 | `0x4487ec` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 24 | `0x4487ec` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 25 | `0x4487ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001a, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 26 | `0x4487ec` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000001a, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| 27 | `0x4487ec` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4487ec` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 29 | `0x4487ec` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4487ec` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 31 | `0x4487ec` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 32 | `0x4487ec` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4487ec` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 34 | `0x4487ec` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 35 | `0x4487f5` | **CBRANCH** | `` | `(ram, 0x44885c, 1), (unique, 0x10000107, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4487f5` | **BOOL_NEGATE** | `(unique, 0x10000107, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 37 | `0x4487fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4487fb` | **FLOAT_SUB** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x4487fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x448806` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 41 | `0x448806` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x44880c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x44880c` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 44 | `0x44880c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x448813` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x448813` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x1000002a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x448813` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x448816` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x10000072, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x44881c` | **FLOAT_NEG** | `(unique, 0x1000008a, 4)` | `(stack, 0x10, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 50 | `0x448822` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000042, 4)` | Test whether floating-point value is NaN |
| 51 | `0x448822` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000008a, 4)` | Test whether floating-point value is NaN |
| 52 | `0x448822` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 53 | `0x448822` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000042, 4), (unique, 0x1000008a, 4)` | Floating-point less-than |
| 54 | `0x448822` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000042, 4), (unique, 0x1000008a, 4)` | Floating-point equality comparison |
| 55 | `0x448822` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x448822` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 57 | `0x448822` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x448822` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 59 | `0x448822` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 60 | `0x448822` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x448822` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 62 | `0x448822` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 63 | `0x44882b` | **CBRANCH** | `` | `(ram, 0x44885a, 1), (unique, 0x10000108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x44882b` | **BOOL_NEGATE** | `(unique, 0x10000108, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 65 | `0x448831` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x448831` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 67 | `0x448831` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x448836` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000042, 4)` | Test whether floating-point value is NaN |
| 69 | `0x448836` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000062, 4)` | Test whether floating-point value is NaN |
| 70 | `0x448836` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 71 | `0x448836` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000042, 4), (unique, 0x10000062, 4)` | Floating-point less-than |
| 72 | `0x448836` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000042, 4), (unique, 0x10000062, 4)` | Floating-point equality comparison |
| 73 | `0x448836` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000100, 2), (const, 0x8, 4)` | Left bit shift |
| 74 | `0x448836` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x448836` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 76 | `0x448836` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 77 | `0x448836` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x448836` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 79 | `0x448836` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 80 | `0x448836` | **INT_ZEXT** | `(unique, 0x10000100, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x44883a` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x44883d` | **CBRANCH** | `` | `(ram, 0x44885c, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 83 | `0x44883d` | **BOOL_OR** | `(unique, 0x10000130, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000e9, 1)` | Boolean OR |
| | | | | | |
| 84 | `0x448843` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x448843` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x448843` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x44884a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x44884a` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000002a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x44884a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x44884d` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x44884f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000009c, 4)` | Test whether floating-point value is NaN |
| 92 | `0x44884f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000008a, 4)` | Test whether floating-point value is NaN |
| 93 | `0x44884f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 94 | `0x44884f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009c, 4), (unique, 0x1000008a, 4)` | Floating-point less-than |
| 95 | `0x44884f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000009c, 4), (unique, 0x1000008a, 4)` | Floating-point equality comparison |
| 96 | `0x44884f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x44884f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 98 | `0x44884f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x44884f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 100 | `0x44884f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 101 | `0x44884f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x44884f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 103 | `0x44884f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 104 | `0x448855` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 105 | `0x448858` | **CBRANCH** | `` | `(ram, 0x448864, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x44885c` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 107 | `0x44885c` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x448861` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 109 | `0x448868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x448868` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 111 | `0x448868` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x44886d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000009c, 4)` | Test whether floating-point value is NaN |
| 113 | `0x44886d` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000b4, 4)` | Test whether floating-point value is NaN |
| 114 | `0x44886d` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 115 | `0x44886d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009c, 4), (unique, 0x100000b4, 4)` | Floating-point less-than |
| 116 | `0x44886d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000009c, 4), (unique, 0x100000b4, 4)` | Floating-point equality comparison |
| 117 | `0x44886d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000102, 2), (const, 0x8, 4)` | Left bit shift |
| 118 | `0x44886d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x44886d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 120 | `0x44886d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 121 | `0x44886d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x44886d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 123 | `0x44886d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 124 | `0x44886d` | **INT_ZEXT** | `(unique, 0x10000102, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x448871` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000133, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x448871` | **INT_NOTEQUAL** | `(unique, 0x100000f3, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 127 | `0x448871` | **INT_RIGHT** | `(unique, 0x10000133, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 128 | `0x448874` | **CBRANCH** | `` | `(ram, 0x44885c, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 129 | `0x448874` | **BOOL_OR** | `(unique, 0x10000109, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000f3, 1)` | Boolean OR |
| | | | | | |
| 130 | `0x448876` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 131 | `0x44887b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |