_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00416ba0`

> **Function:** `FUN_00416ba0` | **Entry:** `0x416ba0` | **Total ops:** 1311

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00411590` | `0x411590` | — | [method.md](../FUN_00411590_0x411590/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| ushort * | ushort | — |
| int | int | — |
| short * | short | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416bad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 1 | `0x416bad` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x416bb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x416bb0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x416bb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x416bb8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x416bb8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x416bb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x416bbc` | **INT2FLOAT** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 9 | `0x416bc4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x416bc4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x416bc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x416bc8` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000008e, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x416bd4` | **INT2FLOAT** | `(unique, 0x100000a6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 14 | `0x416be4` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000a6, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x416bef` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 16 | `0x416bf7` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000b6, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x416c0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x416c0b` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x416c0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x416c12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x416c12` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x100000a2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x416c12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x416c15` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000106, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x416c1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 25 | `0x416c1b` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0x1000008a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x416c1d` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000c6, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x416c1f` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 28 | `0x416c23` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000f6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x416c29` | **FLOAT_SUB** | `(unique, 0x100000de, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000ee, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x416c2f` | **FLOAT_ABS** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000de, 4)` | Floating-point absolute value |
| | | | | | |
| 31 | `0x416c38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x416c38` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000e6, 4)` | Test whether floating-point value is NaN |
| 33 | `0x416c38` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 34 | `0x416c38` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 35 | `0x416c38` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 36 | `0x416c38` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 37 | `0x416c38` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000939, 2), (const, 0x8, 4)` | Left bit shift |
| 38 | `0x416c38` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x416c38` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 40 | `0x416c38` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 41 | `0x416c38` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x416c38` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 43 | `0x416c38` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 44 | `0x416c38` | **INT_ZEXT** | `(unique, 0x10000939, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x416c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x416c3b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000ae2, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x416c3b` | **CAST** | `(unique, 0x10000ae2, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x416c3d` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x1000092f, 1), (unique, 0x10000911, 1)` | Boolean AND |
| 49 | `0x416c3d` | **INT_EQUAL** | `(unique, 0x10000911, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x416c3d` | **BOOL_NEGATE** | `(unique, 0x1000092f, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 51 | `0x416c40` | **CBRANCH** | `` | `(ram, 0x417462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x416c51` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000de, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x416c59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 54 | `0x416c59` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000122, 4)` | Test whether floating-point value is NaN |
| 55 | `0x416c59` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 56 | `0x416c59` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 57 | `0x416c59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000122, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 58 | `0x416c59` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000122, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 59 | `0x416c59` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000093b, 2), (const, 0x8, 4)` | Left bit shift |
| 60 | `0x416c59` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x416c59` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 62 | `0x416c59` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 63 | `0x416c59` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x416c59` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 65 | `0x416c59` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 66 | `0x416c59` | **INT_ZEXT** | `(unique, 0x1000093b, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x416c5b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000ae4, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x416c5b` | **CAST** | `(unique, 0x10000ae4, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x416c5d` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000931, 1), (unique, 0x1000091d, 1)` | Boolean AND |
| 70 | `0x416c5d` | **INT_EQUAL** | `(unique, 0x1000091d, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 71 | `0x416c5d` | **BOOL_NEGATE** | `(unique, 0x10000931, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 72 | `0x416c60` | **CBRANCH** | `` | `(ram, 0x417462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x416c6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 74 | `0x416c6d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x416c7b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 76 | `0x416c7b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 77 | `0x416c7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x416c84` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 79 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x416c84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100000de, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000122, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000008a, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100000a2, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100000b2, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x416c84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000e6, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x416c89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x416c89` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x416c89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x416c90` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 104 | `0x416c90` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 105 | `0x416c94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x416c99` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 107 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x416c99` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x416c99` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x416c9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x416c9e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x416c9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x416ca5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 132 | `0x416ca5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 133 | `0x416ca9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x416cae` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 135 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x416cae` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x416cae` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x416cb3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x416cbf` | **FLOAT_SUB** | `(unique, 0x1000016a, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 158 | `0x416cc3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x416ccb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x416cde` | **FLOAT_SUB** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 161 | `0x416ced` | **FLOAT_SUB** | `(unique, 0x10000242, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 162 | `0x416d01` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x416d0a` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000242, 4), (unique, 0x10000242, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x416d11` | **FLOAT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000182, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x416d15` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x1000020e, 4), (unique, 0x1000020e, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x416d17` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001b2, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x416d19` | **FLOAT_SQRT** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001be, 4)` | Floating-point square root |
| | | | | | |
| 168 | `0x416d25` | **FLOAT_DIV** | `(unique, 0x1000024e, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001c6, 4)` | Floating-point division |
| | | | | | |
| 169 | `0x416d2f` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000024e, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x416d3a` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(unique, 0x1000020e, 4), (unique, 0x1000024e, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x416d4c` | **FLOAT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000242, 4), (unique, 0x1000024e, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x416d57` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 173 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x416d57` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100001a6, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100001ee, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000025a, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000020e, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000242, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x416d57` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000016a, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x416d57` | **COPY** | `(unique, 0x10000a55, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x416d63` | **FLOAT_SUB** | `(unique, 0x1000026a, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 202 | `0x416d72` | **FLOAT_SUB** | `(unique, 0x10000352, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 203 | `0x416d81` | **FLOAT_SUB** | `(unique, 0x10000336, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 204 | `0x416d8e` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000026a, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x416d94` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(unique, 0x10000336, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x416d98` | **FLOAT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x10000302, 4), (unique, 0x100002f6, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x416d9c` | **FLOAT_MULT** | `(unique, 0x100002da, 4)` | `(unique, 0x10000352, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x416da0` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x100002da, 4), (unique, 0x100002ee, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x416dae` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0x1000026a, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x416dbc` | **FLOAT_MULT** | `(unique, 0x10000362, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000336, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x416dbe` | **FLOAT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x10000362, 4), (unique, 0x10000296, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x416dc7` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000352, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x416dc9` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002b2, 4), (unique, 0x1000029e, 4)` | Floating-point addition |
| | | | | | |
| 214 | `0x416dd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x416dd5` | **FLOAT_SUB** | `(unique, 0x1000037e, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x416dd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x416dd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x416ddc` | **FLOAT_SUB** | `(unique, 0x10000462, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point subtraction |
| | | | | | |
| 219 | `0x416de0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x416de0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x416de3` | **FLOAT_SUB** | `(unique, 0x10000446, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point subtraction |
| | | | | | |
| 222 | `0x416de9` | **FLOAT_MULT** | `(unique, 0x10000406, 4)` | `(unique, 0x1000037e, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x416def` | **FLOAT_MULT** | `(unique, 0x10000412, 4)` | `(unique, 0x10000446, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x416df3` | **FLOAT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x10000412, 4), (unique, 0x10000406, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x416df7` | **FLOAT_MULT** | `(unique, 0x100003ea, 4)` | `(unique, 0x10000462, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x416dfb` | **FLOAT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003fe, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x416e03` | **FLOAT_MULT** | `(unique, 0x100003aa, 4)` | `(unique, 0x1000037e, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x416e0c` | **FLOAT_MULT** | `(unique, 0x1000046e, 4)` | `(unique, 0x10000446, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x416e13` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x1000046e, 4), (unique, 0x100003aa, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x416e15` | **FLOAT_MULT** | `(unique, 0x100003c6, 4)` | `(unique, 0x10000462, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x416e1c` | **FLOAT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100003c6, 4), (unique, 0x100003b6, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x416e26` | **FLOAT_MULT** | `(unique, 0x10000482, 4)` | `(unique, 0x100003be, 4), (unique, 0x100001c6, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x416e2e` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0x100003ee, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x416e34` | **FLOAT_SUB** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000496, 4)` | Floating-point subtraction |
| | | | | | |
| 235 | `0x416e3a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000048a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 236 | `0x416e52` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x416e61` | **FLOAT_MULT** | `(unique, 0x100004bf, 4)` | `(unique, 0x100003be, 4), (unique, 0x100002de, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x416e73` | **FLOAT_SUB** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004b2, 4), (unique, 0x100004bf, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x416e7a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100004cb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 240 | `0x416e85` | **CBRANCH** | `` | `(ram, 0x416e8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x416e85` | **COPY** | `(unique, 0x10000ad5, 1)` | `(unique, 0x52e00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x416e87` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x52e00, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 243 | `0x416e8a` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000ad5, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x416e92` | **FLOAT_SUB** | `(unique, 0x100004e3, 4)` | `(unique, 0x100002de, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| | | | | | |
| 245 | `0x416ead` | **FLOAT_SUB** | `(unique, 0x100004ef, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x416ebc` | **FLOAT_MULT** | `(unique, 0x100004fb, 4)` | `(unique, 0x100004e3, 4), (unique, 0x100003be, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x416ec4` | **FLOAT_MULT** | `(unique, 0x1000050f, 4)` | `(unique, 0x100004ef, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x416ec8` | **FLOAT_SUB** | `(unique, 0x10000503, 4)` | `(unique, 0x100004fb, 4), (unique, 0x1000050f, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x416eca` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000503, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 250 | `0x416ed5` | **CBRANCH** | `` | `(ram, 0x416ed8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x416ed7` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 252 | `0x416ed8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 253 | `0x416ed8` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x416ed9` | **CBRANCH** | `` | `(ram, 0x4172e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 255 | `0x416ed9` | **COPY** | `(unique, 0x10000ade, 4)` | `(unique, 0x100003be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x416edf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x416ee0` | **CBRANCH** | `` | `(ram, 0x416f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x416ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x416ee3` | **CBRANCH** | `` | `(ram, 0x417396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x416ef4` | **FLOAT_MULT** | `(unique, 0x10000532, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff1...` | Floating-point multiplication |
| | | | | | |
| 261 | `0x416ef8` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x416f00` | **FLOAT_MULT** | `(unique, 0x10000556, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff1...` | Floating-point multiplication |
| | | | | | |
| 263 | `0x416f0b` | **FLOAT_MULT** | `(unique, 0x1000057e, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff1...` | Floating-point multiplication |
| | | | | | |
| 264 | `0x416f13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x416f15` | **FLOAT_SUB** | `(unique, 0x10000546, 4)` | `(unique, 0xa900, 4), (unique, 0x10000532, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x416f1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x416f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x416f26` | **FLOAT_SUB** | `(unique, 0x1000056e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000556, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x416f38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x416f38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x416f3b` | **FLOAT_SUB** | `(unique, 0x1000058a, 4)` | `(unique, 0xa900, 4), (unique, 0x1000057e, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x416f4b` | **BRANCH** | `` | `(ram, 0x417396, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x416f52` | **CBRANCH** | `` | `(ram, 0x41705d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x416f5c` | **FLOAT_MULT** | `(unique, 0x10000596, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001c6, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x416f68` | **FLOAT_MULT** | `(unique, 0x100005a2, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100001c6, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x416f70` | **FLOAT_MULT** | `(unique, 0x100005be, 4)` | `(unique, 0x100003be, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x416f76` | **FLOAT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005a2, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x416f78` | **FLOAT_DIV** | `(unique, 0x100005b2, 4)` | `(unique, 0x100005aa, 4), (unique, 0x10000596, 4)` | Floating-point division |
| | | | | | |
| 279 | `0x416f80` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005b2, 4), (const, 0x0, 4)` | Floating-point less-than |
| 280 | `0x416f80` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100005b2, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 281 | `0x416f88` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x416f8b` | **CBRANCH** | `` | `(ram, 0x416f96, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x416f8d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x416f91` | **BRANCH** | `` | `(ram, 0x417364, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x416f9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005b2, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 286 | `0x416fa5` | **CBRANCH** | `` | `(ram, 0x416fde, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x416fa7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x416fac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x416fb2` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 290 | `0x416fb2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100003ee, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x416fb2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100002aa, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x416fb2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x416fb2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x416fb2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000596, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000048a, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003be, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000ade, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100004b2, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000336, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004e3, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000352, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004bf, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000026a, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x416fb2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x416fbc` | **CALL** | `(unique, 0x10000b34, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 321 | `0x416fbc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x416fbc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x416fbc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x416fbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x416fbc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x416fbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x416fbc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b34, 10)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x416fcd` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x416fd1` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x416fd5` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x416fd9` | **BRANCH** | `` | `(ram, 0x417392, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x416fe9` | **FLOAT_SQRT** | `(unique, 0x100005f6, 4)` | `(unique, 0x10000596, 4)` | Floating-point square root |
| | | | | | |
| 357 | `0x416ff9` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x417001` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x417006` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x41700a` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x41700f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x417017` | **FLOAT_DIV** | `(unique, 0x100005fa, 4)` | `(unique, 0x1000048a, 4), (unique, 0x100005f6, 4)` | Floating-point division |
| | | | | | |
| 363 | `0x41701d` | **FLOAT_MULT** | `(unique, 0x10000606, 4)` | `(unique, 0x100005fa, 4), (unique, 0x100005fa, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x41701f` | **FLOAT_ADD** | `(unique, 0x1000060e, 4)` | `(unique, 0x10000606, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x417023` | **FLOAT_SQRT** | `(unique, 0x10000612, 4)` | `(unique, 0x1000060e, 4)` | Floating-point square root |
| | | | | | |
| 366 | `0x417029` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 367 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100003ee, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100002aa, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x417029` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000596, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000048a, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003be, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000ade, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100004b2, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000336, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004e3, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000352, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004bf, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000026a, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x417029` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x41702f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x417034` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x41703c` | **CALL** | `(unique, 0x10000b30, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 401 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x41703c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x41703c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x41703c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x417041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 434 | `0x417047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x417047` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x41704e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x41704e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x417058` | **BRANCH** | `` | `(ram, 0x417396, 1)` | Unconditional jump to target address |
| | | | | | |
| 439 | `0x41705f` | **CBRANCH** | `` | `(ram, 0x4171aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x417069` | **FLOAT_MULT** | `(unique, 0x10000646, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x417071` | **FLOAT_MULT** | `(unique, 0x10000656, 4)` | `(unique, 0x100002de, 4), (unique, 0x100002de, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x417075` | **FLOAT_ADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000656, 4), (unique, 0x10000646, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x41707f` | **FLOAT_MULT** | `(unique, 0x1000066a, 4)` | `(unique, 0x100003be, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x417087` | **FLOAT_MULT** | `(unique, 0x10000686, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100002de, 4)` | Floating-point multiplication |
| | | | | | |
| 445 | `0x41708b` | **FLOAT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x10000686, 4), (unique, 0x1000066a, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x41708d` | **FLOAT_DIV** | `(unique, 0x1000067a, 4)` | `(unique, 0x10000672, 4), (unique, 0x1000064e, 4)` | Floating-point division |
| | | | | | |
| 447 | `0x417095` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000067a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 448 | `0x417095` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000067a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 449 | `0x41709d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 450 | `0x4170a0` | **CBRANCH** | `` | `(ram, 0x4170dc, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x4170a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x4170a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x4170b0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 454 | `0x4170b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100003ee, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4170b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100002aa, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4170b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4170b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4170b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100004ef, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000064e, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003be, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000ade, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100004b2, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000336, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004e3, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000352, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004bf, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000026a, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4170b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x4170ba` | **CALL** | `(unique, 0x10000b1c, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 483 | `0x4170ba` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4170ba` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4170ba` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4170ba` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4170ba` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4170ba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4170ba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b1c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x4170cb` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x4170cf` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x4170d3` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x4170d7` | **BRANCH** | `` | `(ram, 0x417392, 1)` | Unconditional jump to target address |
| | | | | | |
| 516 | `0x4170e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000067a, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 517 | `0x4170eb` | **CBRANCH** | `` | `(ram, 0x41711b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x4170ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x4170f2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x4170fb` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 521 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100003ee, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100002aa, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4170fb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100004ef, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000064e, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003be, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000ade, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100004b2, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000336, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004e3, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000352, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004bf, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000026a, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4170fb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x417105` | **CALL** | `(unique, 0x10000b12, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 553 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x417105` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x417105` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x417105` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b12, 10)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x417116` | **BRANCH** | `` | `(ram, 0x417386, 1)` | Unconditional jump to target address |
| 586 | `0x417116` | **COPY** | `(unique, 0x10000a5d, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 587 | `0x417116` | **COPY** | `(unique, 0x10000a69, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 588 | `0x417116` | **COPY** | `(unique, 0x10000a75, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x417129` | **FLOAT_SUB** | `(unique, 0x100006d2, 4)` | `(unique, 0x100004bf, 4), (unique, 0x100004b2, 4)` | Floating-point subtraction |
| | | | | | |
| 590 | `0x417142` | **FLOAT_SQRT** | `(unique, 0x1000071a, 4)` | `(unique, 0x1000064e, 4)` | Floating-point square root |
| | | | | | |
| 591 | `0x417151` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 592 | `0x41715a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x417166` | **FLOAT_DIV** | `(unique, 0x100006e6, 4)` | `(unique, 0x100006d2, 4), (unique, 0x1000071a, 4)` | Floating-point division |
| | | | | | |
| 594 | `0x41716a` | **FLOAT_MULT** | `(unique, 0x100006f6, 4)` | `(unique, 0x100006e6, 4), (unique, 0x100006e6, 4)` | Floating-point multiplication |
| | | | | | |
| 595 | `0x41716c` | **FLOAT_ADD** | `(unique, 0x10000945, 4)` | `(unique, 0x10000949, 4), (unique, 0x10000a55, 4)` | Floating-point addition |
| | | | | | |
| 596 | `0x417170` | **FLOAT_SQRT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000945, 4)` | Floating-point square root |
| | | | | | |
| 597 | `0x417176` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 598 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000a7d, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000a81, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000a85, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100003ee, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100002aa, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x417176` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100004ef, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000064e, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003be, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000ade, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100004b2, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000336, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004e3, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000352, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004bf, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000026a, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x417176` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb78, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x417176` | **COPY** | `(unique, 0x10000a7d, 4)` | `(unique, 0x1000026a, 4)` | Direct copy/assignment of a value |
| 630 | `0x417176` | **COPY** | `(unique, 0x10000a81, 4)` | `(unique, 0x10000352, 4)` | Direct copy/assignment of a value |
| 631 | `0x417176` | **COPY** | `(unique, 0x10000a85, 4)` | `(unique, 0x10000336, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x41717b` | **PTRSUB** | `(register, 0x4, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x41717f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 634 | `0x417186` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x417186` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7f00, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x417186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x417186` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x417186` | **MULTIEQUAL** | `(unique, 0x10000949, 4)` | `(unique, 0x100006f6, 4), (unique, 0x10000806, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x417189` | **CALL** | `(unique, 0x10000b0e, 4)` | `(ram, 0x40fe30, 8), (register, 0x8, 4), (register, 0x4, 4...` | Direct function call |
| 669 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x417189` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x417189` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x417189` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x41718e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 702 | `0x417194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x417194` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x41719b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x41719b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x4171a5` | **BRANCH** | `` | `(ram, 0x417396, 1)` | Unconditional jump to target address |
| | | | | | |
| 707 | `0x4171c1` | **FLOAT_MULT** | `(unique, 0x1000074a, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| | | | | | |
| 708 | `0x4171c9` | **FLOAT_MULT** | `(unique, 0x1000075a, 4)` | `(unique, 0x100004e3, 4), (unique, 0x100004e3, 4)` | Floating-point multiplication |
| | | | | | |
| 709 | `0x4171cd` | **FLOAT_ADD** | `(unique, 0x10000752, 4)` | `(unique, 0x1000075a, 4), (unique, 0x1000074a, 4)` | Floating-point addition |
| | | | | | |
| 710 | `0x4171d7` | **FLOAT_MULT** | `(unique, 0x1000076e, 4)` | `(unique, 0x100004ef, 4), (unique, 0x100004e3, 4)` | Floating-point multiplication |
| | | | | | |
| 711 | `0x4171df` | **FLOAT_MULT** | `(unique, 0x1000078a, 4)` | `(unique, 0x100003be, 4), (unique, 0x100002aa, 4)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x4171e3` | **FLOAT_ADD** | `(unique, 0x10000776, 4)` | `(unique, 0x1000078a, 4), (unique, 0x1000076e, 4)` | Floating-point addition |
| | | | | | |
| 713 | `0x4171e5` | **FLOAT_DIV** | `(unique, 0x1000077e, 4)` | `(unique, 0x10000776, 4), (unique, 0x10000752, 4)` | Floating-point division |
| | | | | | |
| 714 | `0x4171ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000077e, 4), (const, 0x0, 4)` | Floating-point less-than |
| 715 | `0x4171ed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000077e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 716 | `0x4171f5` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x4171f8` | **CBRANCH** | `` | `(ram, 0x417234, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 718 | `0x4171f8` | **COPY** | `(unique, 0x10000ad6, 4)` | `(unique, 0x100002aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x4171fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 720 | `0x4171ff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 721 | `0x417208` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 722 | `0x417208` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000ad6, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x417208` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000a9d, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x417208` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x417208` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x417208` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100004ef, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000048a, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003be, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000ade, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x417208` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)