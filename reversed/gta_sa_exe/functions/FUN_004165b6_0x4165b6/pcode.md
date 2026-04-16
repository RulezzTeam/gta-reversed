_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004165b6`

> **Function:** `FUN_004165b6` | **Entry:** `0x4165b6` | **Total ops:** 804

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| ushort | ushort | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| bool | bool | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4165b6` | **COPY** | `(unique, 0x10000784, 4)` | `(stack, 0xcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4165bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xd8, 4)` | Load value from memory address |
| 2 | `0x4165bd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4165c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4165c0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4165c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4165c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4165c8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4165c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4165cc` | **INT2FLOAT** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 10 | `0x4165d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4165d4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4165d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd8, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4165d8` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000053, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x4165ea` | **INT2FLOAT** | `(unique, 0x10000063, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 15 | `0x4165f2` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000063, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x4165fc` | **INT2FLOAT** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 17 | `0x416604` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000006f, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x416612` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xcc, 4)` | Load value from memory address |
| 19 | `0x416612` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000004f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x416618` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x416618` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000006b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x416618` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xcc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x41661b` | **FLOAT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x100000bf, 4), (unique, 0x10000077, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x416621` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x416621` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000005f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x416621` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xcc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x416624` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x100000b3, 4), (unique, 0x1000007f, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x416626` | **INT2FLOAT** | `(unique, 0x100000af, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 29 | `0x41662a` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000af, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x416630` | **FLOAT_SUB** | `(unique, 0x10000097, 4)` | `(unique, 0x1000008b, 4), (unique, 0x100000a7, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x416636` | **FLOAT_ABS** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000097, 4)` | Floating-point absolute value |
| | | | | | |
| 32 | `0x41663c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x41663c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000009f, 4)` | Test whether floating-point value is NaN |
| 34 | `0x41663c` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 35 | `0x41663c` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 36 | `0x41663c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009f, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 37 | `0x41663c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000009f, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 38 | `0x41663c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100006d6, 2), (const, 0x8, 4)` | Left bit shift |
| 39 | `0x41663c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x41663c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 41 | `0x41663c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 42 | `0x41663c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x41663c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 44 | `0x41663c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 45 | `0x41663c` | **INT_ZEXT** | `(unique, 0x100006d6, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x41663c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xcc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x41663f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000795, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x41663f` | **CAST** | `(unique, 0x10000795, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x416641` | **INT_EQUAL** | `(unique, 0x1000069b, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x416644` | **CBRANCH** | `` | `(ram, 0x416650, 1), (unique, 0x100006ec, 1)` | Conditional branch based on boolean condition |
| 51 | `0x416644` | **BOOL_AND** | `(unique, 0x100006ec, 1)` | `(unique, 0x100006ed, 1), (unique, 0x1000069b, 1)` | Boolean AND |
| 52 | `0x416644` | **BOOL_NEGATE** | `(unique, 0x100006ed, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 53 | `0x416646` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x41664f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x416657` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xd4, 4)` | Load value from memory address |
| 56 | `0x416657` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x416664` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 58 | `0x416664` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(stack, 0xd0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x416664` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x416669` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x416669` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x416670` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x416670` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x416670` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x416674` | **INT2FLOAT** | `(unique, 0x100000f3, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 66 | `0x416678` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x416678` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x416678` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x41667c` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000f3, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x41668a` | **INT2FLOAT** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 71 | `0x416692` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x416692` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x416692` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x416699` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000103, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x41669f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 76 | `0x41669f` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(stack, 0xd0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 77 | `0x41669f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 78 | `0x41669f` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x41669f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4166a3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 81 | `0x4166a3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xd0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 82 | `0x4166aa` | **INT2FLOAT** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x4166b2` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 84 | `0x4166b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4166b2` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4166b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4166b6` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x4166b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4166b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4166b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4166ba` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x1000010f, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x4166c4` | **INT2FLOAT** | `(unique, 0x1000011b, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 93 | `0x4166cc` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x1000011b, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x4166d6` | **INT2FLOAT** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 95 | `0x4166de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4166de` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x4166de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x4166e5` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x1000012b, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x4166eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 100 | `0x4166eb` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(stack, 0xd0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x4166eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4166ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x4166ee` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x4166f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4166f1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4166f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x4166f9` | **INT2FLOAT** | `(unique, 0x10000137, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 108 | `0x416701` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x416701` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x416701` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x416705` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0x10000137, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x41670f` | **INT2FLOAT** | `(unique, 0x10000143, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 113 | `0x416717` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000143, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x416721` | **INT2FLOAT** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 115 | `0x416729` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000014f, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x416733` | **INT2FLOAT** | `(unique, 0x1000015b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 117 | `0x416737` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000015b, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x416745` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0x10000117, 4), (unique, 0x100000ef, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x41674d` | **FLOAT_SUB** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000127, 4), (unique, 0x100000ff, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x416755` | **FLOAT_SUB** | `(unique, 0x100001c3, 4)` | `(unique, 0x10000133, 4), (unique, 0x1000010b, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x41675d` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c3, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x416763` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020b, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x416765` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001bb, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x416769` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000163, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x41676b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x416770` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x416774` | **FLOAT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000017f, 4), (unique, 0x100001b3, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x416777` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x41677f` | **FLOAT_SQRT** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000019f, 4)` | Floating-point square root |
| | | | | | |
| 130 | `0x41678b` | **FLOAT_DIV** | `(unique, 0x10000233, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001a7, 4)` | Floating-point division |
| | | | | | |
| 131 | `0x416795` | **FLOAT_MULT** | `(unique, 0x10000197, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000233, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x41679d` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x1000020b, 4), (unique, 0x10000233, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x4167a9` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x100001c3, 4), (unique, 0x10000233, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x4167b1` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 135 | `0x4167b1` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000233, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4167b1` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000097, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4167b1` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100001a7, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4167b1` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100000ef, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4167b1` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x100000ff, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4167b1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x1000010b, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4167b1` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000197, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4167b1` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100001fb, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4167b1` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x1000023f, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4167b1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4167b1` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000117, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4167b1` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000127, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4167b1` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x10000133, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4167b1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x1000013f, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4167b1` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x1000014b, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4167b1` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000157, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4167b1` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x1000009f, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4167b1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4167b1` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4167b1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4167b1` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x1000004f, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4167b1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x1000005f, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4167b1` | **INDIRECT** | `(stack, 0x70, 4)` | `(unique, 0x1000006b, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4167b1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4167b1` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4167b1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4167b1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4167b1` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4167b1` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4167b1` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x4167bd` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(stack, 0x4c, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x4167c5` | **FLOAT_SUB** | `(unique, 0x10000337, 4)` | `(stack, 0x50, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x4167cd` | **FLOAT_SUB** | `(unique, 0x1000031b, 4)` | `(stack, 0x54, 4), (stack, 0x2c, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x4167d3` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x10000337, 4), (stack, 0x34, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x4167d9` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x1000024f, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x4167dd` | **FLOAT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x10000327, 4), (unique, 0x100002cb, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x4167e1` | **FLOAT_MULT** | `(unique, 0x100002e7, 4)` | `(unique, 0x1000031b, 4), (stack, 0x38, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x4167e5` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002e7, 4), (unique, 0x100002d3, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x4167ed` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x1000024f, 4), (stack, 0x74, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x4167fb` | **FLOAT_MULT** | `(unique, 0x10000347, 4)` | `(stack, 0x7c, 4), (unique, 0x1000031b, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x4167fd` | **FLOAT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x10000347, 4), (unique, 0x1000027b, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x416806` | **FLOAT_MULT** | `(unique, 0x10000297, 4)` | `(stack, 0x78, 4), (unique, 0x10000337, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x416808` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x10000297, 4), (unique, 0x10000283, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x416812` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000784, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x416814` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(unique, 0xa900, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x416818` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x416818` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000784, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x41681b` | **FLOAT_SUB** | `(unique, 0x1000043f, 4)` | `(unique, 0xa900, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| | | | | | |
| 183 | `0x41681f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x41681f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000784, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x416822` | **FLOAT_SUB** | `(unique, 0x10000423, 4)` | `(unique, 0xa900, 4), (stack, 0x2c, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x416828` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x1000035b, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x41682e` | **FLOAT_MULT** | `(unique, 0x100003ef, 4)` | `(unique, 0x10000423, 4), (stack, 0x38, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x416832` | **FLOAT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x100003ef, 4), (unique, 0x100003e3, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x416836` | **FLOAT_MULT** | `(unique, 0x100003c7, 4)` | `(unique, 0x1000043f, 4), (stack, 0x34, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x41683a` | **FLOAT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x100003c7, 4), (unique, 0x100003db, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x416842` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x1000035b, 4), (stack, 0x74, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x41684b` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000423, 4), (stack, 0x7c, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x416852` | **FLOAT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x1000044b, 4), (unique, 0x10000387, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x416854` | **FLOAT_MULT** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000043f, 4), (stack, 0x78, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x41685b` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x100003a3, 4), (unique, 0x10000393, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x416867` | **FLOAT_MULT** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000039b, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x416873` | **FLOAT_MULT** | `(unique, 0x10000473, 4)` | `(unique, 0x100003cb, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x416879` | **FLOAT_SUB** | `(unique, 0x10000467, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000473, 4)` | Floating-point subtraction |
| | | | | | |
| 199 | `0x41687f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000467, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 200 | `0x416897` | **FLOAT_MULT** | `(unique, 0x10000497, 4)` | `(unique, 0x100003cb, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x4168a3` | **FLOAT_MULT** | `(unique, 0x100004a4, 4)` | `(unique, 0x1000039b, 4), (unique, 0x100002df, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x4168af` | **FLOAT_SUB** | `(unique, 0x100004b0, 4)` | `(unique, 0x10000497, 4), (unique, 0x100004a4, 4)` | Floating-point subtraction |
| | | | | | |
| 203 | `0x4168b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100004b0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 204 | `0x4168be` | **CBRANCH** | `` | `(ram, 0x4168c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4168be` | **COPY** | `(unique, 0x10000790, 1)` | `(unique, 0x52e00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x4168c0` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x52e00, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 207 | `0x4168c3` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000790, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x4168cb` | **FLOAT_SUB** | `(unique, 0x100004c8, 4)` | `(unique, 0x100002df, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x4168e3` | **FLOAT_SUB** | `(unique, 0x100004d4, 4)` | `(unique, 0x100003cb, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x4168ef` | **FLOAT_MULT** | `(unique, 0x100004e0, 4)` | `(unique, 0x100004c8, 4), (unique, 0x1000039b, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x4168f7` | **FLOAT_MULT** | `(unique, 0x100004f4, 4)` | `(unique, 0x100004d4, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x4168fb` | **FLOAT_SUB** | `(unique, 0x100004e8, 4)` | `(unique, 0x100004e0, 4), (unique, 0x100004f4, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x4168fd` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100004e8, 4)` | Test whether floating-point value is NaN |
| 214 | `0x4168fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Floating-point less-than |
| 215 | `0x4168fd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 216 | `0x4168fd` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100006d8, 2), (const, 0x8, 4)` | Left bit shift |
| 217 | `0x4168fd` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x4168fd` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 219 | `0x4168fd` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 220 | `0x4168fd` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x4168fd` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 222 | `0x4168fd` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 223 | `0x4168fd` | **INT_ZEXT** | `(unique, 0x100006d8, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 224 | `0x416903` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 225 | `0x416908` | **CBRANCH** | `` | `(ram, 0x41690b, 1), (unique, 0x100006f1, 1)` | Conditional branch based on boolean condition |
| 226 | `0x416908` | **BOOL_NEGATE** | `(unique, 0x100006f1, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 227 | `0x41690a` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 228 | `0x41690b` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x416914` | **BRANCHIND** | `` | `(register, 0x4, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 230 | `0x41691b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x58, 4)` | P-code operation |
| | | | | | |
| 231 | `0x41691f` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x416926` | **CBRANCH** | `` | `(ram, 0x4169b9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x416930` | **FLOAT_MULT** | `(unique, 0x10000514, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x41693c` | **FLOAT_MULT** | `(unique, 0x10000520, 4)` | `(unique, 0x100003cb, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x416944` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(unique, 0x1000039b, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x41694a` | **FLOAT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x10000540, 4), (unique, 0x10000520, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x41694c` | **FLOAT_DIV** | `(unique, 0x10000530, 4)` | `(unique, 0x10000528, 4), (unique, 0x10000514, 4)` | Floating-point division |
| | | | | | |
| 238 | `0x416950` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000530, 4), (const, 0x0, 4)` | Floating-point less-than |
| 239 | `0x416950` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000530, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 240 | `0x416958` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x41695b` | **CBRANCH** | `` | `(ram, 0x41697e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x41695d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x416964` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x41696a` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 245 | `0x41696a` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002df, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x41696a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x41696a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x41696a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x41696a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x41696a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x41696a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x41696a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x41696a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x41696a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x41696a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x41696a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x41696a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x41696a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x41696a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x41696a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x41696a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x41696a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x41696a` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x41696a` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x41696a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x41696a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x41696a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x41696a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x41696a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x41696a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x41696a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x41696a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x41696a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x41696a` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x416974` | **CALL** | `(unique, 0x100007cd, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 276 | `0x416974` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x416974` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x416974` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x416974` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x416974` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x416974` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x416974` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x416974` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x416974` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x416974` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x416974` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x416974` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x416974` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x416974` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x416974` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x416974` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x416974` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x416974` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x416974` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x416974` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x416974` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x416974` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x416974` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x416974` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x416974` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x416974` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x416974` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x416974` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x416974` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x416974` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x416974` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007cd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x416979` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x41697e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000530, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 309 | `0x416989` | **CBRANCH** | `` | `(ram, 0x4169aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x41698b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x416990` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x416996` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 313 | `0x416996` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002df, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x416996` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x416996` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x416996` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x416996` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x416996` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x416996` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x416996` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x416996` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x416996` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x416996` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x416996` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x416996` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x416996` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x416996` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x416996` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x416996` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x416996` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x416996` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x416996` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x416996` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x416996` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x416996` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x416996` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x416996` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x416996` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x416996` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x416996` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x416996` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x416996` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x4169a0` | **CALL** | `(unique, 0x100007c3, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 344 | `0x4169a0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4169a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4169a0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4169a0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4169a0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4169a0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4169a0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4169a0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4169a0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4169a0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4169a0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4169a0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4169a0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4169a0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4169a0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4169a0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4169a0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4169a0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4169a0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4169a0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4169a0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4169a0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4169a0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4169a0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4169a0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4169a0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4169a0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4169a0` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4169a0` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4169a0` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4169a0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007c3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x4169a5` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x4169aa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000514, 4)` | P-code operation |
| | | | | | |
| 377 | `0x4169ae` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 378 | `0x4169b0` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0x10000467, 4)` | P-code operation |
| 379 | `0x4169b0` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 380 | `0x4169b4` | **BRANCH** | `` | `(ram, 0x416a4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x4169bb` | **CBRANCH** | `` | `(ram, 0x416a61, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4169c5` | **FLOAT_MULT** | `(unique, 0x1000057c, 4)` | `(unique, 0x1000028f, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 383 | `0x4169cd` | **FLOAT_MULT** | `(unique, 0x1000058c, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002df, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x4169d1` | **FLOAT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x1000058c, 4), (unique, 0x1000057c, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x4169db` | **FLOAT_MULT** | `(unique, 0x100005a0, 4)` | `(unique, 0x1000039b, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x4169e3` | **FLOAT_MULT** | `(unique, 0x100005c0, 4)` | `(unique, 0x100003cb, 4), (unique, 0x100002df, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x4169e7` | **FLOAT_ADD** | `(unique, 0x100005a8, 4)` | `(unique, 0x100005c0, 4), (unique, 0x100005a0, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x4169e9` | **FLOAT_DIV** | `(unique, 0x100005b0, 4)` | `(unique, 0x100005a8, 4), (unique, 0x10000584, 4)` | Floating-point division |
| | | | | | |
| 389 | `0x4169ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005b0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 390 | `0x4169ed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100005b0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 391 | `0x4169f5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x4169f8` | **CBRANCH** | `` | `(ram, 0x416a0c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x4169fc` | **PTRSUB** | `(unique, 0x100007b5, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x4169fc` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x416a00` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x416a07` | **BRANCH** | `` | `(ram, 0x416b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x416a0c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005b0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 398 | `0x416a17` | **CBRANCH** | `` | `(ram, 0x416a38, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x416a19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x416a1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x416a24` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 402 | `0x416a24` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002df, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x416a24` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x416a24` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x416a24` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x416a24` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x416a24` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x416a24` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x416a24` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x416a24` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x416a24` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x416a24` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x416a24` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x416a24` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x416a24` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x416a24` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x416a24` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x416a24` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x416a24` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x416a24` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x416a24` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x416a24` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x416a24` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x416a24` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x416a24` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x416a24` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x416a24` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x416a24` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x416a24` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x416a24` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x416a24` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x416a2e` | **CALL** | `(unique, 0x100007b9, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 433 | `0x416a2e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x416a2e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x416a2e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x416a2e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x416a2e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x416a2e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x416a2e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x416a2e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x416a2e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x416a2e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x416a2e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x416a2e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x416a2e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x416a2e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x416a2e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x416a2e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x416a2e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x416a2e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x416a2e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x416a2e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x416a2e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x416a2e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x416a2e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x416a2e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x416a2e` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x416a2e` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x416a2e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x416a2e` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x416a2e` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x416a2e` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x416a2e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007b9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x416a33` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 465 | `0x416a38` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004a4, 4)` | P-code operation |
| | | | | | |
| 466 | `0x416a3c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000497, 4)` | P-code operation |
| 467 | `0x416a3c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 468 | `0x416a40` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 469 | `0x416a44` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| 470 | `0x416a44` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x416a44` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0x10000584, 4), (unique, 0x100005f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x416a4a` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 473 | `0x416a4c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x416a4e` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x416a50` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 476 | `0x416a54` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 477 | `0x416a54` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 478 | `0x416a58` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 479 | `0x416a5a` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 480 | `0x416a5c` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x416a75` | **FLOAT_MULT** | `(unique, 0x100005e8, 4)` | `(unique, 0x1000028f, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x416a7d` | **FLOAT_MULT** | `(unique, 0x100005f8, 4)` | `(unique, 0x100004c8, 4), (unique, 0x100004c8, 4)` | Floating-point multiplication |
| | | | | | |
| 483 | `0x416a81` | **FLOAT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x100005f8, 4), (unique, 0x100005e8, 4)` | Floating-point addition |
| | | | | | |
| 484 | `0x416a8b` | **FLOAT_MULT** | `(unique, 0x1000060c, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004c8, 4)` | Floating-point multiplication |
| | | | | | |
| 485 | `0x416a93` | **FLOAT_MULT** | `(unique, 0x1000062c, 4)` | `(unique, 0x1000039b, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x416a97` | **FLOAT_ADD** | `(unique, 0x10000614, 4)` | `(unique, 0x1000062c, 4), (unique, 0x1000060c, 4)` | Floating-point addition |
| | | | | | |
| 487 | `0x416a99` | **FLOAT_DIV** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000614, 4), (unique, 0x100005f0, 4)` | Floating-point division |
| | | | | | |
| 488 | `0x416a9d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000061c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 489 | `0x416a9d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000061c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 490 | `0x416aa5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x416aa8` | **CBRANCH** | `` | `(ram, 0x416ab5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 492 | `0x416aa8` | **COPY** | `(unique, 0x10000791, 4)` | `(unique, 0x100004c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x416aac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x416ab3` | **BRANCH** | `` | `(ram, 0x416b2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x416ab5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000061c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 496 | `0x416ac0` | **CBRANCH** | `` | `(ram, 0x416ae4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x416ac2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 498 | `0x416ac7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 499 | `0x416ad0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 500 | `0x416ad0` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000791, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x416ad0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x416ad0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x416ad0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x416ad0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x416ad0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x416ad0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x416ad0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x416ad0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x416ad0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x416ad0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x416ad0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x416ad0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x416ad0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x416ad0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x416ad0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x416ad0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x416ad0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x416ad0` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x416ad0` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x416ad0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x416ad0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x416ad0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x416ad0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x416ad0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x416ad0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x416ad0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x416ad0` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x416ad0` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x416ad0` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x416ada` | **CALL** | `(unique, 0x100007ab, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 531 | `0x416ada` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x416ada` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x416ada` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x416ada` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x416ada` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x416ada` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x416ada` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x416ada` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x416ada` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x416ada` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x416ada` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x416ada` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x416ada` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x416ada` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x416ada` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x416ada` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x416ada` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x416ada` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x416ada` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x416ada` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x416ada` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x416ada` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x416ada` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x416ada` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x416ada` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x416ada` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x416ada` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x416ada` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x416ada` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x416ada` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x416ada` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x416adf` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 563 | `0x416ae4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000039b, 4)` | P-code operation |
| | | | | | |
| 564 | `0x416ae8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100004c8, 4)` | P-code operation |
| 565 | `0x416ae8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 566 | `0x416aec` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004d4, 4)` | P-code operation |
| | | | | | |
| 567 | `0x416af0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000028f, 4)` | P-code operation |
| 568 | `0x416af0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 569 | `0x416af4` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 570 | `0x416afa` | **BRANCH** | `` | `(ram, 0x416a44, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x416b01` | **CBRANCH** | `` | `(ram, 0x416b22, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x416b03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x416b08` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 574 | `0x416b11` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 575 | `0x416b11` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002df, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x416b11` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x416b11` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x416b11` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x416b11` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x416b11` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x416b11` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x416b11` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x416b11` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x416b11` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x416b11` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x416b11` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x416b11` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x416b11` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x416b11` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x416b11` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x416b11` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x416b11` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x416b11` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x416b11` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x416b11` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x416b11` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x416b11` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x416b11` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x416b11` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x416b11` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x416b11` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x416b11` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x416b11` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x416b11` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x416b1b` | **CALL** | `(unique, 0x100007ef, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 606 | `0x416b1b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x416b1b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x416b1b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x416b1b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x416b1b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x416b1b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x416b1b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x416b1b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x416b1b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x416b1b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x416b1b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x416b1b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x416b1b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x416b1b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x416b1b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x416b1b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x416b1b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x416b1b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x416b1b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x416b1b` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x416b1b` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x416b1b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x416b1b` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x416b1b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x416b1b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x416b1b` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x416b1b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x416b1b` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x416b1b` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x416b1b` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x416b1b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x416b20` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 638 | `0x416b24` | **CBRANCH** | `` | `(ram, 0x416b45, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x416b26` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 640 | `0x416b2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7f00, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x416b2d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000791, 4), (unique, 0x100002df, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x416b2d` | **PTRSUB** | `(unique, 0x100007e1, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x416b2d` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x416b31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x416b31` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x416b31` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100002df, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x416b34` | **CALL** | `` | `(ram, 0x40fe60, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 648 | `0x416b34` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x416b34` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x416b34` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x416b34` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x416b34` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x416b34` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x416b34` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x416b34` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x416b34` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x416b34` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x416b34` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x416b34` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x416b34` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x416b34` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x416b34` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x416b34` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x416b34` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x416b34` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x416b34` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x416b34` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x416b34` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x416b34` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x416b34` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x416b34` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x416b34` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x416b34` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x416b34` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x416b34` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x416b34` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x416b34` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x416b3e` | **CALL** | `(unique, 0x100007e5, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 679 | `0x416b3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x416b3e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x416b3e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x416b3e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x416b3e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x416b3e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x416b3e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x416b3e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x416b3e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x416b3e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x416b3e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x416b3e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x416b3e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x416b3e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x416b3e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x416b3e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x416b3e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x416b3e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x416b3e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x416b3e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x416b3e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x416b3e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x416b3e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x416b3e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x416b3e` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x416b3e` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x416b3e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x416b3e` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x416b3e` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x416b3e` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x416b3e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x416b43` | **BRANCH** | `` | `(ram, 0x416b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 711 | `0x416b45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 712 | `0x416b4a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 713 | `0x416b53` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 714 | `0x416b53` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002df, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x416b53` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x416b53` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x416b53` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x416b53` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x416b53` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x416b53` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x416b53` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x416b53` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x416b53` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000039b, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x416b53` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x416b53` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x416b53` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x416b53` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x416b53` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x416b53` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x416b53` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x416b53` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004c8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x416b53` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x100004a4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x416b53` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000497, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x416b53` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)