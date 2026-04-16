# P-code Listing: `FUN_0080ad90`

> **Function:** `FUN_0080ad90` | **Entry:** `0x80ad90` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ad9d` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x8, 1), (unique, 0x1000000a, 1)` | Integer subtraction |
| | | | | | |
| 1 | `0x80ada1` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 2 | `0x80ada1` | **INT_LEFT** | `(register, 0x0, 1)` | `(const, 0x1, 1), (unique, 0xa4500, 1)` | Left bit shift |
| 3 | `0x80ada1` | **SUBPIECE** | `(unique, 0x1000000a, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x80ada7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x80ada9` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 6 | `0x80adab` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x80adb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x80adb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x80adb4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x80adba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x80adba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x80adbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x80adbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x80adc0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x80adc2` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x80ade7` | **INT2FLOAT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000219, 4)` | P-code operation |
| 17 | `0x80ade7` | **INT_ZEXT** | `(unique, 0x10000219, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x80adff` | **FLOAT_MULT** | `(unique, 0x10000011, 4)` | `(unique, 0x1000014d, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x80ae05` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000221, 4)` | P-code operation |
| 20 | `0x80ae05` | **INT_ZEXT** | `(unique, 0x10000221, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x80ae11` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x1000013d, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x80ae17` | **INT2FLOAT** | `(unique, 0x10000175, 4)` | `(unique, 0x1000021d, 4)` | P-code operation |
| 23 | `0x80ae17` | **INT_ZEXT** | `(unique, 0x1000021d, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x80ae1f` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000175, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x80ae25` | **INT2FLOAT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000225, 4)` | P-code operation |
| 26 | `0x80ae25` | **INT_ZEXT** | `(unique, 0x10000225, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x80ae29` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000181, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x80ae35` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000011, 4), (const, 0x3f02660d, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x80ae3d` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000155, 4), (const, 0x3e46de6b, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x80ae4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 31 | `0x80ae4b` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x80ae4d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000189, 4)` | Store value to memory address |
| 33 | `0x80ae4d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x80ae53` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x1000017d, 4), (unique, 0x1000017d, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x80ae5b` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000016d, 4), (unique, 0x1000016d, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x80ae5f` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x80ae63` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000135, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x80ae65` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x80ae69` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000029, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x80ae6b` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x80ae6d` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000075, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x80ae71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x80ae71` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 44 | `0x80ae71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x80ae74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x80ae74` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x80ae74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x80ae79` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000029, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x80ae81` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000135, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x80ae89` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0x1000016d, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x80ae91` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x1000017d, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x80ae99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x80ae99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x80ae9c` | **FLOAT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006d, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x80aea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 56 | `0x80aea0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80aea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x80aea3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x80aea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x80aea6` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x80aea8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 62 | `0x80aea8` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x80aea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x80aeab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x80aeab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x80aeae` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000195, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x80aeb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 68 | `0x80aeb0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x80aeb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x80aeb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x80aeb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x80aeba` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c5, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x80aebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 74 | `0x80aebe` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x80aebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x80aec4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x80aec4` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |