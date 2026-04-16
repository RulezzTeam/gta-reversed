# P-code Listing: `FUN_0061c650`

> **Function:** `FUN_0061c650` | **Entry:** `0x61c650` | **Total ops:** 161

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
| char | char | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c650` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 1 | `0x61c650` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61c650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x61c650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x61c656` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61c65c` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 6 | `0x61c65c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x61c65c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x61c65f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x61c661` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x61c667` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 11 | `0x61c667` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x61c667` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x61c667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x61c667` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x61c66b` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x61c671` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x61c671` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x61c671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x61c674` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x61c674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x61c674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x61c677` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x61c677` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x61c677` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x61c67a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 26 | `0x61c67a` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 27 | `0x61c67a` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 28 | `0x61c67a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 29 | `0x61c67a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 30 | `0x61c67a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000c3, 2), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x61c67a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x61c67a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 33 | `0x61c67a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 34 | `0x61c67a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x61c67a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 36 | `0x61c67a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 37 | `0x61c67a` | **INT_ZEXT** | `(unique, 0x100000c3, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x61c67c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x61c67c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 40 | `0x61c67c` | **INT_RIGHT** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000010d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x61c67c` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x61c67e` | **INT_EQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x61c681` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 44 | `0x61c681` | **BOOL_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000bc, 1)` | Boolean AND |
| 45 | `0x61c681` | **BOOL_NEGATE** | `(unique, 0x100000c9, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 46 | `0x61c68b` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x61c68b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x61c68b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x61c691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x61c694` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x61c694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x61c697` | **CBRANCH** | `` | `(ram, 0x61c69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x61c699` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x61c699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x61c69c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x61c6a0` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x61c6a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x61c6a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x61c6a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x61c6a5` | **CBRANCH** | `` | `(ram, 0x61c6ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x61c6a7` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x61c6a7` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x61c6aa` | **BRANCH** | `` | `(ram, 0x61c6af, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x61c6ac` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x61c6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x61c6af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 67 | `0x61c6af` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x61c6b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x61c6b2` | **FLOAT_SUB** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x61c6b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x61c6b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x61c6b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x61c6b7` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 74 | `0x61c6b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x61c6ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x61c6ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x61c6bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x61c6bd` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 79 | `0x61c6bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x61c6c1` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x61c6c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x61c6c1` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000071, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 83 | `0x61c6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x61c6c6` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x61c6c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x61c6c6` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000008d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 87 | `0x61c6c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x61c6c9` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000069, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x61c6cd` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x61c6cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x61c6cd` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x1000002d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 92 | `0x61c6cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x61c6d0` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x61c6d2` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000045, 4)` | Test whether floating-point value is NaN |
| 95 | `0x61c6d2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 96 | `0x61c6d2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000045, 4), (const, 0x3e99999a, 4)` | Floating-point equality comparison |
| 97 | `0x61c6d2` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x61c6d2` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 99 | `0x61c6d2` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x61c6d2` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 101 | `0x61c6d2` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 102 | `0x61c6d2` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x61c6d2` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 104 | `0x61c6d2` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 105 | `0x61c6d8` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x61c6d8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 107 | `0x61c6d8` | **INT_RIGHT** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000135, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x61c6d8` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x61c6e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x61c6e8` | **CBRANCH** | `` | `(ram, 0x61c6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x61c6ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x61c6ed` | **CBRANCH** | `` | `(ram, 0x61c6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x61c6ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x61c6f2` | **CBRANCH** | `` | `(ram, 0x61c6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x61c6f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x61c6f7` | **CBRANCH** | `` | `(ram, 0x61c708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x61c6f9` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 118 | `0x61c6f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x61c6f9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x61c6f9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 121 | `0x61c6f9` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x61c6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x61c6fe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Signed integer less-than (<) |
| 124 | `0x61c6fe` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x61c702` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xc, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 126 | `0x61c702` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x61c704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x61c706` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x61c708` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 130 | `0x61c708` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x61c70b` | **CBRANCH** | `` | `(ram, 0x61c71f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x61c70d` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 133 | `0x61c70d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x61c70d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 135 | `0x61c70d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 136 | `0x61c70d` | **INT_RIGHT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x61c70d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x61c712` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Signed integer less-than (<) |
| 139 | `0x61c712` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x61c716` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xc, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 141 | `0x61c716` | **CBRANCH** | `` | `(ram, 0x61c72b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x61c718` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x61c719` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x61c71c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 145 | `0x61c71f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x61c722` | **CBRANCH** | `` | `(ram, 0x61c72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x61c724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x61c729` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x61c72b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x61c72d` | **CBRANCH** | `` | `(ram, 0x61c718, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 151 | `0x61c72d` | **BOOL_NEGATE** | `(unique, 0x100000d0, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 152 | `0x61c72f` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 153 | `0x61c72f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x61c72f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 155 | `0x61c72f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 156 | `0x61c72f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x61c734` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 158 | `0x61c734` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 159 | `0x61c734` | **INT_RIGHT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 160 | `0x61c737` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |