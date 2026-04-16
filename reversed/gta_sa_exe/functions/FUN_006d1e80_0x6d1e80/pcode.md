# P-code Listing: `FUN_006d1e80`

> **Function:** `FUN_006d1e80` | **Entry:** `0x6d1e80` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1e83` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6d1e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d1e83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d1e92` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 4 | `0x6d1e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6d1e92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d1e99` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 7 | `0x6d1e99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6d1e99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6d1e99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d1ea4` | **CBRANCH** | `` | `(ram, 0x6d1ec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d1ea4` | **COPY** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6d1eaa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 13 | `0x6d1eaa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 14 | `0x6d1eb0` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000159, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x6d1eb0` | **INT_LEFT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000151, 4), (const, 0x10, 4)` | Left bit shift |
| 16 | `0x6d1eb0` | **INT_ZEXT** | `(unique, 0x10000151, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6d1eb0` | **INT_RIGHT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000175, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x6d1eb0` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 19 | `0x6d1eb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6d1eb2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6d1eb5` | **CBRANCH** | `` | `(ram, 0x6d1ec8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6d1ebb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 23 | `0x6d1ebb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 24 | `0x6d1ebb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0xbdcccccd, 4)` | Floating-point equality comparison |
| 25 | `0x6d1ebb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000014a, 2), (const, 0x8, 4)` | Left bit shift |
| 26 | `0x6d1ebb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6d1ebb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 28 | `0x6d1ebb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 29 | `0x6d1ebb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6d1ebb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 31 | `0x6d1ebb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 32 | `0x6d1ebb` | **INT_ZEXT** | `(unique, 0x1000014a, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x6d1ec1` | **PIECE** | `(unique, 0x1000017d, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 34 | `0x6d1ec1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6d1ec3` | **BOOL_NEGATE** | `(unique, 0x10000144, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x6d1ec6` | **CBRANCH** | `` | `(ram, 0x6d1f20, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6d1ec8` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x6d1ec8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6d1ec8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000165, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6d1ec8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d1ecb` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 42 | `0x6d1ecb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6d1ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6d1ece` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 45 | `0x6d1ece` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6d1ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d1ed3` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x6d1ed7` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x6d1ed9` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x6d1edd` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x6d1edf` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000058, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x6d1ee1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 53 | `0x6d1ee1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than |
| 54 | `0x6d1ee1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000044, 4), (const, 0x3d23d70b, 4)` | Floating-point equality comparison |
| 55 | `0x6d1ee1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000014c, 2), (const, 0x8, 4)` | Left bit shift |
| 56 | `0x6d1ee1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6d1ee1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 58 | `0x6d1ee1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 59 | `0x6d1ee1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x6d1ee1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 61 | `0x6d1ee1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 62 | `0x6d1ee1` | **INT_ZEXT** | `(unique, 0x1000014c, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x6d1ee9` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000015d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x6d1ee9` | **PIECE** | `(unique, 0x10000191, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 65 | `0x6d1ee9` | **INT_RIGHT** | `(unique, 0x1000015d, 4)` | `(unique, 0x1000018d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x6d1ee9` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 67 | `0x6d1ee9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6d1eed` | **INT_NOTEQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x6d1ef2` | **CBRANCH** | `` | `(ram, 0x6d1f20, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6d1ef2` | **BOOL_OR** | `(unique, 0x10000156, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000133, 1)` | Boolean OR |
| | | | | | |
| 71 | `0x6d1ef4` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 72 | `0x6d1ef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6d1ef4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6d1ef7` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 75 | `0x6d1ef7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6d1ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6d1efa` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 78 | `0x6d1efa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6d1efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6d1eff` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6d1f03` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x6d1f05` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000dc, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x6d1f09` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6d1f0b` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000d4, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x6d1f0d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000c0, 4)` | Test whether floating-point value is NaN |
| 86 | `0x6d1f0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c0, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than |
| 87 | `0x6d1f0d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c0, 4), (const, 0x3d23d70b, 4)` | Floating-point equality comparison |
| 88 | `0x6d1f0d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000014e, 2), (const, 0x8, 4)` | Left bit shift |
| 89 | `0x6d1f0d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x6d1f0d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 91 | `0x6d1f0d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 92 | `0x6d1f0d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x6d1f0d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 94 | `0x6d1f0d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 95 | `0x6d1f0d` | **INT_ZEXT** | `(unique, 0x1000014e, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x6d1f15` | **PIECE** | `(unique, 0x100001a1, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 97 | `0x6d1f15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6d1f19` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000013f, 1)` | Boolean OR |
| 99 | `0x6d1f19` | **INT_NOTEQUAL** | `(unique, 0x1000013f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x6d1f1e` | **CBRANCH** | `` | `(ram, 0x6d1f26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6d1f20` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x6d1f20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6d1f20` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x6d1f25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x6d1f25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 106 | `0x6d1f26` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x6d1f26` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 108 | `0x6d1f26` | **INT_RIGHT** | `(unique, 0x10000161, 4)` | `(unique, 0x100001a5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x6d1f26` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6d1f2b` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100001a9, 4)` | Return from current function |
| 111 | `0x6d1f2b` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |