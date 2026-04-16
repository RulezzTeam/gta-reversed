# P-code Listing: `FUN_0081edc0`

> **Function:** `FUN_0081edc0` | **Entry:** `0x81edc0` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0081f0c0` | `0x81f0c0` | — | [method.md](../FUN_0081f0c0_0x81f0c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81edcf` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1 | `0x81edd0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x81edd8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 3 | `0x81ede5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x81ede6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x81edee` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x81edf4` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000190, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 7 | `0x81edf4` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x81edf7` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000194, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x81edf7` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x81ee04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x81ee04` | **CBRANCH** | `` | `(ram, 0x81f0a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x81ee18` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x81ee20` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x81ee2f` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| 15 | `0x81ee2f` | **CAST** | `(unique, 0x10000198, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x81ee33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000188, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x81ee33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x81ee33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x81ee35` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x81ee35` | **CBRANCH** | `` | `(ram, 0x81f07f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x81ee49` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x81ee4e` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x81ee52` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 24 | `0x81ee52` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x81ee56` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x81ee56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x81ee56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000184, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x81ee56` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x81ee56` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x81ee56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000018c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x81ee56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x81ee5d` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x81ee5d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x81ee62` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x81ee65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4)` | Load value from memory address |
| 36 | `0x81ee65` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x81ee6b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x81ee6e` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 39 | `0x81ee6e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x81ee71` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 41 | `0x81ee71` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x81ee78` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 43 | `0x81ee78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x81ee78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x81ee81` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x81ee84` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x81ee87` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 48 | `0x81ee8a` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 49 | `0x81ee8a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x81ee8d` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 51 | `0x81ee8d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 52 | `0x81ee94` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 53 | `0x81ee94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x81ee94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x81ee9b` | **PIECE** | `(unique, 0x100000ac, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 56 | `0x81ee9b` | **PIECE** | `(unique, 0x100000ae, 3)` | `(register, 0x8, 1), (unique, 0x100000ac, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x81eea3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x81eea6` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 59 | `0x81eea9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000012f, 4), (const, 0xff, 4)` | Bitwise AND |
| 60 | `0x81eea9` | **INT_ZEXT** | `(unique, 0x1000012f, 4)` | `(unique, 0x100000ae, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x81eeaf` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 62 | `0x81eeaf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x81eeaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x81eeb7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 65 | `0x81eeb7` | **CBRANCH** | `` | `(ram, 0x81ef80, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x81eeb7` | **SUBPIECE** | `(stack, 0xf, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x81eebd` | **PIECE** | `(unique, 0x100000e2, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 68 | `0x81eebd` | **PIECE** | `(unique, 0x100000e4, 3)` | `(register, 0x8, 1), (unique, 0x100000e2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 69 | `0x81eec6` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000133, 4), (const, 0xff, 4)` | Bitwise AND |
| 70 | `0x81eec6` | **INT_ZEXT** | `(unique, 0x10000133, 4)` | `(unique, 0x100000e4, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x81eecc` | **PIECE** | `(unique, 0x100000be, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 72 | `0x81eecc` | **PIECE** | `(unique, 0x100000c0, 3)` | `(const, 0xff, 1), (unique, 0x100000be, 2)` | Concatenate two values into a larger one |
| 73 | `0x81eecc` | **INT_ZEXT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000c0, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x81eed0` | **PIECE** | `(unique, 0x100000fd, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 75 | `0x81eed0` | **PIECE** | `(unique, 0x100000ff, 3)` | `(const, 0xff, 1), (unique, 0x100000fd, 2)` | Concatenate two values into a larger one |
| 76 | `0x81eed0` | **INT_ZEXT** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000ff, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x81eed4` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x81eeda` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 79 | `0x81eeda` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 80 | `0x81eedd` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x100000f9, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x81eee3` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100001b4, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x81eee3` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 83 | `0x81eee3` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x81eee7` | **PIECE** | `(unique, 0x100000d0, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 85 | `0x81eee7` | **INT_ZEXT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x81eef5` | **SUBPIECE** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000158, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x81eef5` | **INT_RIGHT** | `(unique, 0x10000158, 8)` | `(unique, 0x100001b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x81eef5` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x81eef9` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 90 | `0x81eef9` | **INT_ADD** | `(unique, 0x7900, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 91 | `0x81eefd` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100001c0, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x81eefd` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 93 | `0x81eefd` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x7900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x81ef01` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x100000cc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x81ef0c` | **PIECE** | `(unique, 0x1000010f, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 96 | `0x81ef0c` | **INT_ZEXT** | `(unique, 0x1000010b, 4)` | `(unique, 0x1000010f, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x81ef10` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x81ef15` | **SUBPIECE** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x81ef15` | **PIECE** | `(stack, 0xc, 2)` | `(unique, 0x1000001d, 1), (unique, 0x1000001b, 1)` | Concatenate two values into a larger one |
| 100 | `0x81ef15` | **INT_RIGHT** | `(unique, 0x10000160, 8)` | `(unique, 0x100001c4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x81ef15` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x81ef1d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 103 | `0x81ef1d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 104 | `0x81ef20` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 105 | `0x81ef20` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 106 | `0x81ef28` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100001cc, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x81ef28` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 108 | `0x81ef28` | **CAST** | `(unique, 0x100001cc, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x81ef2c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 110 | `0x81ef2c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 111 | `0x81ef39` | **SUBPIECE** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x81ef39` | **PIECE** | `(stack, 0xc, 3)` | `(unique, 0x1000001f, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 113 | `0x81ef39` | **PIECE** | `(stack, 0xc, 4)` | `(stack, 0xf, 1), (unique, 0x1000013d, 3)` | Concatenate two values into a larger one |
| 114 | `0x81ef39` | **INT_RIGHT** | `(unique, 0x10000168, 8)` | `(unique, 0x100001d0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x81ef39` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x81ef3d` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100001d8, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x81ef3d` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 118 | `0x81ef3d` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x81ef4f` | **SUBPIECE** | `(unique, 0x10000021, 1)` | `(unique, 0x10000170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x81ef4f` | **INT_RIGHT** | `(unique, 0x10000170, 8)` | `(unique, 0x100001dc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x81ef4f` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x81ef53` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x100001e4, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x81ef53` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 124 | `0x81ef53` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x81ef57` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 126 | `0x81ef57` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 127 | `0x81ef64` | **SUBPIECE** | `(unique, 0x10000023, 1)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0x81ef64` | **PIECE** | `(stack, 0x8, 2)` | `(unique, 0x10000023, 1), (unique, 0x10000021, 1)` | Concatenate two values into a larger one |
| 129 | `0x81ef64` | **INT_RIGHT** | `(unique, 0x10000178, 8)` | `(unique, 0x100001e8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x81ef64` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x81ef68` | **INT_DIV** | `(unique, 0x1000008b, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 132 | `0x81ef7a` | **SUBPIECE** | `(unique, 0x10000099, 1)` | `(unique, 0x1000008b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 133 | `0x81ef7a` | **PIECE** | `(stack, 0x8, 3)` | `(unique, 0x10000099, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 134 | `0x81ef7a` | **PIECE** | `(stack, 0x8, 4)` | `(const, 0xff, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 135 | `0x81ef7e` | **BRANCH** | `` | `(ram, 0x81efe4, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x81ef80` | **PIECE** | `(unique, 0x100000eb, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 137 | `0x81ef80` | **PIECE** | `(unique, 0x100000ed, 3)` | `(register, 0x8, 1), (unique, 0x100000eb, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 138 | `0x81ef89` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000137, 4), (const, 0xff, 4)` | Bitwise AND |
| 139 | `0x81ef89` | **INT_ZEXT** | `(unique, 0x10000137, 4)` | `(unique, 0x100000ed, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x81ef93` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 141 | `0x81ef95` | **PIECE** | `(unique, 0x100000d9, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 142 | `0x81ef95` | **INT_ZEXT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d9, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 143 | `0x81ef9c` | **PIECE** | `(unique, 0x100000c7, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 144 | `0x81ef9c` | **PIECE** | `(unique, 0x100000c9, 3)` | `(const, 0xff, 1), (unique, 0x100000c7, 2)` | Concatenate two values into a larger one |
| 145 | `0x81ef9c` | **INT_ZEXT** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000c9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x81efa0` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 147 | `0x81efa2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 148 | `0x81efa6` | **PIECE** | `(unique, 0x10000106, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 149 | `0x81efa6` | **PIECE** | `(unique, 0x10000108, 3)` | `(const, 0xff, 1), (unique, 0x10000106, 2)` | Concatenate two values into a larger one |
| 150 | `0x81efa6` | **INT_ZEXT** | `(unique, 0x10000102, 4)` | `(unique, 0x10000108, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x81efaa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000102, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x81efaf` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000c3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x81efb5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 154 | `0x81efb7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000d5, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x81efc5` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 156 | `0x81efc7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x81efc7` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x0, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 158 | `0x81efcb` | **PIECE** | `(unique, 0x10000118, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 159 | `0x81efcb` | **INT_ZEXT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000118, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 160 | `0x81efcf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x81efd4` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x81efd9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 163 | `0x81efde` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 164 | `0x81efe0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 165 | `0x81efe0` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x0, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 166 | `0x81efe4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x81efe4` | **MULTIEQUAL** | `(unique, 0x1000013d, 3)` | `(stack, 0xc, 3), (stack, 0xc, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x81efec` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x81efec` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x81efee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000180, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x81efee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x81eff0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x81eff5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 174 | `0x81eff5` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 175 | `0x81eff5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 176 | `0x81eff5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x81eff5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x81eff9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x81eff9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x81eff9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x81effb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x81f003` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 183 | `0x81f00a` | **PIECE** | `(unique, 0x100000b5, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 184 | `0x81f00a` | **PIECE** | `(unique, 0x100000b7, 3)` | `(register, 0x8, 1), (unique, 0x100000b5, 2)` | Concatenate two values into a larger one |
| 185 | `0x81f00a` | **PIECE** | `(unique, 0x100000b1, 4)` | `(const, 0xff, 1), (unique, 0x100000b7, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 186 | `0x81f00e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000b...` | Store value to memory address |
| | | | | | |
| 187 | `0x81f010` | **BRANCH** | `` | `(ram, 0x81f024, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x81f012` | **PIECE** | `(unique, 0x100000f4, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 189 | `0x81f012` | **PIECE** | `(unique, 0x100000f6, 3)` | `(register, 0x8, 1), (unique, 0x100000f4, 2)` | Concatenate two values into a larger one |
| 190 | `0x81f012` | **PIECE** | `(unique, 0x100000f0, 4)` | `(const, 0xff, 1), (unique, 0x100000f6, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 191 | `0x81f016` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000f...` | Store value to memory address |
| | | | | | |
| 192 | `0x81f018` | **BRANCH** | `` | `(ram, 0x81f024, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x81f01e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 194 | `0x81f020` | **BRANCH** | `` | `(ram, 0x81f024, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x81f022` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 196 | `0x81f024` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x81f027` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 198 | `0x81f02a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x81f02a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x81f02b` | **CBRANCH** | `` | `(ram, 0x81eff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x81f031` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 202 | `0x81f039` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 203 | `0x81f039` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000144, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x81f03e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 205 | `0x81f03e` | **CBRANCH** | `` | `(ram, 0x81efee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x81f052` | **CALL** | `` | `(ram, 0x81f0c0, 8), (stack, 0x10, 4), (register, 0x18, 4)...` | Direct function call |
| | | | | | |
| 207 | `0x81f05e` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x81f061` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 209 | `0x81f064` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 210 | `0x81f064` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x81f06d` | **CBRANCH** | `` | `(ram, 0x81ee56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x81f08b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 213 | `0x81f08d` | **INT_MULT** | `(unique, 0x10000150, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 214 | `0x81f08d` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000150, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x81f08f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x81f08f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x81f09c` | **CBRANCH** | `` | `(ram, 0x81ee33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x81f0a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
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
| **CALL** | Direct function call |
| **RETURN** | Return from current function |