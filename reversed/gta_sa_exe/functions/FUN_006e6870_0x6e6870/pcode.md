# P-code Listing: `FUN_006e6870`

> **Function:** `FUN_006e6870` | **Entry:** `0x6e6870` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e687a` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0xc, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x6e6887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 2 | `0x6e6887` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e6887` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e6887` | **INT_MULT** | `(unique, 0x100001cc, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 5 | `0x6e6887` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4), (unique, 0x100001cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6e689b` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(stack, 0x14, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x6e68a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 8 | `0x6e68a2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e68a2` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e68a2` | **INT_MULT** | `(unique, 0x100001d4, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 11 | `0x6e68a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6e68a8` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 13 | `0x6e68b0` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x6e68b4` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6e68ba` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x6e68c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x6e68c0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e68c0` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e68c0` | **INT_MULT** | `(unique, 0x100001dc, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 20 | `0x6e68c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4), (unique, 0x100001dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6e68c6` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 22 | `0x6e68ce` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x14, 4), (unique, 0x10000110, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x6e68d0` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6e68d6` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x6e68e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x6e68e0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e68e0` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e68e0` | **INT_MULT** | `(unique, 0x100001e4, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 29 | `0x6e68e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4), (unique, 0x100001e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6e68e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc28c000...` | Store value to memory address |
| 31 | `0x6e68e6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e68e6` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e68e6` | **INT_MULT** | `(unique, 0x100001ec, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 34 | `0x6e68e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4), (unique, 0x100001ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6e68ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff50505...` | Store value to memory address |
| 36 | `0x6e68ec` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e68ec` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e68ec` | **INT_MULT** | `(unique, 0x100001f4, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 39 | `0x6e68ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4), (unique, 0x100001f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6e68f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x6e68f4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e68f4` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e68f4` | **INT_MULT** | `(unique, 0x100001fc, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 44 | `0x6e68f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4), (unique, 0x100001fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6e6902` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(stack, 0x18, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x6e690c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 47 | `0x6e690c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6e690c` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e690c` | **INT_MULT** | `(unique, 0x10000204, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 50 | `0x6e690c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4), (unique, 0x10000204, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6e6912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x6e6912` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e6912` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e6912` | **INT_MULT** | `(unique, 0x1000020c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 55 | `0x6e6912` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4), (unique, 0x1000020c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6e691a` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000110, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x6e691e` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x6e6924` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x6e6932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 60 | `0x6e6932` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e6932` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e6932` | **INT_MULT** | `(unique, 0x10000214, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 63 | `0x6e6932` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000214, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6e6938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc28c000...` | Store value to memory address |
| 65 | `0x6e6938` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e6938` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e6938` | **INT_MULT** | `(unique, 0x1000021c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 68 | `0x6e6938` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4), (unique, 0x1000021c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6e6942` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff50505...` | Store value to memory address |
| 70 | `0x6e6942` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e6942` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e6942` | **INT_MULT** | `(unique, 0x10000224, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 73 | `0x6e6942` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000224, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6e6948` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(stack, 0x10, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x6e6952` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 76 | `0x6e6952` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e6952` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e6952` | **INT_MULT** | `(unique, 0x1000022c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 79 | `0x6e6952` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4), (unique, 0x1000022c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x6e6958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 81 | `0x6e6958` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e6958` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e6958` | **INT_MULT** | `(unique, 0x10000234, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 84 | `0x6e6958` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4), (unique, 0x10000234, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6e6962` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000007c, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x6e6966` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6e696c` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x6e6972` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 89 | `0x6e6972` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6e6972` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e6972` | **INT_MULT** | `(unique, 0x1000023c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 92 | `0x6e6972` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4), (unique, 0x1000023c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x6e6978` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x6e6978` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e6978` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e6978` | **INT_MULT** | `(unique, 0x10000244, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 97 | `0x6e6978` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4), (unique, 0x10000244, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x6e6982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc28c000...` | Store value to memory address |
| 99 | `0x6e6982` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e6982` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e6982` | **INT_MULT** | `(unique, 0x1000024c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 102 | `0x6e6982` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4), (unique, 0x1000024c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x6e6988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff50505...` | Store value to memory address |
| 104 | `0x6e6988` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e6988` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e6988` | **INT_MULT** | `(unique, 0x10000254, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 107 | `0x6e6988` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4), (unique, 0x10000254, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6e698e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 109 | `0x6e698e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e698e` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e698e` | **INT_MULT** | `(unique, 0x1000025c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 112 | `0x6e698e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4), (unique, 0x1000025c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6e6998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 114 | `0x6e6998` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6e6998` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e6998` | **INT_MULT** | `(unique, 0x10000264, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 117 | `0x6e6998` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4), (unique, 0x10000264, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6e699e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 119 | `0x6e699e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e699e` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e699e` | **INT_MULT** | `(unique, 0x1000026c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 122 | `0x6e699e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4), (unique, 0x1000026c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6e69a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 124 | `0x6e69a8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e69a8` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e69a8` | **INT_MULT** | `(unique, 0x10000274, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 127 | `0x6e69a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4), (unique, 0x10000274, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6e69ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc28c000...` | Store value to memory address |
| 129 | `0x6e69ae` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e69ae` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e69ae` | **INT_MULT** | `(unique, 0x1000027c, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 132 | `0x6e69ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4), (unique, 0x1000027c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6e69b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff50505...` | Store value to memory address |
| 134 | `0x6e69b4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e69b4` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e69b4` | **INT_MULT** | `(unique, 0x10000284, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 137 | `0x6e69b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4), (unique, 0x10000284, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6e69bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 139 | `0x6e69bf` | **SUBPIECE** | `(register, 0x4, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x6e69bf` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e69bf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000154, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x6e69c7` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 143 | `0x6e69ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 144 | `0x6e69ca` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e69ca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000158, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x6e69d2` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x4, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 147 | `0x6e69d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 148 | `0x6e69d5` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e69d5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015c, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6e69dd` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x4, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 151 | `0x6e69e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 152 | `0x6e69e0` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e69e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000160, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x6e69e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 155 | `0x6e69e8` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e69e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000164, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x6e69f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 158 | `0x6e69f0` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e69f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000168, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x6e69f8` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc4b950, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 161 | `0x6e69fb` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b954, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 162 | `0x6e69ff` | **COPY** | `(ram, 0xc4b950, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6e6a05` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6e6a0b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 165 | `0x6e6a0b` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 166 | `0x6e6a0b` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |