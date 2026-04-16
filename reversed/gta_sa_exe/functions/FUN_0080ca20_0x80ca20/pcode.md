# P-code Listing: `FUN_0080ca20`

> **Function:** `FUN_0080ca20` | **Entry:** `0x80ca20` | **Total ops:** 226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ca38` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x80ca38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80ca38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80ca3b` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x80ca3d` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x80ca40` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x80ca49` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(unique, 0x100003de, 4)` | P-code operation |
| 7 | `0x80ca49` | **CAST** | `(unique, 0x100003de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x80ca4d` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100003e2, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x80ca4d` | **CAST** | `(unique, 0x100003e2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x80ca50` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x80ca50` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 12 | `0x80ca53` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x80ca53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x80ca53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x80ca56` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000088, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x80ca5c` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer addition |
| 17 | `0x80ca5c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x80ca60` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 19 | `0x80ca63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x80ca69` | **CBRANCH** | `` | `(ram, 0x80caea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x80ca71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 22 | `0x80ca71` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x80ca79` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x80ca7d` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000098, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x80ca83` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000094, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x80ca85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x80ca85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x80ca85` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x80ca8e` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 30 | `0x80ca92` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a4, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x80ca98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x80ca98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x80ca9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x80ca9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x80ca9b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x80caa4` | **INT2FLOAT** | `(unique, 0x100000b0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 37 | `0x80caa8` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x80caae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x80caae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x80cab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x80cab1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x80cab1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x80cab8` | **INT2FLOAT** | `(unique, 0x100000bc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 44 | `0x80cabc` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000bc, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x80cac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x80cac2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x80cac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 48 | `0x80cac7` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000020, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x80cac9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000080, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x80cacb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x80cacb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x80cace` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x80cad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x80cad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80cad3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x80cad3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x80cad6` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x80cad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x80cad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x80cadb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x80cadb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x80cade` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x80cae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x80cae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x80cae5` | **BRANCH** | `` | `(ram, 0x80ccd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x80caed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 67 | `0x80caed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x80cafb` | **INT2FLOAT** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 69 | `0x80cb01` | **PTRADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x80cb04` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x80cb0a` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000cc, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x80cb10` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000, 4)` | Integer addition |
| | | | | | |
| 73 | `0x80cb16` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000c8, 4)` | Store value to memory address |
| | | | | | |
| 74 | `0x80cb18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x80cb18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x80cb18` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x80cb21` | **INT2FLOAT** | `(unique, 0x100000d8, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 78 | `0x80cb25` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d8, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x80cb2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x80cb2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x80cb2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x80cb2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x80cb2e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x80cb37` | **INT2FLOAT** | `(unique, 0x100000e4, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 85 | `0x80cb3b` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000e4, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x80cb41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 87 | `0x80cb41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x80cb44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x80cb44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x80cb44` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x80cb4d` | **INT2FLOAT** | `(unique, 0x100000f4, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 92 | `0x80cb51` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 93 | `0x80cb59` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000f4, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x80cb5f` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000033d, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 95 | `0x80cb62` | **INT_NOTEQUAL** | `(unique, 0x10000341, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x80cb64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x80cb64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x80cb67` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0x100003ee, 4)` | P-code operation |
| 99 | `0x80cb67` | **CAST** | `(unique, 0x100003ee, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x80cb6b` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000148, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x80cb73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 102 | `0x80cb73` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000100, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x80cb75` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000140, 4)` | Store value to memory address |
| | | | | | |
| 104 | `0x80cb77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x80cb77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x80cb7a` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x80cb7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 108 | `0x80cb7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x80cb7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x80cb7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x80cb82` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x80cb84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 113 | `0x80cb84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x80cb87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x80cb87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x80cb8a` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x80cb8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 118 | `0x80cb8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x80cb91` | **CBRANCH** | `` | `(ram, 0x80cc24, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 120 | `0x80cb91` | **MULTIEQUAL** | `(unique, 0x1000033d, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x80cb91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x80cb91` | **COPY** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x80cb99` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000033d, 4), (const, 0x10000, 4)` | Integer addition |
| | | | | | |
| 124 | `0x80cb9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000339, 4)` | Load value from memory address |
| 125 | `0x80cb9f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x80cbaa` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 127 | `0x80cbae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x80cbae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x80cbae` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x80cbb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x80cbb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x80cbb7` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x80cbba` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000174, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x80cbc0` | **INT2FLOAT** | `(unique, 0x100001a8, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 135 | `0x80cbca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x80cbca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x80cbca` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x80cbcd` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x100001a8, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x80cbd3` | **INT2FLOAT** | `(unique, 0x100001b4, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 140 | `0x80cbe0` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001b4, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x80cbec` | **INT2FLOAT** | `(unique, 0x100001c4, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 142 | `0x80cbf0` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001c4, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x80cbfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 144 | `0x80cbfc` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000150, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x80cbfe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000016c, 4)` | Store value to memory address |
| | | | | | |
| 146 | `0x80cc00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x80cc00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x80cc03` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000017c, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x80cc05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 150 | `0x80cc05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x80cc0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x80cc0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x80cc0d` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b0, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x80cc11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 155 | `0x80cc11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x80cc14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x80cc14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x80cc17` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x80cc1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 160 | `0x80cc1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x80cc1e` | **COPY** | `(unique, 0x100003d6, 4)` | `(unique, 0x10000339, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x80cc26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000339, 4)` | Load value from memory address |
| 163 | `0x80cc26` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 164 | `0x80cc2e` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 165 | `0x80cc32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x80cc32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x80cc32` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 168 | `0x80cc3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x80cc3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x80cc3b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 171 | `0x80cc3e` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x10000210, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x80cc44` | **INT2FLOAT** | `(unique, 0x1000026c, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 173 | `0x80cc4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x80cc4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x80cc4e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 176 | `0x80cc51` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (unique, 0x1000033d, 4)` | Integer subtraction |
| | | | | | |
| 177 | `0x80cc53` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000026c, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x80cc59` | **INT2FLOAT** | `(unique, 0x10000278, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 179 | `0x80cc62` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x10000278, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x80cc6c` | **INT2FLOAT** | `(unique, 0x10000284, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 181 | `0x80cc74` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000284, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x80cc7e` | **INT2FLOAT** | `(unique, 0x10000290, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 183 | `0x80cc82` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000290, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x80cc8e` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x100001e4, 4), (unique, 0x1000028c, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x80cc96` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x1000021c, 4), (unique, 0x1000028c, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x80cc9e` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x10000274, 4), (unique, 0x1000028c, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x80cca6` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x10000280, 4), (unique, 0x1000028c, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x80ccb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 189 | `0x80ccb2` | **FLOAT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x10000208, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x80ccb4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100002d4, 4)` | Store value to memory address |
| | | | | | |
| 191 | `0x80ccb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x80ccb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x80ccb9` | **FLOAT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4), (unique, 0x10000244, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x80ccbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 195 | `0x80ccbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x80ccbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x80ccbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x80ccc1` | **FLOAT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000298, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x80ccc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 200 | `0x80ccc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x80ccca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x80ccca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x80cccd` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0xa900, 4), (unique, 0x100002c8, 4)` | Floating-point addition |
| | | | | | |
| 204 | `0x80ccd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 205 | `0x80ccd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x80ccda` | **FLOAT_DIV** | `(unique, 0x100002ec, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000020, 4)` | Floating-point division |
| | | | | | |
| 207 | `0x80cce3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 208 | `0x80cce3` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0x100002ec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x80cce5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000032c, 4)` | Store value to memory address |
| | | | | | |
| 210 | `0x80cce7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x80cce7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x80ccea` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(unique, 0xa900, 4), (unique, 0x100002ec, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x80ccec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 214 | `0x80ccec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x80ccef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x80ccef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x80ccf2` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0xa900, 4), (unique, 0x100002ec, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x80ccf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 219 | `0x80ccf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x80ccf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x80ccf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x80ccfa` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0xa900, 4), (unique, 0x100002ec, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x80ccfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 224 | `0x80ccfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x80cd04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |