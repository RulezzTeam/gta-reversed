# P-code Listing: `FUN_00415cfa`

> **Function:** `FUN_00415cfa` | **Entry:** `0x415cfa` | **Total ops:** 341

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00415730` | `0x415730` | — | [method.md](../FUN_00415730_0x415730/method.md) | No |
| `FUN_00415a40` | `0x415a40` | — | [method.md](../FUN_00415a40_0x415a40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| ushort * | ushort | — |
| float * | float | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415cfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x415d00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x7c, 4)` | Load value from memory address |
| 2 | `0x415d00` | **FLOAT_SUB** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x415d07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x415d07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x415d0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x415d0a` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x415d0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x415d11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x415d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x415d16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x415d16` | **FLOAT_SUB** | `(unique, 0x10000034, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x415d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x415d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x7c, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x415d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x415d1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x415d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x415d22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x415d29` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x415d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x415d35` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x415d38` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x415d47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x88, 4)` | Load value from memory address |
| 23 | `0x415d47` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x415d4a` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x415d54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x415d54` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x415d54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x88, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x415d58` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000018, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x415d60` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x415d62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x415d62` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x415d62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x88, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x415d6a` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 34 | `0x415d72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x415d72` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x415d72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x88, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x415d76` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000007c, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x415d80` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 39 | `0x415d8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x84, 4)` | Load value from memory address |
| 40 | `0x415d8f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x415d92` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000088, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x415d9f` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 43 | `0x415dae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 44 | `0x415dae` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(stack, 0x8c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x415dae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x415dae` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x415dae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x415db2` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000098, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x415db8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 50 | `0x415db8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 51 | `0x415dc3` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x415dcb` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x415dcf` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000168, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x415dd5` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x415dd9` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x415ddb` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 57 | `0x415de3` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 58 | `0x415de3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x415de3` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x415de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x415de7` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000158, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x415ded` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000b4, 4), (unique, 0x10000150, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x415def` | **INT2FLOAT** | `(unique, 0x10000180, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 64 | `0x415df7` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000180, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x415e01` | **INT2FLOAT** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 66 | `0x415e05` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x1000018c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x415e0b` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x415e0b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x415e0b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x415e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x415e17` | **INT2FLOAT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 72 | `0x415e1b` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000198, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x415e27` | **FLOAT_ABS** | `(unique, 0x10000148, 4)` | `(unique, 0x100000c0, 4)` | Floating-point absolute value |
| | | | | | |
| 74 | `0x415e2f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000148, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x415e32` | **CBRANCH** | `` | `(ram, 0x415f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x415e3e` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000078, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x415e46` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000084, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x415e4e` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000094, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x415e5a` | **FLOAT_SUB** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a4, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x415e6c` | **FLOAT_SUB** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x415e82` | **FLOAT_SUB** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f0, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x415e92` | **FLOAT_SUB** | `(unique, 0x10000208, 4)` | `(unique, 0x1000017c, 4), (unique, 0x100001b8, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x415e9e` | **FLOAT_SUB** | `(unique, 0x10000268, 4)` | `(unique, 0x10000188, 4), (unique, 0x100001e0, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x415ea6` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000194, 4), (unique, 0x100001fc, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x415eaa` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x415eb0` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000268, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x415eb4` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000244, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x415eb8` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000208, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x415ebc` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000238, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x415ecd` | **CBRANCH** | `` | `(ram, 0x415efa, 1), (unique, 0x1000041b, 1)` | Conditional branch based on boolean condition |
| 91 | `0x415ecd` | **FLOAT_LESSEQUAL** | `(unique, 0x1000041b, 1)` | `(unique, 0x10000220, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 92 | `0x415ed3` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x415edb` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x415edf` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000288, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x415ee5` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000018, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x415ee9` | **FLOAT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x100002f8, 4), (unique, 0x10000290, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x415eef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000220, 4), (unique, 0x1000029c, 4)` | Floating-point less-than |
| 98 | `0x415eef` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000220, 4), (unique, 0x1000029c, 4)` | Floating-point equality comparison |
| | | | | | |
| 99 | `0x415ef3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x415ef6` | **CBRANCH** | `` | `(ram, 0x415f01, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x415efa` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x415f00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 103 | `0x415f01` | **FLOAT_DIV** | `(unique, 0x100002ac, 4)` | `(unique, 0x10000220, 4), (unique, 0x1000029c, 4)` | Floating-point division |
| | | | | | |
| 104 | `0x415f09` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x10000018, 4), (unique, 0x100002ac, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x415f0f` | **FLOAT_MULT** | `(unique, 0x100002bc, 4)` | `(unique, 0x10000028, 4), (unique, 0x100002ac, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x415f19` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x10000034, 4), (unique, 0x100002ac, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x415f1f` | **FLOAT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100001b8, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x415f2d` | **FLOAT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100001e0, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x415f39` | **FLOAT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100001fc, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x415f41` | **BRANCH** | `` | `(ram, 0x415f97, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x415f47` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000078, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x415f4d` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000084, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x415f53` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000094, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x415f5d` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f0, 4)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x415f6f` | **FLOAT_SUB** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f8, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x415f87` | **FLOAT_SUB** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000100, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x415f93` | **COPY** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000138, 4)` | Direct copy/assignment of a value |
| 118 | `0x415f93` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| 119 | `0x415f93` | **COPY** | `(unique, 0x100004a4, 4)` | `(unique, 0x1000033a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x415f97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x415f97` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x100002e4, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x10000322, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x1000032e, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x100001b8, 4), (unique, 0x1000049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100004a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100004a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(unique, 0x100002bc, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x415f97` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(unique, 0x100002c8, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x415f97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x84, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x415f9e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 132 | `0x415f9e` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(stack, 0x8c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 133 | `0x415f9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 134 | `0x415f9e` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x415f9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x415fa2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 137 | `0x415fa2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 138 | `0x415fa9` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 139 | `0x415fa9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x415fa9` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x415fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x415fad` | **INT2FLOAT** | `(unique, 0x1000034e, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 143 | `0x415fb1` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x415fb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x415fb1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x415fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x415fb5` | **FLOAT_MULT** | `(unique, 0x1000034a, 4)` | `(unique, 0x1000034e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x415fc3` | **INT2FLOAT** | `(unique, 0x1000035e, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 149 | `0x415fcb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x415fcb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x415fcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x84, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x415fd2` | **FLOAT_MULT** | `(unique, 0x1000035a, 4)` | `(unique, 0x1000035e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x415fd8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 154 | `0x415fd8` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(stack, 0x8c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 155 | `0x415fd8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x415fdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x415fdb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x415fe2` | **INT2FLOAT** | `(unique, 0x1000036a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 159 | `0x415fea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x415fea` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 161 | `0x415fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x415fee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x415fee` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x415fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x415ff2` | **FLOAT_MULT** | `(unique, 0x10000366, 4)` | `(unique, 0x1000036a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x415ffc` | **INT2FLOAT** | `(unique, 0x1000037a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 167 | `0x416004` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x416009` | **FLOAT_MULT** | `(unique, 0x10000376, 4)` | `(unique, 0x1000037a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x416013` | **INT2FLOAT** | `(unique, 0x1000038a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 170 | `0x41601b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x416020` | **FLOAT_MULT** | `(unique, 0x10000386, 4)` | `(unique, 0x1000038a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x416027` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x416033` | **INT2FLOAT** | `(unique, 0x1000039e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 174 | `0x416037` | **FLOAT_MULT** | `(unique, 0x1000039a, 4)` | `(unique, 0x1000039e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x416044` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415730, 8), (unique, 0x7600, 4), (stack, 0x84, 4)...` | Direct function call |
| 176 | `0x416044` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x416044` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000004c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x416044` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000078, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x416044` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000084, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x416044` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000094, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x416044` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000018, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x416044` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000028, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x416044` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000034, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x416044` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x416044` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x416044` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x416044` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x416044` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x416044` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x416044` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x416044` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x416044` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x416044` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x416044` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x416044` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x1000017c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x416044` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x10000188, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x416044` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x10000194, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x416044` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x1000034a, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x416044` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x1000035a, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x416044` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x10000366, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x416044` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x10000376, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x416044` | **INDIRECT** | `(stack, 0x70, 4)` | `(unique, 0x10000386, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x416044` | **INDIRECT** | `(stack, 0x74, 4)` | `(unique, 0x1000039a, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x416044` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x416044` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x416044` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x416044` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x416044` | **COPY** | `(unique, 0x10000498, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x41604c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x41604e` | **CBRANCH** | `` | `(ram, 0x4160b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x416058` | **FLOAT_MULT** | `(unique, 0x100003aa, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x41605d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x416062` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x41606b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x416070` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x416075` | **CALL** | `(unique, 0x100004c4, 10)` | `(ram, 0x415a40, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 217 | `0x416075` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x416075` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x416075` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x416075` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x416075` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x416075` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x416075` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x416075` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x416075` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x416075` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x416075` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x416075` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x416075` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x416075` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x416075` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x416075` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x416075` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x416075` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x416075` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x416075` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x416075` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x416075` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x416075` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x416075` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x416075` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x416075` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x416075` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x416075` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x416075` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x416075` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x416075` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x416075` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x416075` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004c4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x41607a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100003aa, 4)` | P-code operation |
| 251 | `0x41607a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 252 | `0x416086` | **CBRANCH** | `` | `(ram, 0x4160b0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x416089` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x41608e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x416093` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x416098` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x41609d` | **CALL** | `(unique, 0x100004ce, 10)` | `(ram, 0x415a40, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 258 | `0x41609d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x41609d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x41609d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x41609d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x41609d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x41609d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x41609d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x41609d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x41609d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x41609d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x41609d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x41609d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x41609d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x41609d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x41609d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x41609d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x41609d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x41609d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x41609d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x41609d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x41609d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x41609d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x41609d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x41609d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x41609d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x41609d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x41609d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x41609d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x41609d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x41609d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x41609d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x41609d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x41609d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4160a2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100003aa, 4)` | P-code operation |
| 292 | `0x4160a2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 293 | `0x4160ae` | **CBRANCH** | `` | `(ram, 0x4160b7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4160b0` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x4160b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 296 | `0x4160b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x4160bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x4160c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x4160c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x4160cc` | **CALL** | `(unique, 0x100004d8, 10)` | `(ram, 0x415a40, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 301 | `0x4160cc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4160cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4160cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4160cc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4160cc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4160cc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4160cc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4160cc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4160cc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4160cc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4160cc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4160cc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4160cc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4160cc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4160cc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4160cc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4160cc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4160cc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4160cc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4160cc` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4160cc` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4160cc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4160cc` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4160cc` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4160cc` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4160cc` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4160cc` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4160cc` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4160cc` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4160cc` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4160cc` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4160cc` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4160cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004d8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4160d1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100003aa, 4)` | P-code operation |
| 335 | `0x4160d1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 336 | `0x4160dd` | **CBRANCH** | `` | `(ram, 0x4160e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x4160df` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4160e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 339 | `0x4160e9` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x4160ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |