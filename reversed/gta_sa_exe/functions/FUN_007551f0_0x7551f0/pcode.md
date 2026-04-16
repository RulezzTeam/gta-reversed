# P-code Listing: `FUN_007551f0`

> **Function:** `FUN_007551f0` | **Entry:** `0x7551f0` | **Total ops:** 291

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
| float * | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755201` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x75520e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x755214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x755214` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x755217` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x755217` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x75521a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x755220` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x75522a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x75522c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x75522e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x75522e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x755231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x755231` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x755234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x755234` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x75523e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x755248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x75524a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x75524c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x75524c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x75524f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x75524f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x755252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x755252` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x755255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x755255` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x75525b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x755265` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (const, 0x2, 4)` | Integer addition |
| 29 | `0x755265` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x755265` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x755265` | **CAST** | `(unique, 0x10000284, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 32 | `0x755265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x755270` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 34 | `0x755274` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000014, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x75527a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000010, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x75527c` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x75527c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x75527c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x75527c` | **CAST** | `(unique, 0x1000028c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 40 | `0x75527c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x755285` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 42 | `0x755289` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000020, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x75528f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 44 | `0x75528f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x755292` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| 46 | `0x755292` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x755292` | **CAST** | `(unique, 0x10000294, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x755298` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 49 | `0x75529c` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x1000002c, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x7552a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 51 | `0x7552a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7552a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x7552b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000270, 4)` | Load value from memory address |
| 54 | `0x7552b2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x7552b2` | **CAST** | `(unique, 0x10000270, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7552bc` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 57 | `0x7552c0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000030, 4)` | Store value to memory address |
| | | | | | |
| 58 | `0x7552c2` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x7552c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7552c2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x7552c2` | **CAST** | `(unique, 0x10000274, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 62 | `0x7552c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7552cb` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 64 | `0x7552cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x7552cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7552d2` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (const, 0x2, 4)` | Integer addition |
| 67 | `0x7552d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7552d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7552d2` | **CAST** | `(unique, 0x1000027c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 70 | `0x7552d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7552d9` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 72 | `0x7552dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x7552dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7552e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 75 | `0x7552e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000264, 4)` | Load value from memory address |
| 76 | `0x7552e9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x7552e9` | **CAST** | `(unique, 0x10000264, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7552f4` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 79 | `0x7552f8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000003c, 4)` | Store value to memory address |
| | | | | | |
| 80 | `0x7552fa` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (const, 0x2, 4)` | Integer addition |
| 81 | `0x7552fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7552fa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x7552fa` | **CAST** | `(unique, 0x10000268, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 84 | `0x7552fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x755302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x755302` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x755309` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 88 | `0x75530d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x75530d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x755313` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 91 | `0x75531d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 92 | `0x75531d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x75531d` | **CAST** | `(unique, 0x10000254, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x755324` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 95 | `0x755328` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000044, 4)` | Store value to memory address |
| | | | | | |
| 96 | `0x75532a` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (const, 0x2, 4)` | Integer addition |
| 97 | `0x75532a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x75532a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x75532a` | **CAST** | `(unique, 0x10000258, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 100 | `0x75532a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x755332` | **INT2FLOAT** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 102 | `0x755336` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x755336` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x755339` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000260, 4)` | Load value from memory address |
| 105 | `0x755339` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x755339` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x755339` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x755341` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 109 | `0x755345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 110 | `0x755345` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x75534b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 112 | `0x755355` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000240, 4)` | Load value from memory address |
| 113 | `0x755355` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x755355` | **CAST** | `(unique, 0x10000240, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x75535f` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 116 | `0x755363` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000058, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x755369` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000054, 4)` | Store value to memory address |
| | | | | | |
| 118 | `0x75536b` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x75536b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x75536b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x75536b` | **CAST** | `(unique, 0x10000244, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 122 | `0x75536b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x755374` | **INT2FLOAT** | `(unique, 0x10000064, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 124 | `0x755378` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000064, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x75537e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 126 | `0x75537e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x755381` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (const, 0x2, 4)` | Integer addition |
| 128 | `0x755381` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x755381` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x755381` | **CAST** | `(unique, 0x1000024c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 131 | `0x755381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x755388` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 133 | `0x75538c` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000070, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x755392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 135 | `0x755392` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x755398` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 137 | `0x75539e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000234, 4)` | Load value from memory address |
| 138 | `0x75539e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x75539e` | **CAST** | `(unique, 0x10000234, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7553a9` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 141 | `0x7553ad` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000007c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x7553b3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000078, 4)` | Store value to memory address |
| | | | | | |
| 143 | `0x7553b5` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (const, 0x2, 4)` | Integer addition |
| 144 | `0x7553b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7553b5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x7553b5` | **CAST** | `(unique, 0x10000238, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 147 | `0x7553b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7553bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x7553bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7553c4` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 151 | `0x7553c8` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000088, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x7553ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 153 | `0x7553ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7553d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 155 | `0x7553de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000224, 4)` | Load value from memory address |
| 156 | `0x7553de` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 157 | `0x7553de` | **CAST** | `(unique, 0x10000224, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7553e5` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 159 | `0x7553e9` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000094, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x7553ef` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000090, 4)` | Store value to memory address |
| | | | | | |
| 161 | `0x7553f1` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (const, 0x2, 4)` | Integer addition |
| 162 | `0x7553f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7553f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x7553f1` | **CAST** | `(unique, 0x10000228, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 165 | `0x7553f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7553f9` | **INT2FLOAT** | `(unique, 0x100000a0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 167 | `0x7553fd` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a0, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x755403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 169 | `0x755403` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x755406` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000230, 4)` | Load value from memory address |
| 171 | `0x755406` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 172 | `0x755406` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x755406` | **CAST** | `(unique, 0x10000230, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x75540e` | **INT2FLOAT** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 175 | `0x755412` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000ac, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x755418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 177 | `0x755418` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x75541e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 179 | `0x755428` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000218, 4)` | Load value from memory address |
| 180 | `0x755428` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x755428` | **CAST** | `(unique, 0x10000218, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x75542f` | **INT2FLOAT** | `(unique, 0x100000b8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 183 | `0x755433` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b8, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x755439` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000b4, 4)` | Store value to memory address |
| | | | | | |
| 185 | `0x75543b` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x2, 4)` | Integer addition |
| 186 | `0x75543b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x75543b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x75543b` | **CAST** | `(unique, 0x1000021c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 189 | `0x75543b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x755443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x755443` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x75544a` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 193 | `0x75544e` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000c4, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x755454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 195 | `0x755454` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x75545a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 197 | `0x755464` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000208, 4)` | Load value from memory address |
| 198 | `0x755464` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 199 | `0x755464` | **CAST** | `(unique, 0x10000208, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x75546b` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 201 | `0x75546f` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d0, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x755475` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000cc, 4)` | Store value to memory address |
| | | | | | |
| 203 | `0x755477` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4), (const, 0x2, 4)` | Integer addition |
| 204 | `0x755477` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x755477` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 206 | `0x755477` | **CAST** | `(unique, 0x1000020c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 207 | `0x755477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x75547f` | **INT2FLOAT** | `(unique, 0x100000dc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 209 | `0x755483` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000dc, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x755489` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 211 | `0x755489` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x75548c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000214, 4)` | Load value from memory address |
| 213 | `0x75548c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x75548c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x75548c` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x755494` | **INT2FLOAT** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 217 | `0x755498` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e8, 4), (const, 0x37800080, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x75549e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 219 | `0x75549e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x7554a4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 221 | `0x7554a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x7554af` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001fc, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 223 | `0x7554af` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7554b2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7554b2` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7554b5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x7554bb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x7554c1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000204, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 229 | `0x7554c1` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7554d4` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000128, 8)` | P-code operation |
| 231 | `0x7554d4` | **INT_ZEXT** | `(unique, 0x10000128, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 232 | `0x7554e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000ec, 4)` | Store value to memory address |
| | | | | | |
| 233 | `0x7554e2` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000130, 8)` | P-code operation |
| 234 | `0x7554e2` | **INT_ZEXT** | `(unique, 0x10000130, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 235 | `0x7554ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 236 | `0x7554ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7554f2` | **INT2FLOAT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000138, 8)` | P-code operation |
| 238 | `0x7554f2` | **INT_ZEXT** | `(unique, 0x10000138, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 239 | `0x7554f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 240 | `0x7554f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7554fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 242 | `0x755501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x755505` | **INT_AND** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 244 | `0x755505` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 245 | `0x755505` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x75550b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x75550b` | **INT_AND** | `(unique, 0x100000f8, 4)` | `(unique, 0x100001dc, 4), (const, 0x200, 4)` | Bitwise AND |
| 248 | `0x75550b` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x755512` | **CBRANCH** | `` | `(ram, 0x75551e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x755514` | **INT_OR** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0xfffffc00, 4)` | Bitwise OR |
| 251 | `0x755514` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 252 | `0x755514` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x75551e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x755520` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001e8, 4), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| 255 | `0x755520` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x755523` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 257 | `0x755529` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x755529` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x755530` | **CBRANCH** | `` | `(ram, 0x75553c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x755532` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffc00, 4)` | Bitwise OR |
| | | | | | |
| 261 | `0x75553c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001ec, 4), (const, 0x14, 4)` | Signed (arithmetic) right bit shift |
| 262 | `0x75553c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x75553c` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x75553f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x755544` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x755544` | **INT_AND** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 267 | `0x75554b` | **CBRANCH** | `` | `(ram, 0x755556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x75554d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffc00, 4)` | Bitwise OR |
| | | | | | |
| 269 | `0x755556` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(unique, 0x100001f0, 4)` | P-code operation |
| 270 | `0x755556` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x755556` | **CAST** | `(unique, 0x100001f0, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x75555f` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000010c, 4), (const, 0x3b004020, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x755565` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000108, 4)` | Store value to memory address |
| | | | | | |
| 274 | `0x755567` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(unique, 0x100001f4, 4)` | P-code operation |
| 275 | `0x755567` | **CAST** | `(unique, 0x100001f4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x75556b` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000118, 4), (const, 0x3b004020, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x755571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 278 | `0x755571` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x755574` | **INT2FLOAT** | `(unique, 0x10000124, 4)` | `(unique, 0x100001f8, 4)` | P-code operation |
| 280 | `0x755574` | **CAST** | `(unique, 0x100001f8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x755578` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x10000124, 4), (const, 0x3b004020, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x75557e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 283 | `0x75557e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x755584` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 285 | `0x75558b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 286 | `0x75558d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 287 | `0x75558d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x755590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 289 | `0x755590` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x755597` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |