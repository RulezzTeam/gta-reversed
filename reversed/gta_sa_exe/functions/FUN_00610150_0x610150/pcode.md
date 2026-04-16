# P-code Listing: `FUN_00610150`

> **Function:** `FUN_00610150` | **Entry:** `0x610150` | **Total ops:** 101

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
| ushort * | ushort | — |
| char * | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x610154` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x610154` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000047, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x61015b` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer addition |
| 4 | `0x61015b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x61015b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x61015f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x610167` | **CBRANCH** | `` | `(ram, 0x610182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x610169` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 9 | `0x610171` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 10 | `0x610171` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 11 | `0x610175` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(ram, 0xc0bc68, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x610175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x610175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x610178` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x61017b` | **INT_AND** | `(unique, 0xae000, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise AND |
| 16 | `0x61017b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x61017b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x61017d` | **CBRANCH** | `` | `(ram, 0x610182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x61017f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x610181` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x610181` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 22 | `0x610181` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 23 | `0x610181` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 24 | `0x610181` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x61018d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 26 | `0x61018d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 27 | `0x610193` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 28 | `0x610193` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x610193` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x610193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x61019f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6101a4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x6101a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 34 | `0x6101a7` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x6101a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6101ad` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000077, 4), (const, 0x12, 4)` | Integer multiplication |
| 37 | `0x6101ad` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x6101ad` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6101ad` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6101b4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x6101b4` | **PTRADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000043, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 42 | `0x6101b4` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x8d2540, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6101b4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6101bb` | **BRANCH** | `` | `(ram, 0x6101c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x6101c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 46 | `0x6101c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x6101c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6101c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6f00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6101c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6101c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x6101c3` | **CBRANCH** | `` | `(ram, 0x6101f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6101c5` | **LOAD** | `(unique, 0x1000007f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 53 | `0x6101c5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6101c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000083, 4), (const, 0x2, 4)` | Integer multiplication |
| 55 | `0x6101c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 56 | `0x6101c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000087, 4)` | Load value from memory address |
| 57 | `0x6101c7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6101c7` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x6101c7` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 60 | `0x6101c7` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6101d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 62 | `0x6101d3` | **CBRANCH** | `` | `(ram, 0x6101f1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6101d5` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4), (const, 0x2a, 4)` | Integer multiplication |
| 64 | `0x6101d5` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6101d8` | **PTRADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000053, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6101d8` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x6101d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6101dd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6101e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 70 | `0x6101e0` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x6101e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6101e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x6101e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x6101e7` | **CBRANCH** | `` | `(ram, 0x610202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6101e9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x6101ea` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6101ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 78 | `0x6101ef` | **CBRANCH** | `` | `(ram, 0x6101e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6101f1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x6101f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x6101f2` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x6101f3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6101f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 84 | `0x6101f9` | **CBRANCH** | `` | `(ram, 0x6101c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x6101fe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000097, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 86 | `0x6101fe` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x610201` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x610201` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 89 | `0x610201` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 90 | `0x610201` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 91 | `0x610201` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x610205` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 93 | `0x610205` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 94 | `0x610205` | **INT_RIGHT** | `(unique, 0x10000063, 4)` | `(unique, 0x10000093, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x610205` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x610208` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x610208` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 98 | `0x610208` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 99 | `0x610208` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 100 | `0x610208` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |