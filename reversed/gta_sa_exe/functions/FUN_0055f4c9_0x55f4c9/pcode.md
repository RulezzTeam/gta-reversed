# P-code Listing: `FUN_0055f4c9`

> **Function:** `FUN_0055f4c9` | **Entry:** `0x55f4c9` | **Total ops:** 418

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f4cd` | **INT2FLOAT** | `(unique, 0x10000000, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1 | `0x55f4d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000000...` | Store value to memory address |
| | | | | | |
| 2 | `0x55f4d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x55f4d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x55f4d3` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000210, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x55f4d3` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0xb7c310, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x55f4d3` | **CAST** | `(unique, 0x10000210, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x55f4de` | **INT2FLOAT** | `(unique, 0x10000004, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 8 | `0x55f4e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 9 | `0x55f4e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x55f4e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55f4e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x55f4e5` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000211, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x55f4e5` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0xb7c258, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x55f4e5` | **CAST** | `(unique, 0x10000211, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x55f4f0` | **INT2FLOAT** | `(unique, 0x10000008, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 16 | `0x55f4f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x55f4f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x55f4f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55f4f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x55f4f7` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000212, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x55f4f7` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0xb7c1a0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x55f4f7` | **CAST** | `(unique, 0x10000212, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x55f502` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 24 | `0x55f506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x55f506` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x55f509` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x55f509` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x55f509` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000213, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x55f509` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0xb7c0e8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x55f509` | **CAST** | `(unique, 0x10000213, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x55f514` | **INT2FLOAT** | `(unique, 0x10000010, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 32 | `0x55f518` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x55f518` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x55f51b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x55f51b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x55f51b` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000214, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x55f51b` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0xb7c030, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x55f51b` | **CAST** | `(unique, 0x10000214, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x55f526` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 40 | `0x55f52a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x55f52a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x55f52d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x55f52d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x55f52d` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0xb7bf78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x55f535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000216, 4), (register, 0x...` | Store value to memory address |
| 46 | `0x55f535` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000215, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x55f535` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x55f535` | **CAST** | `(unique, 0x10000215, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 49 | `0x55f535` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x55f539` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x55f539` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x55f539` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0xb7bec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x55f541` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000021a, 4), (const, 0x26, 4)` | Integer addition |
| 54 | `0x55f541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 55 | `0x55f541` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000222, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x55f541` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 57 | `0x55f541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| 58 | `0x55f541` | **CAST** | `(unique, 0x10000222, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x55f545` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x55f545` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x55f545` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xb7be08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x55f54d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000224, 4), (register, 0x...` | Store value to memory address |
| 63 | `0x55f54d` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000223, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x55f54d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x55f54d` | **CAST** | `(unique, 0x10000223, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 66 | `0x55f54d` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x55f551` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55f551` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x55f551` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xb7bd50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x55f559` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (const, 0x2a, 4)` | Integer addition |
| 71 | `0x55f559` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 72 | `0x55f559` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000230, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x55f559` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 74 | `0x55f559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| 75 | `0x55f559` | **CAST** | `(unique, 0x10000230, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x55f55d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x55f55d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x55f55d` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0xb7bc98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x55f565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000232, 4), (register, 0x...` | Store value to memory address |
| 80 | `0x55f565` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000231, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x55f565` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x55f565` | **CAST** | `(unique, 0x10000231, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 83 | `0x55f565` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x55f569` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x55f569` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x55f569` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xb7bbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x55f571` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (const, 0x2e, 4)` | Integer addition |
| 88 | `0x55f571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 89 | `0x55f571` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000023e, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x55f571` | **CAST** | `(unique, 0x10000236, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 91 | `0x55f571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 92 | `0x55f571` | **CAST** | `(unique, 0x1000023e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x55f575` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x55f575` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x55f575` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0xb7bb28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x55f57d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000240, 4), (register, 0x...` | Store value to memory address |
| 97 | `0x55f57d` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000023f, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x55f57d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x55f57d` | **CAST** | `(unique, 0x1000023f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 100 | `0x55f57d` | **CAST** | `(unique, 0x10000240, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x55f581` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x55f581` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x55f581` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xb7ba70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x55f589` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (const, 0x32, 4)` | Integer addition |
| 105 | `0x55f589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 106 | `0x55f589` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000024c, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x55f589` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 108 | `0x55f589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| 109 | `0x55f589` | **CAST** | `(unique, 0x1000024c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x55f58d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x55f58d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x55f58d` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0xb7b9b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x55f595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4), (register, 0x...` | Store value to memory address |
| 114 | `0x55f595` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000024d, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x55f595` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x55f595` | **CAST** | `(unique, 0x1000024d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 117 | `0x55f595` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x55f599` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x55f599` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x55f599` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xb7b900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x55f5a1` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (const, 0x36, 4)` | Integer addition |
| 122 | `0x55f5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 123 | `0x55f5a1` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000025a, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x55f5a1` | **CAST** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 125 | `0x55f5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| 126 | `0x55f5a1` | **CAST** | `(unique, 0x1000025a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x55f5a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x55f5a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x55f5a5` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xb7b848, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x55f5ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4), (register, 0x...` | Store value to memory address |
| 131 | `0x55f5ad` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000025b, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x55f5ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x55f5ad` | **CAST** | `(unique, 0x1000025b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 134 | `0x55f5ad` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x55f5b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x55f5b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x55f5b1` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xb7b790, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x55f5b9` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (const, 0x3a, 4)` | Integer addition |
| 139 | `0x55f5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 140 | `0x55f5b9` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000268, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x55f5b9` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 142 | `0x55f5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| 143 | `0x55f5b9` | **CAST** | `(unique, 0x10000268, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x55f5bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x55f5bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x55f5bd` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000269, 1)` | Sign-extend integer to a larger bit-width |
| 147 | `0x55f5bd` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0xb7b6d8, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x55f5bd` | **CAST** | `(unique, 0x10000269, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x55f5c8` | **INT2FLOAT** | `(unique, 0x10000018, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 150 | `0x55f5cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 151 | `0x55f5cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x55f5cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x55f5cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x55f5cf` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000026a, 1)` | Sign-extend integer to a larger bit-width |
| 155 | `0x55f5cf` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0xb7b620, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x55f5cf` | **CAST** | `(unique, 0x1000026a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x55f5da` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 158 | `0x55f5de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 159 | `0x55f5de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x55f5e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x55f5e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x55f5e1` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000026b, 1)` | Sign-extend integer to a larger bit-width |
| 163 | `0x55f5e1` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0xb7b568, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x55f5e1` | **CAST** | `(unique, 0x1000026b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x55f5ec` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 166 | `0x55f5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 167 | `0x55f5f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x55f5f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x55f5f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x55f5f3` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xb7b4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x55f5fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026d, 4), (register, 0x...` | Store value to memory address |
| 172 | `0x55f5fb` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000026c, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x55f5fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x55f5fb` | **CAST** | `(unique, 0x1000026c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 175 | `0x55f5fb` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x55f5ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x55f5ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x55f5ff` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xb7b3f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x55f607` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x4a, 4)` | Integer addition |
| 180 | `0x55f607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 181 | `0x55f607` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000279, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x55f607` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 183 | `0x55f607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| 184 | `0x55f607` | **CAST** | `(unique, 0x10000279, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x55f60b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x55f60b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x55f60b` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xb7b340, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x55f613` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027b, 4), (register, 0x...` | Store value to memory address |
| 189 | `0x55f613` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x1000027a, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x55f613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x55f613` | **CAST** | `(unique, 0x1000027a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 192 | `0x55f613` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x55f617` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 194 | `0x55f617` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 195 | `0x55f617` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000027f, 4)` | Load value from memory address |
| 196 | `0x55f617` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 197 | `0x55f617` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0xb7b1d0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x55f617` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x55f623` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 200 | `0x55f627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 201 | `0x55f627` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x55f62a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 203 | `0x55f62a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 204 | `0x55f62a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000283, 4)` | Load value from memory address |
| 205 | `0x55f62a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 206 | `0x55f62a` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0xb7b060, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x55f62a` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x55f636` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 209 | `0x55f63a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 210 | `0x55f63a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x55f63d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x55f63d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x55f63d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000287, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x55f63d` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0xb7afa8, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x55f63d` | **CAST** | `(unique, 0x10000287, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x55f648` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 217 | `0x55f64c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 218 | `0x55f64c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x55f64f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x55f64f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x55f64f` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0xb7aef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x55f657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000289, 4), (register, 0x...` | Store value to memory address |
| 223 | `0x55f657` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000288, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x55f657` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x55f657` | **CAST** | `(unique, 0x10000288, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 226 | `0x55f657` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x55f65b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x55f65b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x55f65b` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0xb7ae38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x55f663` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x1000028d, 4), (const, 0x5e, 4)` | Integer addition |
| 231 | `0x55f663` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 232 | `0x55f663` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000295, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x55f663` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 234 | `0x55f663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| 235 | `0x55f663` | **CAST** | `(unique, 0x10000295, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x55f667` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x55f667` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x55f667` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0xb7ad80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x55f66f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000297, 4), (register, 0x...` | Store value to memory address |
| 240 | `0x55f66f` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000296, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x55f66f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x55f66f` | **CAST** | `(unique, 0x10000296, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 243 | `0x55f66f` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x55f673` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x55f673` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x55f673` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xb7acc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x55f67b` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x62, 4)` | Integer addition |
| 248 | `0x55f67b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 249 | `0x55f67b` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x100002a3, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x55f67b` | **CAST** | `(unique, 0x1000029b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 251 | `0x55f67b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| 252 | `0x55f67b` | **CAST** | `(unique, 0x100002a3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x55f67f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x55f67f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x55f67f` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0xb7ac10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x55f687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4), (register, 0x...` | Store value to memory address |
| 257 | `0x55f687` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x100002a4, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x55f687` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x55f687` | **CAST** | `(unique, 0x100002a4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 260 | `0x55f687` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x55f68b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000188, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 262 | `0x55f68b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 263 | `0x55f68b` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0xb7ab58, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x55f68b` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 265 | `0x55f694` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (const, 0x66, 4)` | Integer addition |
| 266 | `0x55f694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 267 | `0x55f694` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x100002b1, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x55f694` | **CAST** | `(unique, 0x100002a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 269 | `0x55f694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| 270 | `0x55f694` | **CAST** | `(unique, 0x100002b1, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x55f698` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ac, 4), (unique, 0x1000018c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 272 | `0x55f698` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 273 | `0x55f698` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b2, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x55f698` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xb7aaa0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x55f698` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 276 | `0x55f698` | **CAST** | `(unique, 0x100002b2, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x55f6a5` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 278 | `0x55f6a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 279 | `0x55f6a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x55f6ac` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000194, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 281 | `0x55f6ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 282 | `0x55f6ac` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b3, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x55f6ac` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xb7a9e8, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x55f6ac` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 285 | `0x55f6ac` | **CAST** | `(unique, 0x100002b3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x55f6b8` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 287 | `0x55f6bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 288 | `0x55f6bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x55f6bf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a4, 4), (unique, 0x1000019c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 290 | `0x55f6bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 291 | `0x55f6bf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b4, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x55f6bf` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xb7a930, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x55f6bf` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 294 | `0x55f6bf` | **CAST** | `(unique, 0x100002b4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x55f6cb` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 296 | `0x55f6cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 297 | `0x55f6cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x55f6d2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100001a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 299 | `0x55f6d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 300 | `0x55f6d2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b5, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x55f6d2` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xb7a878, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x55f6d2` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 303 | `0x55f6d2` | **CAST** | `(unique, 0x100002b5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x55f6de` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 305 | `0x55f6e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 306 | `0x55f6e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x55f6e5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100001ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 308 | `0x55f6e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 309 | `0x55f6e5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b6, 1)` | Zero-extend integer to a larger bit-width |
| 310 | `0x55f6e5` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xb7a7c0, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x55f6e5` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 312 | `0x55f6e5` | **CAST** | `(unique, 0x100002b6, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x55f6f1` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 314 | `0x55f6f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 315 | `0x55f6f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x55f6f8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000098, 4), (unique, 0x100001b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 317 | `0x55f6f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 318 | `0x55f6f8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b7, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x55f6f8` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xb7a708, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x55f6f8` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 321 | `0x55f6f8` | **CAST** | `(unique, 0x100002b7, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x55f704` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 323 | `0x55f708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 324 | `0x55f708` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x55f70b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000094, 4), (unique, 0x100001bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 326 | `0x55f70b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 327 | `0x55f70b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b8, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x55f70b` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xb7a650, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x55f70b` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 330 | `0x55f70b` | **CAST** | `(unique, 0x100002b8, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x55f717` | **INT2FLOAT** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 332 | `0x55f71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 333 | `0x55f71b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x55f721` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000090, 4), (unique, 0x100001c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 335 | `0x55f721` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 336 | `0x55f721` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b9, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0x55f721` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xb7a598, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x55f721` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 339 | `0x55f721` | **CAST** | `(unique, 0x100002b9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x55f72d` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 341 | `0x55f731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 342 | `0x55f731` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x55f737` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008c, 4), (unique, 0x100001cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 344 | `0x55f737` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 345 | `0x55f737` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002ba, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x55f737` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xb7a4e0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x55f737` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 348 | `0x55f737` | **CAST** | `(unique, 0x100002ba, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x55f743` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 350 | `0x55f747` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 351 | `0x55f747` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x55f74d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000088, 4), (unique, 0x100001d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 353 | `0x55f74d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 354 | `0x55f74d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002bb, 1)` | Zero-extend integer to a larger bit-width |
| 355 | `0x55f74d` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xb7a428, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x55f74d` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 357 | `0x55f74d` | **CAST** | `(unique, 0x100002bb, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x55f759` | **INT2FLOAT** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 359 | `0x55f75d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 360 | `0x55f75d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x55f763` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000084, 4), (unique, 0x100001dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 362 | `0x55f763` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 363 | `0x55f763` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002bc, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x55f763` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xb7a370, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x55f763` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 366 | `0x55f763` | **CAST** | `(unique, 0x100002bc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x55f76f` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 368 | `0x55f773` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 369 | `0x55f773` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x55f779` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000080, 4), (unique, 0x100001e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 371 | `0x55f779` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 372 | `0x55f779` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002bd, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x55f779` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xb7a2b8, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x55f779` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 375 | `0x55f779` | **CAST** | `(unique, 0x100002bd, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x55f785` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 377 | `0x55f789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 378 | `0x55f789` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x55f78f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100001ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 380 | `0x55f78f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 381 | `0x55f78f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002be, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x55f78f` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xb7a200, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x55f78f` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 384 | `0x55f78f` | **CAST** | `(unique, 0x100002be, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x55f79b` | **INT2FLOAT** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 386 | `0x55f79f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 387 | `0x55f79f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x55f7a5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000078, 4), (unique, 0x100001f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 389 | `0x55f7a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 390 | `0x55f7a5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002bf, 1)` | Zero-extend integer to a larger bit-width |
| 391 | `0x55f7a5` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xb7a148, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x55f7a5` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| 393 | `0x55f7a5` | **CAST** | `(unique, 0x100002bf, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x55f7ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 395 | `0x55f7ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 396 | `0x55f7ad` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x55f7b3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000074, 4), (unique, 0x100001fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 398 | `0x55f7b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 399 | `0x55f7b3` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xb7a090, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x55f7b3` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 401 | `0x55f7bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4), (register, 0x...` | Store value to memory address |
| 402 | `0x55f7bc` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x100002c4, 1)` | Zero-extend integer to a larger bit-width |
| 403 | `0x55f7bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 404 | `0x55f7bc` | **CAST** | `(unique, 0x100002c4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 405 | `0x55f7bc` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x55f7c3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000204, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 407 | `0x55f7c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 408 | `0x55f7c3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x55f7c3` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xb79fd8, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x55f7c3` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 411 | `0x55f7cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 412 | `0x55f7cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x55f7da` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 414 | `0x55f7de` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x1000006c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x55f7e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 416 | `0x55f7e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x55f7ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |