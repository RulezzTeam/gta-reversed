# P-code Listing: `FUN_007555e0`

> **Function:** `FUN_007555e0` | **Entry:** `0x7555e0` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7555f0` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x7555fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x755601` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x755603` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x755603` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x75560d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x755616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x755618` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x75561a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x75561a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x75561d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x75561d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x755623` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x75562c` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x2, 4)` | Integer addition |
| 14 | `0x75562c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x75562c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x75562c` | **CAST** | `(unique, 0x10000147, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 17 | `0x75562c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x755637` | **INT2FLOAT** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x75563b` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000010, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x755641` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000000c, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x755643` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x755643` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x755643` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x755643` | **CAST** | `(unique, 0x1000014f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 25 | `0x755643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x75564a` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 27 | `0x75564e` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x1000001c, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x755654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x755654` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x75565a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x755663` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013b, 4)` | Load value from memory address |
| 32 | `0x755663` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x755663` | **CAST** | `(unique, 0x1000013b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x75566d` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 35 | `0x755671` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000020, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x755673` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x755673` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x755673` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x755673` | **CAST** | `(unique, 0x1000013f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 40 | `0x755673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x75567a` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 42 | `0x75567e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 43 | `0x75567e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x755684` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x755689` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000012f, 4)` | Load value from memory address |
| 46 | `0x755689` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x755689` | **CAST** | `(unique, 0x1000012f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x755694` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 49 | `0x755698` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000028, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x75569a` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x10000133, 4), (const, 0x2, 4)` | Integer addition |
| 51 | `0x75569a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x75569a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x75569a` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 54 | `0x75569a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7556a2` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 56 | `0x7556a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x7556a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7556ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x7556b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000123, 4)` | Load value from memory address |
| 60 | `0x7556b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x7556b5` | **CAST** | `(unique, 0x10000123, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7556bf` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 63 | `0x7556c3` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000038, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x7556c9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000034, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0x7556cb` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x7556cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7556cb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x7556cb` | **CAST** | `(unique, 0x10000127, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 69 | `0x7556cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7556d2` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 71 | `0x7556d6` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000044, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x7556dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x7556dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7556e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 75 | `0x7556e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000117, 4)` | Load value from memory address |
| 76 | `0x7556e7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x7556e7` | **CAST** | `(unique, 0x10000117, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7556f2` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 79 | `0x7556f6` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000050, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x7556fc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000004c, 4)` | Store value to memory address |
| | | | | | |
| 81 | `0x7556fe` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (const, 0x2, 4)` | Integer addition |
| 82 | `0x7556fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7556fe` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x7556fe` | **CAST** | `(unique, 0x1000011b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 85 | `0x7556fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x755706` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 87 | `0x75570a` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000005c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x755710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x755710` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x755716` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 91 | `0x75571b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000010b, 4)` | Load value from memory address |
| 92 | `0x75571b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x75571b` | **CAST** | `(unique, 0x1000010b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x755726` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 95 | `0x75572a` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000068, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x755730` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000064, 4)` | Store value to memory address |
| | | | | | |
| 97 | `0x755732` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (const, 0x2, 4)` | Integer addition |
| 98 | `0x755732` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x755732` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x755732` | **CAST** | `(unique, 0x1000010f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 101 | `0x755732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x75573a` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 103 | `0x75573e` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000074, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x755744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 105 | `0x755744` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x75574a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x75574f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x755753` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 109 | `0x755753` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x755758` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000107, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x755758` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x75575b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x75576f` | **INT2FLOAT** | `(unique, 0x10000078, 4)` | `(unique, 0x100000a0, 8)` | P-code operation |
| 114 | `0x75576f` | **INT_ZEXT** | `(unique, 0x100000a0, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x75577b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000078, 4)` | Store value to memory address |
| | | | | | |
| 116 | `0x75577d` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(unique, 0x100000a8, 8)` | P-code operation |
| 117 | `0x75577d` | **INT_ZEXT** | `(unique, 0x100000a8, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x755781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 119 | `0x755781` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x755787` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 121 | `0x75578c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x755790` | **INT_AND** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 123 | `0x755790` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 124 | `0x755790` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x755796` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x755796` | **INT_AND** | `(unique, 0x10000080, 4)` | `(unique, 0x100000eb, 4), (const, 0x200, 4)` | Bitwise AND |
| 127 | `0x755796` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x75579d` | **CBRANCH** | `` | `(ram, 0x7557a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x75579f` | **INT_OR** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000ef, 4), (const, 0xfffffc00, 4)` | Bitwise OR |
| 130 | `0x75579f` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 131 | `0x75579f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7557a9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| 133 | `0x7557a9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7557a9` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7557ac` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x7557b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x7557b1` | **INT_AND** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x7557b8` | **CBRANCH** | `` | `(ram, 0x7557c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7557ba` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffc00, 4)` | Bitwise OR |
| | | | | | |
| 140 | `0x7557c3` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(unique, 0x100000fb, 4)` | P-code operation |
| 141 | `0x7557c3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7557c3` | **CAST** | `(unique, 0x100000fb, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7557cb` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000090, 4), (const, 0x3b004020, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x7557d1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000008c, 4)` | Store value to memory address |
| | | | | | |
| 145 | `0x7557d3` | **INT2FLOAT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000ff, 4)` | P-code operation |
| 146 | `0x7557d3` | **CAST** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7557d7` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x1000009c, 4), (const, 0x3b004020, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x7557dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 149 | `0x7557dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7557e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 151 | `0x7557ea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 152 | `0x7557ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x7557ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7557f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |