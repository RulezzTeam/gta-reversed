# P-code Listing: `FUN_006e5e90`

> **Function:** `FUN_006e5e90` | **Entry:** `0x6e5e90` | **Total ops:** 452

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |
| float | float | — |
| short * | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5e97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x6e5e97` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x6e5ea0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6e5ea0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000470, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6e5ea0` | **PTRSUB** | `(unique, 0x10000321, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e5ea0` | **INT_MULT** | `(unique, 0x100003b1, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 6 | `0x6e5ea0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4), (unique, 0x100003b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 7 | `0x6e5ea0` | **CAST** | `(unique, 0x10000470, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6e5ead` | **INT2FLOAT** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6e5ebb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 10 | `0x6e5ebb` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000018, 4)` | Test whether floating-point value is NaN |
| 11 | `0x6e5ebb` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 12 | `0x6e5ebb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x10000018, 4)` | Floating-point less-than |
| 13 | `0x6e5ebb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x8, 4), (unique, 0x10000018, 4)` | Floating-point equality comparison |
| 14 | `0x6e5ebb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000306, 2), (const, 0x8, 4)` | Left bit shift |
| 15 | `0x6e5ebb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6e5ebb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 17 | `0x6e5ebb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 18 | `0x6e5ebb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6e5ebb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 20 | `0x6e5ebb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 21 | `0x6e5ebb` | **INT_ZEXT** | `(unique, 0x10000306, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x6e5ebf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000472, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x6e5ebf` | **CAST** | `(unique, 0x10000472, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e5ec4` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x10000310, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6e5ec4` | **BOOL_NEGATE** | `(unique, 0x10000310, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 26 | `0x6e5eca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6e5eca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6e5eca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6e5ed4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6e5ed4` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x10000474, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6e5ed4` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e5ed4` | **INT_MULT** | `(unique, 0x100003bd, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 33 | `0x6e5ed4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4), (unique, 0x100003bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 34 | `0x6e5ed4` | **CAST** | `(unique, 0x10000474, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6e5edf` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 36 | `0x6e5ee3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000034, 4)` | Test whether floating-point value is NaN |
| 37 | `0x6e5ee3` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 38 | `0x6e5ee3` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 39 | `0x6e5ee3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 40 | `0x6e5ee3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000034, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 41 | `0x6e5ee3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000308, 2), (const, 0x8, 4)` | Left bit shift |
| 42 | `0x6e5ee3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6e5ee3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 44 | `0x6e5ee3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 45 | `0x6e5ee3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6e5ee3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 47 | `0x6e5ee3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 48 | `0x6e5ee3` | **INT_ZEXT** | `(unique, 0x10000308, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x6e5ee7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000476, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6e5ee7` | **CAST** | `(unique, 0x10000476, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6e5eec` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x10000311, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e5eec` | **BOOL_NEGATE** | `(unique, 0x10000311, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 53 | `0x6e5ef2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6e5ef2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x6e5ef2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6e5ef9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6e5ef9` | **PTRSUB** | `(unique, 0x10000331, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e5ef9` | **INT_MULT** | `(unique, 0x100003c9, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 59 | `0x6e5ef9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4), (unique, 0x100003c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6e5f03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x6e5f03` | **PTRSUB** | `(unique, 0x10000335, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e5f03` | **INT_MULT** | `(unique, 0x100003d1, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 63 | `0x6e5f03` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4), (unique, 0x100003d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6e5f0d` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000478, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6e5f0d` | **CAST** | `(unique, 0x10000478, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6e5f10` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000047a, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6e5f10` | **CAST** | `(unique, 0x1000047a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6e5f1b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000047c, 2), (unique, 0x1000047e, 2)` | Signed integer less-than (<) |
| 69 | `0x6e5f1b` | **CBRANCH** | `` | `(ram, 0x6e5f2b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6e5f1b` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 71 | `0x6e5f1b` | **COPY** | `(unique, 0x1000046c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x6e5f1b` | **CAST** | `(unique, 0x1000047c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 73 | `0x6e5f1b` | **CAST** | `(unique, 0x1000047e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e5f1d` | **INT2FLOAT** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000318, 4)` | P-code operation |
| | | | | | |
| 75 | `0x6e5f25` | **INT2FLOAT** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000031c, 4)` | P-code operation |
| | | | | | |
| 76 | `0x6e5f29` | **BRANCH** | `` | `(ram, 0x6e5f37, 1)` | Unconditional jump to target address |
| 77 | `0x6e5f29` | **COPY** | `(unique, 0x10000460, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x6e5f29` | **COPY** | `(unique, 0x10000468, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6e5f37` | **INT2FLOAT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4)` | P-code operation |
| 80 | `0x6e5f37` | **MULTIEQUAL** | `(unique, 0x10000318, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000464, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6e5f37` | **MULTIEQUAL** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000468, 4), (unique, 0x1000046c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x6e5f3f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 83 | `0x6e5f3f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000004e, 4)` | Test whether floating-point value is NaN |
| 84 | `0x6e5f3f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 85 | `0x6e5f3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x1000004e, 4)` | Floating-point less-than |
| 86 | `0x6e5f3f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (unique, 0x1000004e, 4)` | Floating-point equality comparison |
| 87 | `0x6e5f3f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000030a, 2), (const, 0x8, 4)` | Left bit shift |
| 88 | `0x6e5f3f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x6e5f3f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 90 | `0x6e5f3f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 91 | `0x6e5f3f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x6e5f3f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 93 | `0x6e5f3f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 94 | `0x6e5f3f` | **INT_ZEXT** | `(unique, 0x1000030a, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x6e5f41` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000480, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6e5f41` | **CAST** | `(unique, 0x10000480, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6e5f48` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x10000312, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6e5f48` | **BOOL_NEGATE** | `(unique, 0x10000312, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 99 | `0x6e5f52` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 100 | `0x6e5f52` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000006a, 4)` | Test whether floating-point value is NaN |
| 101 | `0x6e5f52` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 102 | `0x6e5f52` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| 103 | `0x6e5f52` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (unique, 0x1000006a, 4)` | Floating-point equality comparison |
| 104 | `0x6e5f52` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6e5f52` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 106 | `0x6e5f52` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x6e5f52` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 108 | `0x6e5f52` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 109 | `0x6e5f52` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x6e5f52` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 111 | `0x6e5f52` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 112 | `0x6e5f56` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000482, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x6e5f56` | **CAST** | `(unique, 0x10000482, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6e5f58` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x6e5f5b` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6e5f69` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(stack, 0x8, 4), (unique, 0x10000018, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6e5f6d` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 118 | `0x6e5f73` | **FLOAT_DIV** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008e, 4)` | Floating-point division |
| 119 | `0x6e5f73` | **INT2FLOAT** | `(unique, 0x1000008e, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 120 | `0x6e5f7b` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 121 | `0x6e5f81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x6e5f81` | **PTRSUB** | `(unique, 0x10000329, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e5f81` | **INT_MULT** | `(unique, 0x100003d9, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 124 | `0x6e5f81` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4), (unique, 0x100003d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6e5f88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x6e5f88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 127 | `0x6e5f88` | **PTRSUB** | `(unique, 0x1000032d, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e5f88` | **INT_MULT** | `(unique, 0x100003e1, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 129 | `0x6e5f88` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4), (unique, 0x100003e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6e5f97` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x6e5f9b` | **FLOAT_DIV** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000ac, 4)` | Floating-point division |
| 132 | `0x6e5f9b` | **INT2FLOAT** | `(unique, 0x100000ac, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 133 | `0x6e5fa3` | **CBRANCH** | `` | `(ram, 0x6e608b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x6e5fad` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000a8, 4), (unique, 0x1000008a, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x6e5fb1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000b8, 4)` | Test whether floating-point value is NaN |
| 136 | `0x6e5fb1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b8, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 137 | `0x6e5fb1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b8, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 138 | `0x6e5fb1` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x6e5fb1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 140 | `0x6e5fb1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x6e5fb1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 142 | `0x6e5fb1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 143 | `0x6e5fb1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x6e5fb1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 145 | `0x6e5fb1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 146 | `0x6e5fb7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004c2, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6e5fb7` | **CAST** | `(unique, 0x100004c2, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6e5fb9` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x6e5fbc` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6e5fc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x6e5fc2` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e5fc2` | **INT_MULT** | `(unique, 0x100003e9, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 153 | `0x6e5fc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4), (unique, 0x100003e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x6e5fcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x6e5fce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x6e5fce` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c8, 4)` | Floating-point subtraction |
| 157 | `0x6e5fce` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e5fce` | **INT_MULT** | `(unique, 0x100003f1, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 159 | `0x6e5fce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4), (unique, 0x100003f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 160 | `0x6e5fce` | **CAST** | `(unique, 0x100004c4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 161 | `0x6e5fce` | **CAST** | `(unique, 0x100004c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6e5fd8` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x6e5fdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x6e5fdc` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e5fdc` | **INT_MULT** | `(unique, 0x100003f9, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 166 | `0x6e5fdc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4), (unique, 0x100003f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x6e5fe2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x6e5fe2` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0x100004cc, 4), (unique, 0x100004d0, 4)` | Floating-point subtraction |
| 169 | `0x6e5fe2` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e5fe2` | **INT_MULT** | `(unique, 0x10000401, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 171 | `0x6e5fe2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4), (unique, 0x10000401, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 172 | `0x6e5fe2` | **CAST** | `(unique, 0x100004cc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 173 | `0x6e5fe2` | **CAST** | `(unique, 0x100004d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6e5fe8` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x6e5fec` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000cc, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x6e5fee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x6e5fee` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100004d4, 4)` | Floating-point addition |
| 178 | `0x6e5fee` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e5fee` | **INT_MULT** | `(unique, 0x10000409, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 180 | `0x6e5fee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4), (unique, 0x10000409, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 181 | `0x6e5fee` | **CAST** | `(unique, 0x100004d4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6e5ff4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000dc, 4)` | Store value to memory address |
| | | | | | |
| 183 | `0x6e5ff6` | **CBRANCH** | `` | `(ram, 0x6e6168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6e5ffc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x6e5ffc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x6e5ffc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x6e6000` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 188 | `0x6e6000` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 189 | `0x6e6009` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 190 | `0x6e6009` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000361, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 191 | `0x6e6009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d8, 4)` | Load value from memory address |
| 192 | `0x6e6009` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e6009` | **CAST** | `(unique, 0x100004d8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6e6010` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x6e6010` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x6e6010` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x6e6017` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 198 | `0x6e6017` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000365, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 199 | `0x6e6017` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004dc, 4)` | Load value from memory address |
| 200 | `0x6e6017` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 201 | `0x6e6017` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e6017` | **CAST** | `(unique, 0x100004dc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6e601e` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x6e6022` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 205 | `0x6e6022` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000369, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 206 | `0x6e6022` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e0, 4)` | Load value from memory address |
| 207 | `0x6e6022` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e6022` | **CAST** | `(unique, 0x100004e0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6e6029` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 210 | `0x6e6029` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 211 | `0x6e6029` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e4, 4)` | Load value from memory address |
| 212 | `0x6e6029` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 213 | `0x6e6029` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x6e6029` | **CAST** | `(unique, 0x100004e4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6e6030` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000130, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x6e6034` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000110, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x6e6036` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 218 | `0x6e6036` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000371, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 219 | `0x6e6036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e8, 4)` | Load value from memory address |
| 220 | `0x6e6036` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x10000118, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 221 | `0x6e6036` | **PTRSUB** | `(unique, 0x10000371, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x6e6036` | **CAST** | `(unique, 0x100004e8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6e603d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000120, 4)` | Store value to memory address |
| | | | | | |
| 224 | `0x6e603f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6e603f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x6e603f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x6e6043` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 228 | `0x6e6043` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 229 | `0x6e604c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 230 | `0x6e604c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000389, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 231 | `0x6e604c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ec, 4)` | Load value from memory address |
| 232 | `0x6e604c` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x6e604c` | **CAST** | `(unique, 0x100004ec, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6e6053` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6e6053` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 236 | `0x6e6053` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x6e605a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 238 | `0x6e605a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000038d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 239 | `0x6e605a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f0, 4)` | Load value from memory address |
| 240 | `0x6e605a` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 241 | `0x6e605a` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x6e605a` | **CAST** | `(unique, 0x100004f0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6e6061` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x6e6065` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 245 | `0x6e6065` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000391, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 246 | `0x6e6065` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f4, 4)` | Load value from memory address |
| 247 | `0x6e6065` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e6065` | **CAST** | `(unique, 0x100004f4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6e606c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 250 | `0x6e606c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000395, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 251 | `0x6e606c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f8, 4)` | Load value from memory address |
| 252 | `0x6e606c` | **FLOAT_SUB** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 253 | `0x6e606c` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x6e606c` | **CAST** | `(unique, 0x100004f8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6e6073` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x6e6077` | **FLOAT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000158, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x6e6079` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 258 | `0x6e6079` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000399, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 259 | `0x6e6079` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004fc, 4)` | Load value from memory address |
| 260 | `0x6e6079` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000160, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 261 | `0x6e6079` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x6e6079` | **CAST** | `(unique, 0x100004fc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6e6084` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000168, 4)` | Store value to memory address |
| | | | | | |
| 264 | `0x6e6086` | **BRANCH** | `` | `(ram, 0x6e6168, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x6e608f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000008a, 4)` | Test whether floating-point value is NaN |
| 266 | `0x6e608f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000a8, 4)` | Test whether floating-point value is NaN |
| 267 | `0x6e608f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 268 | `0x6e608f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008a, 4), (unique, 0x100000a8, 4)` | Floating-point less-than |
| 269 | `0x6e608f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008a, 4), (unique, 0x100000a8, 4)` | Floating-point equality comparison |
| 270 | `0x6e608f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000030c, 2), (const, 0x8, 4)` | Left bit shift |
| 271 | `0x6e608f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6e608f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 273 | `0x6e608f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 274 | `0x6e608f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 275 | `0x6e608f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 276 | `0x6e608f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 277 | `0x6e608f` | **INT_ZEXT** | `(unique, 0x1000030c, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 278 | `0x6e6093` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000484, 2)` | Zero-extend integer to a larger bit-width |
| 279 | `0x6e6093` | **CAST** | `(unique, 0x10000484, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x6e6098` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x6e60a8` | **FLOAT_SUB** | `(unique, 0x100001a4, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000008a, 4)` | Floating-point subtraction |
| | | | | | |
| 282 | `0x6e60ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x6e60ac` | **PTRSUB** | `(unique, 0x1000034d, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x6e60ac` | **INT_MULT** | `(unique, 0x10000421, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 285 | `0x6e60ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4), (unique, 0x10000421, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6e60b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x6e60b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x6e60b8` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000486, 4), (unique, 0x1000048a, 4)` | Floating-point subtraction |
| 289 | `0x6e60b8` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x6e60b8` | **INT_MULT** | `(unique, 0x10000429, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 291 | `0x6e60b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000429, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 292 | `0x6e60b8` | **CAST** | `(unique, 0x10000486, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 293 | `0x6e60b8` | **CAST** | `(unique, 0x1000048a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6e60be` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0x1000025c, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x6e60c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x6e60c2` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x6e60c2` | **INT_MULT** | `(unique, 0x10000431, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 298 | `0x6e60c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000431, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x6e60c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x6e60c8` | **FLOAT_SUB** | `(unique, 0x10000268, 4)` | `(unique, 0x1000048e, 4), (unique, 0x10000492, 4)` | Floating-point subtraction |
| 301 | `0x6e60c8` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x6e60c8` | **INT_MULT** | `(unique, 0x10000439, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 303 | `0x6e60c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000439, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 304 | `0x6e60c8` | **CAST** | `(unique, 0x1000048e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 305 | `0x6e60c8` | **CAST** | `(unique, 0x10000492, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6e60ce` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000268, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x6e60d0` | **FLOAT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x100001b0, 4), (unique, 0x10000254, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x6e60d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x6e60d2` | **FLOAT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000496, 4)` | Floating-point addition |
| 310 | `0x6e60d2` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x6e60d2` | **INT_MULT** | `(unique, 0x10000441, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 312 | `0x6e60d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4), (unique, 0x10000441, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 313 | `0x6e60d2` | **CAST** | `(unique, 0x10000496, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6e60d8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000248, 4)` | Store value to memory address |
| | | | | | |
| 315 | `0x6e60da` | **CBRANCH** | `` | `(ram, 0x6e6166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x6e60e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 317 | `0x6e60e0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 318 | `0x6e60e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x6e60e3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 320 | `0x6e60e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x6e60ed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 322 | `0x6e60ed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000375, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 323 | `0x6e60ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049a, 4)` | Load value from memory address |
| 324 | `0x6e60ed` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x6e60ed` | **CAST** | `(unique, 0x1000049a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6e60f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x6e60f4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 328 | `0x6e60f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x6e60fb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 330 | `0x6e60fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000379, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 331 | `0x6e60fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049e, 4)` | Load value from memory address |
| 332 | `0x6e60fb` | **FLOAT_SUB** | `(unique, 0x10000234, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 333 | `0x6e60fb` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x6e60fb` | **CAST** | `(unique, 0x1000049e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6e6102` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x10000234, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x6e6104` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 337 | `0x6e6104` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000037d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 338 | `0x6e6104` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a2, 4)` | Load value from memory address |
| 339 | `0x6e6104` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x6e6104` | **CAST** | `(unique, 0x100004a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6e610b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 342 | `0x6e610b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000381, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 343 | `0x6e610b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a6, 4)` | Load value from memory address |
| 344 | `0x6e610b` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 345 | `0x6e610b` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x6e610b` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6e6112` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x10000228, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x6e6116` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x10000220, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x6e6118` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 350 | `0x6e6118` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000385, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 351 | `0x6e6118` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004aa, 4)` | Load value from memory address |
| 352 | `0x6e6118` | **FLOAT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000210, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 353 | `0x6e6118` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x6e6118` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x6e611f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000218, 4)` | Store value to memory address |
| | | | | | |
| 356 | `0x6e6121` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 357 | `0x6e6121` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 358 | `0x6e6124` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6e6124` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 360 | `0x6e6124` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x6e612e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 362 | `0x6e612e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000039d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 363 | `0x6e612e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ae, 4)` | Load value from memory address |
| 364 | `0x6e612e` | **PTRSUB** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x6e612e` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x6e6135` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x6e6135` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 368 | `0x6e6135` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x6e613c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 370 | `0x6e613c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 371 | `0x6e613c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b2, 4)` | Load value from memory address |
| 372 | `0x6e613c` | **FLOAT_SUB** | `(unique, 0x10000200, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 373 | `0x6e613c` | **PTRSUB** | `(unique, 0x100003a1, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x6e613c` | **CAST** | `(unique, 0x100004b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x6e6143` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000200, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x6e6145` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 377 | `0x6e6145` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 378 | `0x6e6145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b6, 4)` | Load value from memory address |
| 379 | `0x6e6145` | **PTRSUB** | `(unique, 0x100003a5, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x6e6145` | **CAST** | `(unique, 0x100004b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x6e614c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 382 | `0x6e614c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 383 | `0x6e614c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ba, 4)` | Load value from memory address |
| 384 | `0x6e614c` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 385 | `0x6e614c` | **PTRSUB** | `(unique, 0x100003a9, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e614c` | **CAST** | `(unique, 0x100004ba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x6e6153` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x6e6157` | **FLOAT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001d4, 4)` | Floating-point addition |
| | | | | | |
| 389 | `0x6e6159` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 390 | `0x6e6159` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003ad, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 391 | `0x6e6159` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004be, 4)` | Load value from memory address |
| 392 | `0x6e6159` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001dc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 393 | `0x6e6159` | **PTRSUB** | `(unique, 0x100003ad, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x6e6159` | **CAST** | `(unique, 0x100004be, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x6e6164` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100001e4, 4)` | Store value to memory address |
| | | | | | |
| 396 | `0x6e6168` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 397 | `0x6e616a` | **FLOAT_SUB** | `(unique, 0x10000294, 4)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 398 | `0x6e6170` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000294, 4)` | Test whether floating-point value is NaN |
| 399 | `0x6e6170` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 400 | `0x6e6170` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 401 | `0x6e6170` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000294, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 402 | `0x6e6170` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000294, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 403 | `0x6e6170` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000030e, 2), (const, 0x8, 4)` | Left bit shift |
| 404 | `0x6e6170` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 405 | `0x6e6170` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 406 | `0x6e6170` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 407 | `0x6e6170` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 408 | `0x6e6170` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 409 | `0x6e6170` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 410 | `0x6e6170` | **INT_ZEXT** | `(unique, 0x1000030e, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x6e6174` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000500, 2)` | Zero-extend integer to a larger bit-width |
| 412 | `0x6e6174` | **CAST** | `(unique, 0x10000500, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6e6176` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x100002f7, 1)` | Boolean OR |
| 414 | `0x6e6176` | **INT_NOTEQUAL** | `(unique, 0x100002f7, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x6e6179` | **CBRANCH** | `` | `(ram, 0x6e6181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x6e617b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000502, 4)` | Load value from memory address |
| 417 | `0x6e617b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 418 | `0x6e617b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 419 | `0x6e617b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x6e617b` | **CAST** | `(unique, 0x10000502, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x6e617f` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x6e6181` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 423 | `0x6e6183` | **FLOAT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0xa900, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x6e6189` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002ac, 4)` | Test whether floating-point value is NaN |
| 425 | `0x6e6189` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 426 | `0x6e6189` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 427 | `0x6e6189` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002ac, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 428 | `0x6e6189` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002ac, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 429 | `0x6e6189` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 430 | `0x6e6189` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 431 | `0x6e6189` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 432 | `0x6e6189` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 433 | `0x6e6189` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 434 | `0x6e6189` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 435 | `0x6e6189` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 436 | `0x6e6189` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 437 | `0x6e618d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 438 | `0x6e6192` | **CBRANCH** | `` | `(ram, 0x6e619e, 1), (unique, 0x10000317, 1)` | Conditional branch based on boolean condition |
| 439 | `0x6e6192` | **BOOL_NEGATE** | `(unique, 0x10000317, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 440 | `0x6e6197` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x10000320, 1)` | Zero-extend integer to a larger bit-width |
| 441 | `0x6e6197` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 442 | `0x6e6197` | **SUBPIECE** | `(unique, 0x10000320, 1)` | `(unique, 0x1000045e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 443 | `0x6e6197` | **INT_RIGHT** | `(unique, 0x1000045e, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 444 | `0x6e619d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 445 | `0x6e619e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x6e61a1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 447 | `0x6e61a1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x6e61a1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x6e61a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 450 | `0x6e61a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 451 | `0x6e61a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SUB** | Integer subtraction |
| **FLOAT_DIV** | Floating-point division |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |