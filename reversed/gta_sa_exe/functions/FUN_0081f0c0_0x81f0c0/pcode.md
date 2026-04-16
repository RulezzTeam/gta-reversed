# P-code Listing: `FUN_0081f0c0`

> **Function:** `FUN_0081f0c0` | **Entry:** `0x81f0c0` | **Total ops:** 198

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| undefined2 | undefined2 | — |
| byte[4] | byte[4 | — |
| ushort[4] | ushort[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81f0ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x81f0ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x81f0cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x81f0d3` | **COPY** | `(stack, 0xffffffffffffffd2, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| 4 | `0x81f0d3` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x81f0dc` | **INT_ZEXT** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x81f0e2` | **COPY** | `(stack, 0xffffffffffffffd0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x81f0e2` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x81f0e7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (register, 0x4, 2)` | Unsigned integer less-than (<) |
| 9 | `0x81f0e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (register, 0x4, 2)` | Integer equality comparison (==) |
| 10 | `0x81f0e7` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x81f0ea` | **INT_ZEXT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001f1, 3)` | Zero-extend integer to a larger bit-width |
| 12 | `0x81f0ea` | **PIECE** | `(unique, 0x100001f1, 3)` | `(unique, 0x17000, 1), (register, 0x0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x81f0ef` | **BOOL_OR** | `(unique, 0x17e00, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| 14 | `0x81f0ef` | **CBRANCH** | `` | `(ram, 0x81f1b1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x81f0f5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001e9, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x81f0fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 17 | `0x81f0fe` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 18 | `0x81f10a` | **INT_DIV** | `(unique, 0x10000101, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Unsigned integer division |
| | | | | | |
| 19 | `0x81f119` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x10000109, 2)` | Direct copy/assignment of a value |
| 20 | `0x81f119` | **SUBPIECE** | `(unique, 0x10000109, 2)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x81f11e` | **INT_MULT** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x81f121` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100001f4, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x81f121` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 24 | `0x81f128` | **INT_DIV** | `(unique, 0x1000011f, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Unsigned integer division |
| | | | | | |
| 25 | `0x81f137` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x10000127, 2)` | Direct copy/assignment of a value |
| 26 | `0x81f137` | **SUBPIECE** | `(unique, 0x10000127, 2)` | `(unique, 0x1000011f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x81f13c` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x100001f4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x81f13f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x81f13f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000026, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 30 | `0x81f146` | **INT_DIV** | `(unique, 0x1000013d, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Unsigned integer division |
| | | | | | |
| 31 | `0x81f155` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x10000145, 2)` | Direct copy/assignment of a value |
| 32 | `0x81f155` | **SUBPIECE** | `(unique, 0x10000145, 2)` | `(unique, 0x1000013d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x81f15a` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x81f15d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100001f4, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x81f15d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002e, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 36 | `0x81f164` | **INT_DIV** | `(unique, 0x1000015b, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Unsigned integer division |
| | | | | | |
| 37 | `0x81f173` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x10000163, 2)` | Direct copy/assignment of a value |
| 38 | `0x81f173` | **SUBPIECE** | `(unique, 0x10000163, 2)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x81f178` | **INT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x100001f4, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x81f17b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 41 | `0x81f17b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000036, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 42 | `0x81f182` | **INT_DIV** | `(unique, 0x10000179, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Unsigned integer division |
| | | | | | |
| 43 | `0x81f191` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0x10000181, 2)` | Direct copy/assignment of a value |
| 44 | `0x81f191` | **SUBPIECE** | `(unique, 0x10000181, 2)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x81f199` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100001f4, 4), (const, 0x6, 4)` | Integer multiplication |
| 46 | `0x81f199` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 47 | `0x81f1a0` | **INT_DIV** | `(unique, 0x10000197, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Unsigned integer division |
| | | | | | |
| 48 | `0x81f1aa` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(unique, 0x1000019f, 2)` | Direct copy/assignment of a value |
| 49 | `0x81f1aa` | **SUBPIECE** | `(unique, 0x1000019f, 2)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x81f1af` | **BRANCH** | `` | `(ram, 0x81f22b, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x81f1b1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001e9, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x81f1bc` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x81f1c3` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x81f1ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x81f1ca` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 56 | `0x81f1cf` | **INT_DIV** | `(unique, 0x100001a5, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4)` | Unsigned integer division |
| | | | | | |
| 57 | `0x81f1dd` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x100001ad, 2)` | Direct copy/assignment of a value |
| 58 | `0x81f1dd` | **SUBPIECE** | `(unique, 0x100001ad, 2)` | `(unique, 0x100001a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x81f1e2` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x81f1e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100001f4, 4), (const, 0x2, 4)` | Integer multiplication |
| 61 | `0x81f1e5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004a, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 62 | `0x81f1ea` | **INT_DIV** | `(unique, 0x100001b3, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4)` | Unsigned integer division |
| | | | | | |
| 63 | `0x81f1f8` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x100001bb, 2)` | Direct copy/assignment of a value |
| 64 | `0x81f1f8` | **SUBPIECE** | `(unique, 0x100001bb, 2)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x81f1fd` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x100001f4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x81f200` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 67 | `0x81f200` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000052, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 68 | `0x81f203` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100001f4, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x81f203` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 70 | `0x81f208` | **INT_DIV** | `(unique, 0x100001c1, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4)` | Unsigned integer division |
| | | | | | |
| 71 | `0x81f216` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x100001c9, 2)` | Direct copy/assignment of a value |
| 72 | `0x81f216` | **SUBPIECE** | `(unique, 0x100001c9, 2)` | `(unique, 0x100001c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x81f21d` | **INT_DIV** | `(unique, 0x100001cf, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4)` | Unsigned integer division |
| | | | | | |
| 74 | `0x81f226` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x100001d7, 2)` | Direct copy/assignment of a value |
| 75 | `0x81f226` | **SUBPIECE** | `(unique, 0x100001d7, 2)` | `(unique, 0x100001cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 76 | `0x81f22b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x81f22b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023e, 4)` | Load value from memory address |
| 78 | `0x81f22b` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x81f22e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x81f235` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x81f238` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000005e, 1), (const, 0x7, 1)` | Bitwise AND |
| 82 | `0x81f238` | **SUBPIECE** | `(unique, 0x1000005e, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 83 | `0x81f23b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 84 | `0x81f23d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x81f240` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x81f244` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x81f249` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x81f24d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x81f250` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000064, 1), (const, 0x7, 1)` | Bitwise AND |
| 90 | `0x81f250` | **SUBPIECE** | `(unique, 0x10000064, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x81f253` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 92 | `0x81f255` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 93 | `0x81f258` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x81f25c` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 95 | `0x81f261` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x81f265` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 97 | `0x81f268` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000006a, 1), (const, 0x7, 1)` | Bitwise AND |
| 98 | `0x81f268` | **SUBPIECE** | `(unique, 0x1000006a, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x81f26b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 100 | `0x81f26d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 101 | `0x81f270` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x81f276` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 103 | `0x81f279` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| 104 | `0x81f279` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x81f27b` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 106 | `0x81f27e` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x81f282` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x81f282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000242, 4)` | Load value from memory address |
| 109 | `0x81f282` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x81f285` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x81f289` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000070, 1), (const, 0x7, 1)` | Bitwise AND |
| 112 | `0x81f289` | **SUBPIECE** | `(unique, 0x10000070, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 113 | `0x81f28c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 114 | `0x81f28e` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x81f292` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x81f295` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 117 | `0x81f29a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x81f29d` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x81f2a1` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000076, 1), (const, 0x7, 1)` | Bitwise AND |
| 120 | `0x81f2a1` | **SUBPIECE** | `(unique, 0x10000076, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 121 | `0x81f2a4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 122 | `0x81f2a6` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x81f2aa` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x81f2ad` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 125 | `0x81f2b2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 126 | `0x81f2b5` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x81f2b9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000007c, 1), (const, 0x7, 1)` | Bitwise AND |
| 128 | `0x81f2b9` | **SUBPIECE** | `(unique, 0x1000007c, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x81f2bc` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x81f2be` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x81f2c2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x81f2c5` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 133 | `0x81f2ca` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x81f2cd` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x81f2d1` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 136 | `0x81f2d3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 137 | `0x81f2d6` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 138 | `0x81f2d9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000086, 1), (const, 0x7, 1)` | Bitwise AND |
| 139 | `0x81f2d9` | **SUBPIECE** | `(unique, 0x10000086, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 140 | `0x81f2dc` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x81f2dc` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 142 | `0x81f2de` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x81f2e2` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x81f2e6` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x81f2ea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x81f2ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x81f2ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x81f2ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x81f2ee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 150 | `0x81f2ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x81f2f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 152 | `0x81f2f3` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x81f2f3` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x81f2f3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000200, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x81f2f7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 156 | `0x81f2fa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x81f2fb` | **LOAD** | `(unique, 0x1000023c, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 158 | `0x81f2fb` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x81f2fb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000210, 4), (register, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x81f2fb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000023c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 161 | `0x81f302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 162 | `0x81f302` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x81f302` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000220, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x81f306` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 165 | `0x81f306` | **CBRANCH** | `` | `(ram, 0x81f2ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x81f308` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 167 | `0x81f30b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 168 | `0x81f30b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x81f30c` | **CBRANCH** | `` | `(ram, 0x81f2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x81f316` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x81f31a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x81f32e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x81f32e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x81f32e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x81f32e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x81f330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 177 | `0x81f330` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x81f330` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x81f334` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x81f334` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 181 | `0x81f334` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000246, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x81f334` | **CAST** | `(unique, 0x10000246, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x81f337` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x81f339` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 185 | `0x81f33c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 186 | `0x81f33e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 187 | `0x81f340` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x81f343` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x81f347` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 190 | `0x81f347` | **CBRANCH** | `` | `(ram, 0x81f330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x81f34d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x81f350` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(stack, 0xc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 193 | `0x81f350` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x81f352` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 195 | `0x81f352` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x81f353` | **CBRANCH** | `` | `(ram, 0x81f32e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x81f35c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_OR** | Boolean OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |