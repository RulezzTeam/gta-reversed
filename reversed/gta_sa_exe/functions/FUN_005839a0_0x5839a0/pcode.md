# P-code Listing: `FUN_005839a0`

> **Function:** `FUN_005839a0` | **Entry:** `0x5839a0` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5839a6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5839a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x5839a8` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(ram, 0xba8715, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 3 | `0x5839aa` | **CBRANCH** | `` | `(ram, 0x5839d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5839ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5839b0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1b57, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 6 | `0x5839b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5839b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5839b5` | **CBRANCH** | `` | `(ram, 0x583a9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5839bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5839bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5839bb` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xba873d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5839c1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5839c4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5839c5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 15 | `0x5839c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x5839c8` | **CBRANCH** | `` | `(ram, 0x5839b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5839ca` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xae, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x5839d0` | **CBRANCH** | `` | `(ram, 0x583a9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5839d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5839dd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x5839e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5839e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5839e1` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5839e9` | **INT_LEFT** | `(register, 0x4, 1)` | `(unique, 0x10000014, 1), (const, 0x2, 4)` | Left bit shift |
| 25 | `0x5839e9` | **SUBPIECE** | `(unique, 0x10000014, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x5839ec` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x5839ee` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3c, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x5839f1` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x5839f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5839f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5839f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 32 | `0x5839f6` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5839f6` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5839fe` | **CBRANCH** | `` | `(ram, 0x583a11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x583a00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x583a03` | **CBRANCH** | `` | `(ram, 0x583a11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x583a05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x583a05` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x583a05` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xba86f0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x583a05` | **INT_MULT** | `(unique, 0x10000061, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 41 | `0x583a05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000061, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x583a0f` | **BRANCH** | `` | `(ram, 0x583a1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x583a11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 44 | `0x583a11` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x583a11` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xba86f0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x583a11` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 47 | `0x583a11` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000069, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x583a1b` | **MULTIEQUAL** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (ram, 0xba8715, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x583a23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 50 | `0x583a23` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x583a23` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x583a23` | **INT_MULT** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 53 | `0x583a23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000071, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x583a2b` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0xc, 1), (stack, 0x10, 1)` | Bitwise exclusive OR |
| | | | | | |
| 55 | `0x583a2d` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 56 | `0x583a30` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| | | | | | |
| 57 | `0x583a34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x583a34` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x583a34` | **INT_MULT** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 60 | `0x583a34` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000079, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x583a3b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x583a40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 63 | `0x583a40` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x583a40` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xba8708, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x583a40` | **INT_MULT** | `(unique, 0x10000081, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 66 | `0x583a40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000081, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x583a4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 68 | `0x583a4a` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x583a4a` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x583a4a` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 71 | `0x583a4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000089, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x583a53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x583a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 74 | `0x583a53` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x583a53` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x583a59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x583a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x583a59` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x583a59` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x583a60` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x583a60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 82 | `0x583a60` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x583a60` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x583a67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x583a67` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x583a67` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x583a67` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 88 | `0x583a67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000091, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x583a72` | **CBRANCH** | `` | `(ram, 0x583a86, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x583a74` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 91 | `0x583a75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 92 | `0x583a75` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x583a75` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x583a75` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 95 | `0x583a75` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000099, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x583a7c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x583a7f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 98 | `0x583a82` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x583a85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x583a85` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x583a86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 102 | `0x583a86` | **INDIRECT** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x583a86` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x583a86` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 105 | `0x583a86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x583a8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x583a8f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x583a8f` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x583a8f` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 110 | `0x583a8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 111 | `0x583a8f` | **CAST** | `(unique, 0x100000b2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x583a96` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 113 | `0x583a99` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 114 | `0x583a9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x583a9c` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x583a9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 117 | `0x583a9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x583aa1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x583aa1` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| 120 | `0x583aa1` | **COPY** | `(ram, 0xba8715, 1)` | `(ram, 0xba8715, 1)` | Direct copy/assignment of a value |
| 121 | `0x583aa1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |