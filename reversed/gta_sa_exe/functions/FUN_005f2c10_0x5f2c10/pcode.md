# P-code Listing: `FUN_005f2c10`

> **Function:** `FUN_005f2c10` | **Entry:** `0x5f2c10` | **Total ops:** 358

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
| undefined2 | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2c10` | **COPY** | `(unique, 0x10000000, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f2c29` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5f2c2b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5f2c30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5f2c30` | **MULTIEQUAL** | `(unique, 0x10000004, 4)` | `(unique, 0x10000000, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5f2c30` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5f2c32` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 7 | `0x5f2c32` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100007f4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x5f2c32` | **CAST** | `(unique, 0x100007f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5f2c37` | **CBRANCH** | `` | `(ram, 0x5f2c3e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5f2c39` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x5f2c3a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x5f2c3d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5f2c3e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5f2c41` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x5f2c42` | **INT_MULT** | `(unique, 0x100006a7, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x5f2c42` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x100006a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5f2c47` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 18 | `0x5f2c47` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100007f8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x5f2c47` | **CAST** | `(unique, 0x100007f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f2c4c` | **CBRANCH** | `` | `(ram, 0x5f2c53, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5f2c4e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x5f2c4f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x5f2c52` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x5f2c53` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x5f2c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x5f2c56` | **INT_MULT** | `(unique, 0x100006af, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 27 | `0x5f2c56` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x100006af, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5f2c59` | **INT_MULT** | `(unique, 0x100006b7, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 29 | `0x5f2c59` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x100006b7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5f2c5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x5f2c5c` | **FLOAT_SUB** | `(unique, 0x100004b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x5f2c5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5f2c5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5f2c61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5f2c61` | **FLOAT_SUB** | `(unique, 0x10000558, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x5f2c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5f2c64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5f2c64` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5f2c67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5f2c67` | **FLOAT_SUB** | `(unique, 0x10000510, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x5f2c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5f2c6e` | **FLOAT_MULT** | `(unique, 0x10000508, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000510, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5f2c74` | **FLOAT_MULT** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000558, 4), (unique, 0x10000558, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x5f2c76` | **FLOAT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000508, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x5f2c7a` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004b0, 4), (unique, 0x100004b0, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x5f2c7c` | **FLOAT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x100004cc, 4), (unique, 0x10000500, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x5f2c7e` | **FLOAT_SQRT** | `(unique, 0x100004f4, 4)` | `(unique, 0x100004ec, 4)` | Floating-point square root |
| | | | | | |
| 48 | `0x5f2c8a` | **FLOAT_DIV** | `(unique, 0x10000574, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004f4, 4)` | Floating-point division |
| | | | | | |
| 49 | `0x5f2c94` | **FLOAT_MULT** | `(unique, 0x100004e4, 4)` | `(unique, 0x100004b0, 4), (unique, 0x10000574, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x5f2c9c` | **FLOAT_MULT** | `(unique, 0x10000548, 4)` | `(unique, 0x10000558, 4), (unique, 0x10000574, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5f2ca8` | **FLOAT_MULT** | `(unique, 0x10000580, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000574, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x5f2cb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x5f2cb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x5f2cb2` | **FLOAT_SUB** | `(unique, 0x1000058c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x5f2cb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5f2cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5f2cb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5f2cb7` | **FLOAT_SUB** | `(unique, 0x100005ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x5f2cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5f2cba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5f2cba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5f2cbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5f2cbd` | **FLOAT_SUB** | `(unique, 0x100005d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x5f2cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5f2cc0` | **FLOAT_MULT** | `(unique, 0x100005c8, 4)` | `(unique, 0x100005d0, 4), (unique, 0x10000580, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x5f2cc6` | **FLOAT_MULT** | `(unique, 0x100005dc, 4)` | `(unique, 0x100005ec, 4), (unique, 0x10000548, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x5f2cca` | **FLOAT_ADD** | `(unique, 0x100005bc, 4)` | `(unique, 0x100005dc, 4), (unique, 0x100005c8, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x5f2cce` | **FLOAT_MULT** | `(unique, 0x100005a0, 4)` | `(unique, 0x1000058c, 4), (unique, 0x100004e4, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x5f2cd2` | **FLOAT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x100005a0, 4), (unique, 0x100005bc, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x5f2cd8` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100005a4, 4)` | Test whether floating-point value is NaN |
| 71 | `0x5f2cd8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005a4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 72 | `0x5f2cd8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100005a4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 73 | `0x5f2cd8` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x5f2cd8` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 75 | `0x5f2cd8` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x5f2cd8` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 77 | `0x5f2cd8` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 78 | `0x5f2cd8` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x5f2cd8` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 80 | `0x5f2cd8` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 81 | `0x5f2cde` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000790, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x5f2cde` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 83 | `0x5f2cde` | **INT_RIGHT** | `(unique, 0x10000790, 4)` | `(unique, 0x100007fc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x5f2cde` | **CAST** | `(unique, 0x100007fc, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5f2ce0` | **INT_EQUAL** | `(unique, 0x10000684, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x5f2ce3` | **CBRANCH** | `` | `(ram, 0x5f2d9f, 1), (unique, 0x10000684, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5f2ce3` | **COPY** | `(unique, 0x100007bc, 4)` | `(unique, 0x10000800, 4)` | Direct copy/assignment of a value |
| 88 | `0x5f2ce3` | **COPY** | `(unique, 0x100007cc, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| 89 | `0x5f2ce3` | **CAST** | `(unique, 0x10000800, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5f2ced` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100005a4, 4)` | Test whether floating-point value is NaN |
| 91 | `0x5f2ced` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100004f4, 4)` | Test whether floating-point value is NaN |
| 92 | `0x5f2ced` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 93 | `0x5f2ced` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005a4, 4), (unique, 0x100004f4, 4)` | Floating-point less-than |
| 94 | `0x5f2ced` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100005a4, 4), (unique, 0x100004f4, 4)` | Floating-point equality comparison |
| 95 | `0x5f2ced` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x5f2ced` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 97 | `0x5f2ced` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x5f2ced` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 99 | `0x5f2ced` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 100 | `0x5f2ced` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x5f2ced` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 102 | `0x5f2ced` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 103 | `0x5f2cf1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 104 | `0x5f2cf3` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x5f2cf6` | **CBRANCH** | `` | `(ram, 0x5f2d9f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f2cf6` | **COPY** | `(unique, 0x100007c0, 4)` | `(unique, 0x10000804, 4)` | Direct copy/assignment of a value |
| 107 | `0x5f2cf6` | **COPY** | `(unique, 0x100007d0, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| 108 | `0x5f2cf6` | **CAST** | `(unique, 0x10000804, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5f2d04` | **FLOAT_MULT** | `(unique, 0x10000614, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100005a4, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5f2d18` | **FLOAT_MULT** | `(unique, 0x10000638, 4)` | `(unique, 0x10000548, 4), (unique, 0x100005a4, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x5f2d28` | **FLOAT_MULT** | `(unique, 0x10000660, 4)` | `(unique, 0x10000580, 4), (unique, 0x100005a4, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x5f2d32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 113 | `0x5f2d32` | **FLOAT_ADD** | `(unique, 0x10000628, 4)` | `(unique, 0x10000614, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x5f2d38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5f2d38` | **FLOAT_ADD** | `(unique, 0x10000650, 4)` | `(unique, 0x10000638, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 116 | `0x5f2d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5f2d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5f2d43` | **FLOAT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x10000660, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 119 | `0x5f2d43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5f2d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x5f2d4c` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (unique, 0x10000628, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x5f2d50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5f2d50` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5f2d53` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (unique, 0x10000650, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x5f2d57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5f2d57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5f2d5a` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000066c, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x5f2d60` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x5f2d64` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000108, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x5f2d66` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000d8, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x5f2d6a` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000138, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x5f2d6c` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x5f2d78` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000c4, 4)` | Test whether floating-point value is NaN |
| 134 | `0x5f2d78` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 135 | `0x5f2d78` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 136 | `0x5f2d78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c4, 4), (unique, 0x10000004, 4)` | Floating-point less-than |
| 137 | `0x5f2d78` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c4, 4), (unique, 0x10000004, 4)` | Floating-point equality comparison |
| 138 | `0x5f2d78` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x5f2d78` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 140 | `0x5f2d78` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x5f2d78` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 142 | `0x5f2d78` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 143 | `0x5f2d78` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x5f2d78` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 145 | `0x5f2d78` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 146 | `0x5f2d7a` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000794, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 147 | `0x5f2d7a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 148 | `0x5f2d7a` | **INT_RIGHT** | `(unique, 0x10000794, 4)` | `(unique, 0x10000808, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x5f2d7a` | **CAST** | `(unique, 0x10000808, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5f2d7f` | **CBRANCH** | `` | `(ram, 0x5f2d9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5f2d7f` | **COPY** | `(unique, 0x100007c4, 4)` | `(unique, 0x1000080c, 4)` | Direct copy/assignment of a value |
| 152 | `0x5f2d7f` | **COPY** | `(unique, 0x100007d4, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| 153 | `0x5f2d7f` | **CAST** | `(unique, 0x1000080c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5f2d8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000628, 4)` | Store value to memory address |
| | | | | | |
| 155 | `0x5f2d93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 156 | `0x5f2d93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x5f2d9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 158 | `0x5f2d9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5f2d9d` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x5f2d9d` | **COPY** | `(unique, 0x100007c8, 4)` | `(unique, 0x1000066c, 4)` | Direct copy/assignment of a value |
| 161 | `0x5f2d9d` | **COPY** | `(unique, 0x100007d8, 4)` | `(unique, 0x100000c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x5f2d9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007bc, 4), (unique, 0x100007c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5f2d9f` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x100007cc, 4), (unique, 0x100007d0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5f2d9f` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x5f2da2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000810, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 166 | `0x5f2da2` | **CBRANCH** | `` | `(ram, 0x5f2c30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5f2da2` | **CAST** | `(unique, 0x10000810, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5f2da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x5f2daa` | **CBRANCH** | `` | `(ram, 0x5f2eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5f2db0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x5f2db2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 172 | `0x5f2db2` | **FLOAT_SUB** | `(unique, 0x10000470, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x5f2db4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5f2db4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x5f2db7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5f2db7` | **FLOAT_SUB** | `(unique, 0x10000440, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 177 | `0x5f2db7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x5f2dba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x5f2dba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5f2dbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x5f2dbd` | **FLOAT_SUB** | `(unique, 0x10000418, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 182 | `0x5f2dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5f2dc2` | **FLOAT_MULT** | `(unique, 0x10000410, 4)` | `(unique, 0x10000418, 4), (unique, 0x10000418, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x5f2dc6` | **FLOAT_MULT** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000440, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x5f2dc8` | **FLOAT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000410, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x5f2dcc` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x10000470, 4), (unique, 0x10000470, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x5f2dce` | **FLOAT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000408, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x5f2dda` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003fc, 4), (unique, 0x10000148, 4)` | Floating-point less-than |
| | | | | | |
| 189 | `0x5f2ddc` | **INT_AND** | `(unique, 0x10000818, 4)` | `(unique, 0x10000814, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 190 | `0x5f2ddc` | **CAST** | `(unique, 0x10000814, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 191 | `0x5f2ddc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5f2de1` | **CBRANCH** | `` | `(ram, 0x5f2dff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5f2de1` | **COPY** | `(unique, 0x100007b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x5f2de1` | **COPY** | `(unique, 0x100007dc, 4)` | `(unique, 0x10000148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5f2de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x5f2def` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x5f2df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5f2df1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5f2df4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 200 | `0x5f2df4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x5f2df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5f2df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x5f2dfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 204 | `0x5f2dfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x5f2dfd` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 206 | `0x5f2dfd` | **COPY** | `(unique, 0x100007b8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 207 | `0x5f2dfd` | **COPY** | `(unique, 0x100007e0, 4)` | `(unique, 0x100003fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5f2dff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x5f2dff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007b4, 4), (unique, 0x100007b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5f2dff` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(unique, 0x100007dc, 4), (unique, 0x100007e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5f2dff` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5f2dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x5f2e02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 214 | `0x5f2e02` | **FLOAT_SUB** | `(unique, 0x100003d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x5f2e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x5f2e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x5f2e07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5f2e07` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 219 | `0x5f2e07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x5f2e0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5f2e0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x5f2e0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x5f2e0d` | **FLOAT_SUB** | `(unique, 0x1000037c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 224 | `0x5f2e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x5f2e12` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x1000037c, 4), (unique, 0x1000037c, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x5f2e16` | **FLOAT_MULT** | `(unique, 0x10000390, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x5f2e18` | **FLOAT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000390, 4), (unique, 0x10000374, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x5f2e1c` | **FLOAT_MULT** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003d4, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x5f2e1e` | **FLOAT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x100003b4, 4), (unique, 0x1000036c, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x5f2e2a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000360, 4), (unique, 0x1000017c, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x5f2e2c` | **INT_AND** | `(unique, 0x10000820, 4)` | `(unique, 0x1000081c, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 232 | `0x5f2e2c` | **CAST** | `(unique, 0x1000081c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 233 | `0x5f2e2c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5f2e31` | **CBRANCH** | `` | `(ram, 0x5f2e4e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5f2e31` | **COPY** | `(unique, 0x100007ac, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x5f2e31` | **COPY** | `(unique, 0x100007e4, 4)` | `(unique, 0x1000017c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5f2e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x5f2e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x5f2e3e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 240 | `0x5f2e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x5f2e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x5f2e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 243 | `0x5f2e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x5f2e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x5f2e46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x5f2e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 247 | `0x5f2e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x5f2e4c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 249 | `0x5f2e4c` | **COPY** | `(unique, 0x100007b0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 250 | `0x5f2e4c` | **COPY** | `(unique, 0x100007e8, 4)` | `(unique, 0x10000360, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x5f2e4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x5f2e4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007ac, 4), (unique, 0x100007b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5f2e4e` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x100007e4, 4), (unique, 0x100007e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5f2e4e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5f2e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x5f2e51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 257 | `0x5f2e51` | **FLOAT_SUB** | `(unique, 0x10000338, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 258 | `0x5f2e53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x5f2e53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x5f2e56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x5f2e56` | **FLOAT_SUB** | `(unique, 0x10000308, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 262 | `0x5f2e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x5f2e59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x5f2e59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x5f2e5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x5f2e5c` | **FLOAT_SUB** | `(unique, 0x100002e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 267 | `0x5f2e5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5f2e61` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e0, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x5f2e65` | **FLOAT_MULT** | `(unique, 0x100002f4, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000308, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x5f2e67` | **FLOAT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100002d8, 4)` | Floating-point addition |
| | | | | | |
| 271 | `0x5f2e6b` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x10000338, 4), (unique, 0x10000338, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x5f2e6d` | **FLOAT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x10000318, 4), (unique, 0x100002d0, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x5f2e79` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c4, 4), (unique, 0x100001b0, 4)` | Floating-point less-than |
| | | | | | |
| 274 | `0x5f2e7b` | **INT_AND** | `(unique, 0x10000828, 4)` | `(unique, 0x10000824, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 275 | `0x5f2e7b` | **CAST** | `(unique, 0x10000824, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 276 | `0x5f2e7b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5f2e80` | **CBRANCH** | `` | `(ram, 0x5f2e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x5f2e80` | **COPY** | `(unique, 0x100007a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x5f2e80` | **COPY** | `(unique, 0x100007ec, 4)` | `(unique, 0x100001b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x5f2e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x5f2e82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x5f2e8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 283 | `0x5f2e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x5f2e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x5f2e92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 286 | `0x5f2e92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x5f2e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x5f2e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x5f2e98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 290 | `0x5f2e98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x5f2e9b` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x5f2e9b` | **COPY** | `(unique, 0x100007a8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 293 | `0x5f2e9b` | **COPY** | `(unique, 0x100007f0, 4)` | `(unique, 0x100002c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x5f2e9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x5f2e9d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007a4, 4), (unique, 0x100007a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5f2e9d` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(unique, 0x100007ec, 4), (unique, 0x100007f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5f2e9d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5f2e9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x5f2ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x5f2ea3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 301 | `0x5f2ea3` | **FLOAT_SUB** | `(unique, 0x1000029c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 302 | `0x5f2ea5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5f2ea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x5f2ea8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x5f2ea8` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 306 | `0x5f2ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x5f2eab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x5f2eab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x5f2eae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x5f2eae` | **FLOAT_SUB** | `(unique, 0x10000244, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 311 | `0x5f2eae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x5f2eb3` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000244, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x5f2eb7` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x1000026c, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x5f2eb9` | **FLOAT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000023c, 4)` | Floating-point addition |
| | | | | | |
| 315 | `0x5f2ebd` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0x1000029c, 4), (unique, 0x1000029c, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x5f2ebf` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x1000027c, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x5f2ec7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000228, 4)` | Test whether floating-point value is NaN |
| 318 | `0x5f2ec7` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100001e4, 4)` | Test whether floating-point value is NaN |
| 319 | `0x5f2ec7` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 320 | `0x5f2ec7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000228, 4), (unique, 0x100001e4, 4)` | Floating-point less-than |
| 321 | `0x5f2ec7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000228, 4), (unique, 0x100001e4, 4)` | Floating-point equality comparison |
| 322 | `0x5f2ec7` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x5f2ec7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 324 | `0x5f2ec7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x5f2ec7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 326 | `0x5f2ec7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 327 | `0x5f2ec7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x5f2ec7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 329 | `0x5f2ec7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 330 | `0x5f2ec9` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000798, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 331 | `0x5f2ec9` | **PIECE** | `(unique, 0x10000830, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 332 | `0x5f2ec9` | **INT_RIGHT** | `(unique, 0x10000798, 4)` | `(unique, 0x1000082c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x5f2ec9` | **CAST** | `(unique, 0x1000082c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 334 | `0x5f2ec9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x5f2ed0` | **CBRANCH** | `` | `(ram, 0x5f2eef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5f2ed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 337 | `0x5f2ed4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 338 | `0x5f2ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x5f2ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x5f2eda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 341 | `0x5f2eda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x5f2edd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x5f2edd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x5f2ee2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 345 | `0x5f2ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x5f2ee6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000079c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 347 | `0x5f2ee6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 348 | `0x5f2ee6` | **INT_RIGHT** | `(unique, 0x1000079c, 4)` | `(unique, 0x10000834, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x5f2ee6` | **CAST** | `(unique, 0x10000834, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x5f2eec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 351 | `0x5f2eef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5f2eef` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x5f2ef2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100007a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 354 | `0x5f2ef2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 355 | `0x5f2ef2` | **INT_RIGHT** | `(unique, 0x100007a0, 4)` | `(unique, 0x10000838, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x5f2ef2` | **CAST** | `(unique, 0x10000838, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x5f2ef8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_OR** | Boolean OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |