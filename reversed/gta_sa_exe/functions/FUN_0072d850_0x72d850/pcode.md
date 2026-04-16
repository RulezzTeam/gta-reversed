# P-code Listing: `FUN_0072d850`

> **Function:** `FUN_0072d850` | **Entry:** `0x72d850` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| undefined2 | undefined2 | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d853` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x72d853` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x72d853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x72d85c` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 4 | `0x72d860` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000000c, 4)` | Test whether floating-point value is NaN |
| 5 | `0x72d860` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 6 | `0x72d860` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 7 | `0x72d860` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000000c, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 8 | `0x72d860` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000000c, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| 9 | `0x72d860` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x72d860` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 11 | `0x72d860` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x72d860` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 13 | `0x72d860` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 14 | `0x72d860` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x72d860` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 16 | `0x72d860` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 17 | `0x72d864` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x72d864` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x72d869` | **CBRANCH** | `` | `(ram, 0x72d958, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x72d86f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x72d86f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x72d86f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x72d877` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x72d87b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000014, 4)` | Test whether floating-point value is NaN |
| 25 | `0x72d87b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 26 | `0x72d87b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 27 | `0x72d87b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 28 | `0x72d87b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000014, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| 29 | `0x72d87b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000112, 2), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x72d87b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x72d87b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 32 | `0x72d87b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 33 | `0x72d87b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x72d87b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 35 | `0x72d87b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 36 | `0x72d87b` | **INT_ZEXT** | `(unique, 0x10000112, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x72d87f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x72d881` | **INT_EQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x72d884` | **CBRANCH** | `` | `(ram, 0x72d958, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 40 | `0x72d884` | **BOOL_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011a, 1), (unique, 0x100000ef, 1)` | Boolean AND |
| 41 | `0x72d884` | **BOOL_NEGATE** | `(unique, 0x1000011a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 42 | `0x72d88a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 43 | `0x72d88a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x72d88d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x72d88d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x72d88d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x72d891` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x72d891` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x72d891` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x72d89d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x72d89d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x72d89d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x72d8a1` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 54 | `0x72d8a9` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (unique, 0x10000028, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x72d8b1` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 56 | `0x72d8b9` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4), (unique, 0x10000034, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x72d8c1` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 58 | `0x72d8c5` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x72d8c9` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 60 | `0x72d8cd` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x72d8d1` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x72d8d3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 63 | `0x72d8d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Floating-point less-than |
| 64 | `0x72d8d3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 65 | `0x72d8d3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000114, 2), (const, 0x8, 4)` | Left bit shift |
| 66 | `0x72d8d3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x72d8d3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 68 | `0x72d8d3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 69 | `0x72d8d3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x72d8d3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 71 | `0x72d8d3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 72 | `0x72d8d3` | **INT_ZEXT** | `(unique, 0x10000114, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x72d8d9` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x72d8d9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 75 | `0x72d8de` | **CBRANCH** | `` | `(ram, 0x72d956, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 76 | `0x72d8de` | **BOOL_NEGATE** | `(unique, 0x1000011c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 77 | `0x72d8e2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 78 | `0x72d8e7` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x72d8ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 80 | `0x72d8f0` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 81 | `0x72d8f6` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 82 | `0x72d8f6` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000005c, 4)` | Test whether floating-point value is NaN |
| 83 | `0x72d8f6` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 84 | `0x72d8f6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (unique, 0x1000005c, 4)` | Floating-point less-than |
| 85 | `0x72d8f6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000044, 4), (unique, 0x1000005c, 4)` | Floating-point equality comparison |
| 86 | `0x72d8f6` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x72d8f6` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 88 | `0x72d8f6` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x72d8f6` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 90 | `0x72d8f6` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 91 | `0x72d8f6` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x72d8f6` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 93 | `0x72d8f6` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 94 | `0x72d8f8` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000013c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x72d8f8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 96 | `0x72d8f8` | **INT_RIGHT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000148, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x72d8f8` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x72d8fa` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x72d8fd` | **CBRANCH** | `` | `(ram, 0x72d958, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x72d8ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x72d8ff` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x72d8ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x72d903` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x72d903` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x72d903` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x72d90f` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 107 | `0x72d913` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x72d917` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 109 | `0x72d91b` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x72d91f` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x72d921` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000098, 4)` | Test whether floating-point value is NaN |
| 112 | `0x72d921` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Floating-point less-than |
| 113 | `0x72d921` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 114 | `0x72d921` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000116, 2), (const, 0x8, 4)` | Left bit shift |
| 115 | `0x72d921` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x72d921` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 117 | `0x72d921` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 118 | `0x72d921` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x72d921` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 120 | `0x72d921` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 121 | `0x72d921` | **INT_ZEXT** | `(unique, 0x10000116, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x72d927` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 123 | `0x72d92c` | **CBRANCH** | `` | `(ram, 0x72d956, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 124 | `0x72d92c` | **BOOL_NEGATE** | `(unique, 0x1000011d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 125 | `0x72d930` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x72d935` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x72d938` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 128 | `0x72d93e` | **INT2FLOAT** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 129 | `0x72d944` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000098, 4)` | Test whether floating-point value is NaN |
| 130 | `0x72d944` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000b0, 4)` | Test whether floating-point value is NaN |
| 131 | `0x72d944` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 132 | `0x72d944` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000098, 4), (unique, 0x100000b0, 4)` | Floating-point less-than |
| 133 | `0x72d944` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000098, 4), (unique, 0x100000b0, 4)` | Floating-point equality comparison |
| 134 | `0x72d944` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x72d944` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 136 | `0x72d944` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x72d944` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 138 | `0x72d944` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 139 | `0x72d944` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x72d944` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 141 | `0x72d944` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 142 | `0x72d946` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 143 | `0x72d946` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 144 | `0x72d946` | **INT_RIGHT** | `(unique, 0x10000140, 4)` | `(unique, 0x1000014c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x72d946` | **CAST** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x72d948` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x72d94b` | **CBRANCH** | `` | `(ram, 0x72d958, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x72d94d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000144, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 149 | `0x72d94d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 150 | `0x72d94d` | **INT_RIGHT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000150, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x72d94d` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x72d953` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 153 | `0x72d958` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x72d958` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x72d95e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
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
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |