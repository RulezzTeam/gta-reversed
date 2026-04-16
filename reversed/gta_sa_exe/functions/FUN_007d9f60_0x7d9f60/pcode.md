# P-code Listing: `FUN_007d9f60`

> **Function:** `FUN_007d9f60` | **Entry:** `0x7d9f60` | **Total ops:** 134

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
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d9f6b` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7d9f6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d9f6b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7d9f6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d9f71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7d9f7a` | **CBRANCH** | `` | `(ram, 0x7d9ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d9f7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7d9f7e` | **CBRANCH** | `` | `(ram, 0x7d9ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d9f80` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (const, 0x9, 4)` | Integer addition |
| 9 | `0x7d9f80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7d9f80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 11 | `0x7d9f80` | **CAST** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x7d9f80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d9f83` | **CBRANCH** | `` | `(ram, 0x7d9ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7d9f83` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 15 | `0x7d9f83` | **COPY** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7d9f89` | **INT_NOTEQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7d9f8d` | **CBRANCH** | `` | `(ram, 0x7d9fce, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7d9f8d` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7d9f8d` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7d9f8d` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7d9f93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| 22 | `0x7d9f93` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x7d9f95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7d9f95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7d9f95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x7d9f9b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000005b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7d9f9e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x7d9fa3` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x7d9fa9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 30 | `0x7d9fa9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x7d9fab` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000005b, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7d9fac` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 33 | `0x7d9faf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 34 | `0x7d9fb1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000af, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x7d9fb1` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7d9fb4` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 37 | `0x7d9fba` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x7d9fbc` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000005f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7d9fbd` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000056, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 40 | `0x7d9fbe` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| 41 | `0x7d9fbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x7d9fbe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d9fc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 44 | `0x7d9fc4` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 45 | `0x7d9fc4` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7d9fce` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (const, 0x9, 4)` | Integer addition |
| 47 | `0x7d9fce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7d9fce` | **CAST** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x7d9fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7d9fd2` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (const, 0xb, 4)` | Integer addition |
| 51 | `0x7d9fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 52 | `0x7d9fd2` | **CAST** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x7d9fd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d9fd5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x7d9fda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x7d9fdd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 57 | `0x7d9fe1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x7d9fe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (const, 0x3, 1)` | Store value to memory address |
| 59 | `0x7d9fe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7d9fe5` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d9fe9` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000cb, 4), (const, 0xa, 4)` | Integer addition |
| 62 | `0x7d9fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 63 | `0x7d9fe9` | **CAST** | `(unique, 0x100000cb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x7d9fe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7d9fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x7d9fed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7d9ff2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x7d9ff3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x7d9ff5` | **CBRANCH** | `` | `(ram, 0x7da045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7d9ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7d9ff9` | **CBRANCH** | `` | `(ram, 0x7da045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7d9ffb` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x9, 4)` | Integer addition |
| 73 | `0x7d9ffb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7d9ffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 75 | `0x7d9ffb` | **CAST** | `(unique, 0x10000093, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 76 | `0x7d9ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d9ffe` | **CBRANCH** | `` | `(ram, 0x7da045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7d9ffe` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 79 | `0x7d9ffe` | **COPY** | `(unique, 0x10000077, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7da004` | **INT_NOTEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7da008` | **CBRANCH** | `` | `(ram, 0x7d9fce, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7da008` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7da008` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7da008` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x7da00e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4)` | Load value from memory address |
| 86 | `0x7da00e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x7da010` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7da010` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7da010` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x7da016` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000004e, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7da019` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x7da01e` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x7da024` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x7da024` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x7da026` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000004e, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7da029` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 97 | `0x7da02c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 98 | `0x7da02e` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000a7, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 99 | `0x7da02e` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7da031` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 101 | `0x7da037` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 102 | `0x7da039` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x7da03a` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000049, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7da03b` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| 105 | `0x7da03b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 106 | `0x7da03b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7da03e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 108 | `0x7da041` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 109 | `0x7da041` | **COPY** | `(unique, 0x10000073, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7da045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x7da047` | **CBRANCH** | `` | `(ram, 0x7da06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7da04d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x7da04f` | **CBRANCH** | `` | `(ram, 0x7da06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7da051` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x9, 4)` | Integer addition |
| 115 | `0x7da051` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x7da051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 117 | `0x7da051` | **CAST** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 118 | `0x7da051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7da054` | **CBRANCH** | `` | `(ram, 0x7da06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7da05a` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x7da05c` | **CBRANCH** | `` | `(ram, 0x7da06c, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7da05c` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7da05c` | **MULTIEQUAL** | `(unique, 0x10000037, 4)` | `(unique, 0x10000067, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x7da060` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 125 | `0x7da060` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x7da062` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7da063` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000032, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 128 | `0x7da064` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Integer addition |
| 129 | `0x7da064` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 130 | `0x7da064` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7da067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000037, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 132 | `0x7da06a` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7da071` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |