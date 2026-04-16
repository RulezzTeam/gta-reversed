# P-code Listing: `FUN_006f2f40`

> **Function:** `FUN_006f2f40` | **Entry:** `0x6f2f40` | **Total ops:** 288

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_007200b0` | `0x7200b0` | — | [method.md](../FUN_007200b0_0x7200b0/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float * | float | — |
| uint | uint | — |
| short * | short | — |
| bool | bool | — |
| byte | byte | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2f4f` | **CALL** | `(unique, 0x10000260, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 1 | `0x6f2f4f` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6f2f4f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6f2f4f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6f2f4f` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6f2f4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6f2f4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6f2f4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f2f4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6f2f54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6f2f54` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6f2f54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6f2f58` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6f2f58` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6f2f58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6f2f60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6f2f60` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6f2f60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6f2f64` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x6f2f6f` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000030, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x6f2f75` | **COPY** | `(unique, 0x100001ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6f2f7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x6f2f7d` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0x1000002c, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x6f2f85` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x6f2f8d` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x1000004c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x6f2f97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6f2f97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x6f2f9a` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0x10000048, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x6f2fa2` | **INT2FLOAT** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 29 | `0x6f2fa6` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x6f2fb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6f2fb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6f2fb3` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000060, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x6f2fb7` | **FLOAT_ABS** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4)` | Floating-point absolute value |
| | | | | | |
| 34 | `0x6f2fb9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000070, 4)` | Test whether floating-point value is NaN |
| 35 | `0x6f2fb9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 36 | `0x6f2fb9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000070, 4), (const, 0x42480000, 4)` | Floating-point equality comparison |
| 37 | `0x6f2fb9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001c7, 2), (const, 0x8, 4)` | Left bit shift |
| 38 | `0x6f2fb9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6f2fb9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 40 | `0x6f2fb9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 41 | `0x6f2fb9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6f2fb9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 43 | `0x6f2fb9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 44 | `0x6f2fb9` | **INT_ZEXT** | `(unique, 0x100001c7, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x6f2fbf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000264, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6f2fbf` | **CAST** | `(unique, 0x10000264, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6f2fc1` | **INT_NOTEQUAL** | `(unique, 0x1000018d, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x6f2fc4` | **CBRANCH** | `` | `(ram, 0x6f30e4, 1), (unique, 0x100001cf, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6f2fc4` | **BOOL_OR** | `(unique, 0x100001cf, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000018d, 1)` | Boolean OR |
| | | | | | |
| 50 | `0x6f2fce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x6f2fd4` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x6f2fdc` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x6f2fe0` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000009c, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x6f2fe2` | **FLOAT_SQRT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000090, 4)` | Floating-point square root |
| | | | | | |
| 55 | `0x6f2fe8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 56 | `0x6f2fe8` | **CBRANCH** | `` | `(ram, 0x6f30b5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6f2fee` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x6f2ff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x6f2ff1` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f2ff1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000208, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6f2ff8` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 62 | `0x6f2ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6f2ff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 64 | `0x6f2ff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6f2ffc` | **CBRANCH** | `` | `(ram, 0x6f30b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6f3008` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(ram, 0xb6f11c, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x6f3017` | **CBRANCH** | `` | `(ram, 0x6f30b5, 1), (unique, 0x100001ec, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6f3017` | **FLOAT_LESS** | `(unique, 0x100001ec, 1)` | `(unique, 0x10000098, 4), (unique, 0x100001d8, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x6f302f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x6f3041` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 71 | `0x6f3041` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f3041` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f3041` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f3041` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f3041` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000254, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f3041` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6f3041` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000025c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6f3041` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| 79 | `0x6f3041` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| 80 | `0x6f3041` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6f3046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x6f3048` | **CBRANCH** | `` | `(ram, 0x6f30b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x6f304a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6f304a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x6f304a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6f304e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6f304e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x6f304e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6f3052` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6f3052` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x6f3052` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6f305f` | **INT2FLOAT** | `(unique, 0x100000d4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 93 | `0x6f3069` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000d4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x6f3073` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 95 | `0x6f3081` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x6f308b` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 97 | `0x6f3096` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000ec, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x6f30a7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7200b0, 8), (unique, 0x100000d0, 4), (unique, 0x1...` | Direct function call |
| 99 | `0x6f30a7` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f30a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6f30a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6f30a7` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6f30a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000d0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6f30a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000dc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6f30a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000e8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x6f30af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x6f30b1` | **CBRANCH** | `` | `(ram, 0x6f30b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6f30b3` | **COPY** | `(unique, 0x100001fe, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x6f30b5` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6f30b5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6f30b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6f30b5` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6f30b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6f30b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6f30b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6f30b5` | **MULTIEQUAL** | `(unique, 0x100001fd, 1)` | `(unique, 0x100001ff, 1), (unique, 0x100001ff, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x6f30bb` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(ram, 0xb6f11c, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x6f30c9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000098, 4)` | Test whether floating-point value is NaN |
| 119 | `0x6f30c9` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100001f5, 4)` | Test whether floating-point value is NaN |
| 120 | `0x6f30c9` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 121 | `0x6f30c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000098, 4), (unique, 0x100001f5, 4)` | Floating-point less-than |
| 122 | `0x6f30c9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000098, 4), (unique, 0x100001f5, 4)` | Floating-point equality comparison |
| 123 | `0x6f30c9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x6f30c9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 125 | `0x6f30c9` | **INT_OR** | `(unique, 0x10000247, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000024a, 1)` | Bitwise OR |
| 126 | `0x6f30c9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x6f30c9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 128 | `0x6f30c9` | **INT_OR** | `(unique, 0x1000023c, 1)` | `(unique, 0x10000247, 1), (unique, 0x10000248, 1)` | Bitwise OR |
| | | | | | |
| 129 | `0x6f30d2` | **CBRANCH** | `` | `(ram, 0x6f30ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6f30d2` | **SUBPIECE** | `(unique, 0x10000248, 1)` | `(unique, 0x1000024c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x6f30d2` | **SUBPIECE** | `(unique, 0x1000024a, 1)` | `(unique, 0x1000024e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x6f30d2` | **INT_RIGHT** | `(unique, 0x1000024c, 2)` | `(unique, 0x1000026c, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x6f30d2` | **INT_RIGHT** | `(unique, 0x1000024e, 2)` | `(unique, 0x1000026a, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x6f30d2` | **CAST** | `(unique, 0x1000026a, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 135 | `0x6f30d2` | **CAST** | `(unique, 0x1000026c, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6f30d6` | **CBRANCH** | `` | `(ram, 0x6f30ec, 1), (unique, 0x100001fd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6f30d8` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027e, 4), (const, 0xd, 4)` | Integer addition |
| 138 | `0x6f30d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6f30d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000023d, 2)` | Zero-extend integer to a larger bit-width |
| 140 | `0x6f30d8` | **PIECE** | `(unique, 0x1000023d, 2)` | `(unique, 0x1000023c, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 141 | `0x6f30d8` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 142 | `0x6f30d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6f30db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 144 | `0x6f30db` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 145 | `0x6f30dd` | **CBRANCH** | `` | `(ram, 0x6f30e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6f30df` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 147 | `0x6f30df` | **INT_ZEXT** | `(unique, 0x10000104, 4)` | `(unique, 0x1000023f, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x6f30df` | **PIECE** | `(unique, 0x1000023f, 2)` | `(unique, 0x1000023c, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 149 | `0x6f30e1` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000286, 4), (const, 0xd, 4)` | Integer addition |
| 150 | `0x6f30e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 151 | `0x6f30e1` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 152 | `0x6f30e1` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f30e1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6f30e1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6f30e1` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6f30e1` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 157 | `0x6f30e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x6f30e4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 159 | `0x6f30e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6f30e4` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6f30e4` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6f30e4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6f30e4` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x6f30eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x6f30eb` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 166 | `0x6f30eb` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 167 | `0x6f30eb` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 168 | `0x6f30eb` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x6f30ec` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000241, 2)` | Zero-extend integer to a larger bit-width |
| 170 | `0x6f30ec` | **PIECE** | `(unique, 0x10000241, 2)` | `(unique, 0x1000023c, 1), (ram, 0xc279d0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 171 | `0x6f30f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc279d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x6f30f3` | **CBRANCH** | `` | `(ram, 0x6f317f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6f30f9` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (const, 0xd, 4)` | Integer addition |
| 174 | `0x6f30f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6f30f9` | **CAST** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 176 | `0x6f30f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6f30fc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 178 | `0x6f30fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x6f30ff` | **CBRANCH** | `` | `(ram, 0x6f30e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6f3101` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6f3101` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 182 | `0x6f3101` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x6f310f` | **INT2FLOAT** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 184 | `0x6f3113` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000120, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x6f3119` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000114, 4)` | Test whether floating-point value is NaN |
| 186 | `0x6f3119` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000114, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 187 | `0x6f3119` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000114, 4), (const, 0x446d8000, 4)` | Floating-point equality comparison |
| 188 | `0x6f3119` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001c9, 2), (const, 0x8, 4)` | Left bit shift |
| 189 | `0x6f3119` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x6f3119` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 191 | `0x6f3119` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 192 | `0x6f3119` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x6f3119` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 194 | `0x6f3119` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 195 | `0x6f3119` | **INT_ZEXT** | `(unique, 0x100001c9, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 196 | `0x6f3124` | **CBRANCH** | `` | `(ram, 0x6f312a, 1), (unique, 0x10000243, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6f3124` | **BOOL_NEGATE** | `(unique, 0x10000243, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 198 | `0x6f3126` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x6f3128` | **CBRANCH** | `` | `(ram, 0x6f3187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6f312a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000114, 4)` | Test whether floating-point value is NaN |
| 201 | `0x6f312a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000114, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 202 | `0x6f312a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000114, 4), (const, 0x446d8000, 4)` | Floating-point equality comparison |
| 203 | `0x6f312a` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x6f312a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 205 | `0x6f312a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x6f312a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 207 | `0x6f312a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 208 | `0x6f312a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x6f312a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 210 | `0x6f312a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 211 | `0x6f3130` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000017c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 212 | `0x6f3135` | **CBRANCH** | `` | `(ram, 0x6f313b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6f3137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x6f3139` | **CBRANCH** | `` | `(ram, 0x6f3189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x6f313f` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x100001f5, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x6f3145` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000130, 4)` | Test whether floating-point value is NaN |
| 217 | `0x6f3145` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000098, 4)` | Test whether floating-point value is NaN |
| 218 | `0x6f3145` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 219 | `0x6f3145` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000130, 4), (unique, 0x10000098, 4)` | Floating-point less-than |
| 220 | `0x6f3145` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000130, 4), (unique, 0x10000098, 4)` | Floating-point equality comparison |
| 221 | `0x6f3145` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001cb, 2), (const, 0x8, 4)` | Left bit shift |
| 222 | `0x6f3145` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x6f3145` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 224 | `0x6f3145` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 225 | `0x6f3145` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x6f3145` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 227 | `0x6f3145` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 228 | `0x6f3145` | **INT_ZEXT** | `(unique, 0x100001cb, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 229 | `0x6f3149` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000276, 2)` | Zero-extend integer to a larger bit-width |
| 230 | `0x6f3149` | **CAST** | `(unique, 0x10000276, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6f314b` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001ae, 1)` | Boolean OR |
| 232 | `0x6f314b` | **INT_NOTEQUAL** | `(unique, 0x100001ae, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x6f314e` | **CBRANCH** | `` | `(ram, 0x6f3155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6f3150` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 235 | `0x6f3150` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x6f3153` | **CBRANCH** | `` | `(ram, 0x6f30e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x6f3157` | **CALL** | `(unique, 0x10000278, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 238 | `0x6f3157` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6f3157` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6f3157` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6f3157` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6f3157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6f3157` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6f3157` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6f3157` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6f3160` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6f3160` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000054, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 248 | `0x6f3160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x6f316a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 250 | `0x6f316a` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x6f316c` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000150, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x6f316e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000158, 4)` | Test whether floating-point value is NaN |
| 253 | `0x6f316e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000158, 4), (const, 0x0, 4)` | Floating-point less-than |
| 254 | `0x6f316e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000158, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 255 | `0x6f316e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001cd, 2), (const, 0x8, 4)` | Left bit shift |
| 256 | `0x6f316e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x6f316e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 258 | `0x6f316e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 259 | `0x6f316e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x6f316e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 261 | `0x6f316e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 262 | `0x6f316e` | **INT_ZEXT** | `(unique, 0x100001cd, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x6f3174` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000027c, 2)` | Zero-extend integer to a larger bit-width |
| 264 | `0x6f3174` | **CAST** | `(unique, 0x1000027c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6f3176` | **INT_NOTEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x6f3179` | **CBRANCH** | `` | `(ram, 0x6f30e4, 1), (unique, 0x10000205, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6f3179` | **BOOL_OR** | `(unique, 0x10000205, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001ba, 1)` | Boolean OR |
| | | | | | |
| 268 | `0x6f317f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x6f317f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 270 | `0x6f317f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6f317f` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6f317f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6f317f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6f317f` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6f317f` | **INT_RIGHT** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 276 | `0x6f3186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x6f3186` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 278 | `0x6f3186` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 279 | `0x6f3186` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 280 | `0x6f3186` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x6f3189` | **MULTIEQUAL** | `(unique, 0x1000017c, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x6f318a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x6f3190` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x6f3190` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 285 | `0x6f3190` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 286 | `0x6f3190` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 287 | `0x6f3190` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |