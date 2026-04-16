# P-code Listing: `FUN_0081ea70`

> **Function:** `FUN_0081ea70` | **Entry:** `0x81ea70` | **Total ops:** 255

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
| uint * | uint | — |
| byte | byte | — |
| char | char | — |
| ushort * | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81ea7f` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1 | `0x81ea80` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x81ea88` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 3 | `0x81ea95` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001db, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x81ea95` | **CAST** | `(unique, 0x100001db, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x81ea96` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x81ea9e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x81eaa4` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001df, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x81eaa4` | **CAST** | `(unique, 0x100001df, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x81eaa7` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001e3, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x81eaa7` | **CAST** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x81eab4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x81eab4` | **CBRANCH** | `` | `(ram, 0x81eda9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x81ead0` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x81eadb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x81eadf` | **COPY** | `(unique, 0x100001d3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x81eae3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001d3, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x81eae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x81eae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x81eae5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x81eae5` | **CBRANCH** | `` | `(ram, 0x81ed83, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x81eaf9` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x81eb0d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x81eb11` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 24 | `0x81eb11` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x81eb15` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x81eb15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x81eb15` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001cf, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x81eb15` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x81eb15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x81eb15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001d7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x81eb15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x81eb1c` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x81eb1c` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x81eb21` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x81eb24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ef, 4)` | Load value from memory address |
| 36 | `0x81eb24` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x81eb2b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x81eb2e` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 39 | `0x81eb2e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x81eb31` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 41 | `0x81eb31` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x81eb38` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| 43 | `0x81eb38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x81eb38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x81eb41` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x81eb44` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x81eb47` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 48 | `0x81eb4a` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 49 | `0x81eb4a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x81eb4d` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 51 | `0x81eb4d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 52 | `0x81eb54` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| 53 | `0x81eb54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x81eb54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x81eb5b` | **PIECE** | `(unique, 0x1000009b, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 56 | `0x81eb5b` | **PIECE** | `(unique, 0x1000009d, 3)` | `(register, 0x8, 1), (unique, 0x1000009b, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x81eb63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x81eb67` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 59 | `0x81eb6a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000136, 4), (const, 0xff, 4)` | Bitwise AND |
| 60 | `0x81eb6a` | **INT_ZEXT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000009d, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x81eb70` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| 62 | `0x81eb70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x81eb70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x81eb78` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 65 | `0x81eb78` | **CBRANCH** | `` | `(ram, 0x81ec41, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x81eb78` | **SUBPIECE** | `(stack, 0xf, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x81eb7e` | **PIECE** | `(unique, 0x100000d1, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 68 | `0x81eb7e` | **PIECE** | `(unique, 0x100000d3, 3)` | `(register, 0x8, 1), (unique, 0x100000d1, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 69 | `0x81eb87` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000013a, 4), (const, 0xff, 4)` | Bitwise AND |
| 70 | `0x81eb87` | **INT_ZEXT** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000d3, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x81eb8d` | **PIECE** | `(unique, 0x100000ad, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 72 | `0x81eb8d` | **PIECE** | `(unique, 0x100000af, 3)` | `(const, 0xff, 1), (unique, 0x100000ad, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 73 | `0x81eb91` | **PIECE** | `(unique, 0x100000ec, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 74 | `0x81eb91` | **PIECE** | `(unique, 0x100000ee, 3)` | `(const, 0xff, 1), (unique, 0x100000ec, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 75 | `0x81eb95` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x1000013e, 4), (const, 0xff, 4)` | Bitwise AND |
| 76 | `0x81eb95` | **INT_ZEXT** | `(unique, 0x1000013e, 4)` | `(unique, 0x100000af, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x81eb9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 78 | `0x81eb9b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 79 | `0x81eb9e` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10000142, 4), (const, 0xff, 4)` | Bitwise AND |
| 80 | `0x81eb9e` | **INT_ZEXT** | `(unique, 0x10000142, 4)` | `(unique, 0x100000ee, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x81eba4` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100001ff, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x81eba4` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 83 | `0x81eba4` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x81eba8` | **PIECE** | `(unique, 0x100000bf, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 85 | `0x81ebb6` | **SUBPIECE** | `(unique, 0x10000016, 1)` | `(unique, 0x10000197, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x81ebb6` | **INT_RIGHT** | `(unique, 0x10000197, 8)` | `(unique, 0x10000203, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x81ebb6` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x81ebba` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 89 | `0x81ebba` | **INT_ADD** | `(unique, 0x7900, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 90 | `0x81ebbe` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x1000020b, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x81ebbe` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 92 | `0x81ebbe` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x7900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x81ebc2` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000146, 4), (const, 0xff, 4)` | Bitwise AND |
| 94 | `0x81ebc2` | **INT_ZEXT** | `(unique, 0x10000146, 4)` | `(unique, 0x100000bf, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x81ebcd` | **PIECE** | `(unique, 0x100000fe, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0x81ebd1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000014a, 4), (const, 0xff, 4)` | Bitwise AND |
| 97 | `0x81ebd1` | **INT_ZEXT** | `(unique, 0x1000014a, 4)` | `(unique, 0x100000fe, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x81ebd6` | **SUBPIECE** | `(unique, 0x10000018, 1)` | `(unique, 0x1000019f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x81ebd6` | **PIECE** | `(stack, 0xc, 2)` | `(unique, 0x10000018, 1), (unique, 0x10000016, 1)` | Concatenate two values into a larger one |
| 100 | `0x81ebd6` | **INT_RIGHT** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000020f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x81ebd6` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x81ebde` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 103 | `0x81ebde` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 104 | `0x81ebe1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 105 | `0x81ebe1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 106 | `0x81ebe9` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x10000217, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x81ebe9` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 108 | `0x81ebe9` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x81ebed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 110 | `0x81ebed` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 111 | `0x81ebfa` | **SUBPIECE** | `(unique, 0x1000001a, 1)` | `(unique, 0x100001a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x81ebfa` | **PIECE** | `(stack, 0xc, 3)` | `(unique, 0x1000001a, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 113 | `0x81ebfa` | **PIECE** | `(stack, 0xc, 4)` | `(stack, 0xf, 1), (unique, 0x10000164, 3)` | Concatenate two values into a larger one |
| 114 | `0x81ebfa` | **INT_RIGHT** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000021b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x81ebfa` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x81ebfe` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x10000223, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x81ebfe` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 118 | `0x81ebfe` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x81ec10` | **SUBPIECE** | `(unique, 0x1000001c, 1)` | `(unique, 0x100001af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x81ec10` | **INT_RIGHT** | `(unique, 0x100001af, 8)` | `(unique, 0x10000227, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x81ec10` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x81ec14` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x1000022f, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x81ec14` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 124 | `0x81ec14` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x81ec18` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 126 | `0x81ec18` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 127 | `0x81ec25` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(unique, 0x100001b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0x81ec25` | **PIECE** | `(stack, 0x8, 2)` | `(unique, 0x1000001e, 1), (unique, 0x1000001c, 1)` | Concatenate two values into a larger one |
| 129 | `0x81ec25` | **INT_RIGHT** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000233, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x81ec25` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x81ec29` | **INT_DIV** | `(unique, 0x1000007a, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 132 | `0x81ec3b` | **SUBPIECE** | `(unique, 0x10000088, 1)` | `(unique, 0x1000007a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 133 | `0x81ec3b` | **PIECE** | `(stack, 0x8, 3)` | `(unique, 0x10000088, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 134 | `0x81ec3b` | **PIECE** | `(stack, 0x8, 4)` | `(const, 0xff, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 135 | `0x81ec3f` | **BRANCH** | `` | `(ram, 0x81eca5, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x81ec41` | **PIECE** | `(unique, 0x100000da, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 137 | `0x81ec41` | **PIECE** | `(unique, 0x100000dc, 3)` | `(register, 0x8, 1), (unique, 0x100000da, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 138 | `0x81ec4a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4), (const, 0xff, 4)` | Bitwise AND |
| 139 | `0x81ec4a` | **INT_ZEXT** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000dc, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x81ec54` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 141 | `0x81ec56` | **PIECE** | `(unique, 0x100000c8, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 142 | `0x81ec5d` | **PIECE** | `(unique, 0x100000b6, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 143 | `0x81ec5d` | **PIECE** | `(unique, 0x100000b8, 3)` | `(const, 0xff, 1), (unique, 0x100000b6, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 144 | `0x81ec61` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 145 | `0x81ec63` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 146 | `0x81ec67` | **PIECE** | `(unique, 0x100000f5, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 147 | `0x81ec67` | **PIECE** | `(unique, 0x100000f7, 3)` | `(const, 0xff, 1), (unique, 0x100000f5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 148 | `0x81ec6b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4), (const, 0xff, 4)` | Bitwise AND |
| 149 | `0x81ec6b` | **INT_ZEXT** | `(unique, 0x10000154, 4)` | `(unique, 0x100000f7, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x81ec70` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000158, 4), (const, 0xff, 4)` | Bitwise AND |
| 151 | `0x81ec70` | **INT_ZEXT** | `(unique, 0x10000158, 4)` | `(unique, 0x100000b8, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 152 | `0x81ec76` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 153 | `0x81ec78` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000015c, 4), (const, 0xff, 4)` | Bitwise AND |
| 154 | `0x81ec78` | **INT_ZEXT** | `(unique, 0x1000015c, 4)` | `(unique, 0x100000c8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 155 | `0x81ec86` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 156 | `0x81ec88` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x81ec88` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x0, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 158 | `0x81ec8c` | **PIECE** | `(unique, 0x10000107, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 159 | `0x81ec90` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000160, 4), (const, 0xff, 4)` | Bitwise AND |
| 160 | `0x81ec90` | **INT_ZEXT** | `(unique, 0x10000160, 4)` | `(unique, 0x10000107, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x81ec95` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x81ec9a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 163 | `0x81ec9f` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 164 | `0x81eca1` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 165 | `0x81eca1` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x0, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 166 | `0x81eca5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x81eca5` | **MULTIEQUAL** | `(unique, 0x10000164, 3)` | `(stack, 0xc, 3), (stack, 0xc, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x81ecad` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x81ecad` | **COPY** | `(unique, 0x100001bf, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x81ecaf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001bf, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x81ecaf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x81ecb1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x81ecb6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x81ecb6` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000023b, 4)` | Integer addition |
| 175 | `0x81ecb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 176 | `0x81ecb6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x81ecb6` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 178 | `0x81ecb6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x81ecba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x81ecba` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x81ecba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x81ecbc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x81ecc4` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 184 | `0x81eccb` | **PIECE** | `(unique, 0x100000a4, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 185 | `0x81eccb` | **PIECE** | `(unique, 0x100000a6, 3)` | `(register, 0x8, 1), (unique, 0x100000a4, 2)` | Concatenate two values into a larger one |
| 186 | `0x81eccb` | **PIECE** | `(unique, 0x100000a0, 4)` | `(const, 0xff, 1), (unique, 0x100000a6, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 187 | `0x81eccf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| | | | | | |
| 188 | `0x81ecd1` | **BRANCH** | `` | `(ram, 0x81ece5, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x81ecd3` | **PIECE** | `(unique, 0x100000e3, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 190 | `0x81ecd3` | **PIECE** | `(unique, 0x100000e5, 3)` | `(register, 0x8, 1), (unique, 0x100000e3, 2)` | Concatenate two values into a larger one |
| 191 | `0x81ecd3` | **PIECE** | `(unique, 0x100000df, 4)` | `(const, 0xff, 1), (unique, 0x100000e5, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 192 | `0x81ecd7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000d...` | Store value to memory address |
| | | | | | |
| 193 | `0x81ecd9` | **BRANCH** | `` | `(ram, 0x81ece5, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x81ecdf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000024...` | Store value to memory address |
| 195 | `0x81ecdf` | **CAST** | `(unique, 0x10000243, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x81ece1` | **BRANCH** | `` | `(ram, 0x81ece5, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x81ece3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 198 | `0x81ece5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x81ece8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 200 | `0x81eceb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 201 | `0x81eceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x81ecec` | **CBRANCH** | `` | `(ram, 0x81ecba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x81ecf2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x81ecfa` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 205 | `0x81ecfa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000177, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x81ecff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 207 | `0x81ecff` | **CBRANCH** | `` | `(ram, 0x81ecaf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x81ed05` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x81ed05` | **COPY** | `(unique, 0x100001c3, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x81ed07` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001c3, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x81ed07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x81ed0b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x81ed10` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 214 | `0x81ed10` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x14, 4), (unique, 0x6a00, 4)` | Integer addition |
| 215 | `0x81ed10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 216 | `0x81ed10` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x81ed14` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x81ed18` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x81ed18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x81ed18` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x10000132, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 221 | `0x81ed18` | **MULTIEQUAL** | `(unique, 0x10000132, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x81ed20` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 223 | `0x81ed22` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x81ed27` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 225 | `0x81ed2a` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 226 | `0x81ed2c` | **INT_LEFT** | `(stack, 0x10, 4)` | `(unique, 0x1000016f, 4), (const, 0x18, 4)` | Left bit shift |
| 227 | `0x81ed2c` | **INT_ZEXT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000024b, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x81ed2c` | **CAST** | `(unique, 0x1000024b, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x81ed30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x81ed37` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 231 | `0x81ed39` | **INT_RIGHT** | `(unique, 0x17100, 2)` | `(unique, 0x10000132, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 232 | `0x81ed3f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 233 | `0x81ed41` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 234 | `0x81ed41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x81ed42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 236 | `0x81ed45` | **CBRANCH** | `` | `(ram, 0x81ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 237 | `0x81ed45` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x81ed4b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 239 | `0x81ed53` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 240 | `0x81ed53` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000183, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x81ed58` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 242 | `0x81ed58` | **CBRANCH** | `` | `(ram, 0x81ed07, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x81ed62` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x81ed65` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 245 | `0x81ed68` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 246 | `0x81ed68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x81ed71` | **CBRANCH** | `` | `(ram, 0x81eb15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x81ed8f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 249 | `0x81ed91` | **INT_MULT** | `(unique, 0x1000018f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 250 | `0x81ed91` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000018f, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x81ed93` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 252 | `0x81ed93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x81eda0` | **CBRANCH** | `` | `(ram, 0x81eae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x81edad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |