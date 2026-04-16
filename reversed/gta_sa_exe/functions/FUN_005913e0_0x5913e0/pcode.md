# P-code Listing: `FUN_005913e0`

> **Function:** `FUN_005913e0` | **Entry:** `0x5913e0` | **Total ops:** 144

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
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5913e3` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1 | `0x5913e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5913e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5913ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x5913ea` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x5913ec` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5913ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5913ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5913f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5913f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5913f6` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 11 | `0x5913f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5913f6` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 13 | `0x5913f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5913fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5913fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x591400` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0x591400` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x591400` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x591400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x591408` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 21 | `0x591408` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x591408` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x591408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59140f` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x59140f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x59140f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x591412` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x591416` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x591416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x591416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x591419` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x59141d` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x59141f` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x59141f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x59141f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x591422` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x591426` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000034, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x591428` | **FLOAT_ABS** | `(unique, 0x10000048, 4)` | `(unique, 0x10000040, 4)` | Floating-point absolute value |
| | | | | | |
| 39 | `0x59142a` | **INT2FLOAT** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 40 | `0x59142e` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x591434` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x10000058, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x591438` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000050, 4)` | Test whether floating-point value is NaN |
| 43 | `0x591438` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000048, 4)` | Test whether floating-point value is NaN |
| 44 | `0x591438` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 45 | `0x591438` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000048, 4)` | Floating-point less-than |
| 46 | `0x591438` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000048, 4)` | Floating-point equality comparison |
| 47 | `0x591438` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x591438` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x591438` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x591438` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 51 | `0x591438` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 52 | `0x591438` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x591438` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 54 | `0x591438` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 55 | `0x59143a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000166, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x59143a` | **CAST** | `(unique, 0x10000166, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x59143f` | **CBRANCH** | `` | `(ram, 0x5914bd, 1), (unique, 0x10000139, 1)` | Conditional branch based on boolean condition |
| 58 | `0x59143f` | **BOOL_NEGATE** | `(unique, 0x10000139, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 59 | `0x591441` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 60 | `0x591441` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x591441` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x591444` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 63 | `0x591444` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x591444` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x591444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x59144c` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x591450` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 68 | `0x591450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x591450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x591453` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x591457` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000c8, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x591459` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 73 | `0x591459` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x591459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x59145c` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x591460` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x100000bc, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x591462` | **FLOAT_ABS** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000098, 4)` | Floating-point absolute value |
| | | | | | |
| 78 | `0x591464` | **INT2FLOAT** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 79 | `0x591468` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000b8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x59146e` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000b0, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x591472` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000a8, 4)` | Test whether floating-point value is NaN |
| 82 | `0x591472` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000a0, 4)` | Test whether floating-point value is NaN |
| 83 | `0x591472` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 84 | `0x591472` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a8, 4), (unique, 0x100000a0, 4)` | Floating-point less-than |
| 85 | `0x591472` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a8, 4), (unique, 0x100000a0, 4)` | Floating-point equality comparison |
| 86 | `0x591472` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x591472` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 88 | `0x591472` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x591472` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 90 | `0x591472` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 91 | `0x591472` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x591472` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 93 | `0x591472` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 94 | `0x591474` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000178, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x591474` | **CAST** | `(unique, 0x10000178, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x591479` | **CBRANCH** | `` | `(ram, 0x5914bd, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 97 | `0x591479` | **BOOL_NEGATE** | `(unique, 0x1000013a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 98 | `0x59147b` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 99 | `0x59147b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x59147b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x59147e` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x591482` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 103 | `0x591482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x591482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x591485` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x591489` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000120, 4), (unique, 0x100000dc, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x59148b` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 108 | `0x59148b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x59148b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x59148e` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x59148e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x59148e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x59148e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x591492` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x59149a` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x59149c` | **FLOAT_ABS** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f0, 4)` | Floating-point absolute value |
| | | | | | |
| 117 | `0x59149e` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 118 | `0x5914a2` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000110, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x5914a8` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x10000108, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x5914ac` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000100, 4)` | Test whether floating-point value is NaN |
| 121 | `0x5914ac` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000f8, 4)` | Test whether floating-point value is NaN |
| 122 | `0x5914ac` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 123 | `0x5914ac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000100, 4), (unique, 0x100000f8, 4)` | Floating-point less-than |
| 124 | `0x5914ac` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000100, 4), (unique, 0x100000f8, 4)` | Floating-point equality comparison |
| 125 | `0x5914ac` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x5914ac` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 127 | `0x5914ac` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x5914ac` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 129 | `0x5914ac` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 130 | `0x5914ac` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x5914ac` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 132 | `0x5914ac` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 133 | `0x5914ae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x5914b3` | **CBRANCH** | `` | `(ram, 0x5914bd, 1), (unique, 0x1000013b, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5914b3` | **BOOL_NEGATE** | `(unique, 0x1000013b, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 136 | `0x5914b5` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x10000130, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x5914b5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 138 | `0x5914b5` | **SUBPIECE** | `(unique, 0x10000130, 1)` | `(unique, 0x10000144, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x5914b5` | **INT_RIGHT** | `(unique, 0x10000144, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 140 | `0x5914ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 141 | `0x5914bd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x5914bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x5914c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |