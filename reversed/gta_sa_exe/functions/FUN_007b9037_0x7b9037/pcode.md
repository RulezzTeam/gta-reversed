# P-code Listing: `FUN_007b9037`

> **Function:** `FUN_007b9037` | **Entry:** `0x7b9037` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b904c` | **INT_AND** | `(register, 0x1240, 2)` | `(ram, 0x8de360, 2), (register, 0x1200, 2)` | Bitwise AND |
| 1 | `0x7b904c` | **INT_AND** | `(register, 0x1242, 2)` | `(ram, 0x8de362, 2), (register, 0x1202, 2)` | Bitwise AND |
| 2 | `0x7b904c` | **INT_AND** | `(register, 0x1244, 2)` | `(ram, 0x8de364, 2), (register, 0x1204, 2)` | Bitwise AND |
| 3 | `0x7b904c` | **INT_AND** | `(register, 0x1246, 2)` | `(ram, 0x8de366, 2), (register, 0x1206, 2)` | Bitwise AND |
| 4 | `0x7b904c` | **INT_AND** | `(register, 0x1248, 2)` | `(ram, 0x8de368, 2), (register, 0x1208, 2)` | Bitwise AND |
| 5 | `0x7b904c` | **INT_AND** | `(register, 0x124a, 2)` | `(ram, 0x8de36a, 2), (register, 0x120a, 2)` | Bitwise AND |
| 6 | `0x7b904c` | **INT_AND** | `(register, 0x124c, 2)` | `(ram, 0x8de36c, 2), (register, 0x120c, 2)` | Bitwise AND |
| 7 | `0x7b904c` | **INT_AND** | `(register, 0x124e, 2)` | `(ram, 0x8de36e, 2), (register, 0x120e, 2)` | Bitwise AND |
| | | | | | |
| 8 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x102d00, 1)` | `(register, 0x1240, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x102e00, 2)` | `(unique, 0x102d00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7b9060` | **INT_2COMP** | `(register, 0x12c0, 2)` | `(unique, 0x102e00, 2)` | Two's complement negation (unary minus) |
| 11 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x103000, 1)` | `(register, 0x1242, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x103100, 2)` | `(unique, 0x103000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7b9060` | **INT_2COMP** | `(register, 0x12c2, 2)` | `(unique, 0x103100, 2)` | Two's complement negation (unary minus) |
| 14 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x103300, 1)` | `(register, 0x1244, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x103400, 2)` | `(unique, 0x103300, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7b9060` | **INT_2COMP** | `(register, 0x12c4, 2)` | `(unique, 0x103400, 2)` | Two's complement negation (unary minus) |
| 17 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x103600, 1)` | `(register, 0x1246, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x103700, 2)` | `(unique, 0x103600, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7b9060` | **INT_2COMP** | `(register, 0x12c6, 2)` | `(unique, 0x103700, 2)` | Two's complement negation (unary minus) |
| 20 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x103900, 1)` | `(register, 0x1248, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 21 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x103a00, 2)` | `(unique, 0x103900, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7b9060` | **INT_2COMP** | `(register, 0x12c8, 2)` | `(unique, 0x103a00, 2)` | Two's complement negation (unary minus) |
| 23 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x103c00, 1)` | `(register, 0x124a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 24 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x103d00, 2)` | `(unique, 0x103c00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7b9060` | **INT_2COMP** | `(register, 0x12ca, 2)` | `(unique, 0x103d00, 2)` | Two's complement negation (unary minus) |
| 26 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x103f00, 1)` | `(register, 0x124c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x104000, 2)` | `(unique, 0x103f00, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7b9060` | **INT_2COMP** | `(register, 0x12cc, 2)` | `(unique, 0x104000, 2)` | Two's complement negation (unary minus) |
| 29 | `0x7b9060` | **INT_EQUAL** | `(unique, 0x104200, 1)` | `(register, 0x124e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 30 | `0x7b9060` | **INT_ZEXT** | `(unique, 0x104300, 2)` | `(unique, 0x104200, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7b9060` | **INT_2COMP** | `(register, 0x12ce, 2)` | `(unique, 0x104300, 2)` | Two's complement negation (unary minus) |
| 32 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c2, 2), (register, 0x12c0, 2)` | Concatenate two values into a larger one |
| 33 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 6)` | `(register, 0x12c4, 2), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| 34 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 8)` | `(register, 0x12c6, 2), (register, 0x12c0, 6)` | Concatenate two values into a larger one |
| 35 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 10)` | `(register, 0x12c8, 2), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 36 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 12)` | `(register, 0x12ca, 2), (register, 0x12c0, 10)` | Concatenate two values into a larger one |
| 37 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 14)` | `(register, 0x12cc, 2), (register, 0x12c0, 12)` | Concatenate two values into a larger one |
| 38 | `0x7b9060` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12ce, 2), (register, 0x12c0, 14)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x12c0, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x7b9064` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x7b9064` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x12c0, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x7b9064` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b9064` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x12c0, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7b9064` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7b9064` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x12c0, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7b9064` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x7b9064` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x12c0, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7b9064` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x7b9064` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x12c0, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x7b9064` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7b9064` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x12c0, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7b9064` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7b9064` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x12c0, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x7b9064` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x7b9064` | **INT_AND** | `(unique, 0x125700, 1)` | `(unique, 0x125600, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x125b00, 16)` | `(register, 0x12c0, 16), (const, 0x47, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7b9064` | **SUBPIECE** | `(unique, 0x125c00, 1)` | `(unique, 0x125b00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 65 | `0x7b9064` | **INT_AND** | `(unique, 0x125d00, 1)` | `(unique, 0x125c00, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x126100, 16)` | `(register, 0x12c0, 16), (const, 0x4f, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x7b9064` | **SUBPIECE** | `(unique, 0x126200, 1)` | `(unique, 0x126100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x7b9064` | **INT_AND** | `(unique, 0x126300, 1)` | `(unique, 0x126200, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x126700, 16)` | `(register, 0x12c0, 16), (const, 0x57, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x7b9064` | **SUBPIECE** | `(unique, 0x126800, 1)` | `(unique, 0x126700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7b9064` | **INT_AND** | `(unique, 0x126900, 1)` | `(unique, 0x126800, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x126d00, 16)` | `(register, 0x12c0, 16), (const, 0x5f, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x7b9064` | **SUBPIECE** | `(unique, 0x126e00, 1)` | `(unique, 0x126d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x7b9064` | **INT_AND** | `(unique, 0x126f00, 1)` | `(unique, 0x126e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x127300, 16)` | `(register, 0x12c0, 16), (const, 0x67, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x7b9064` | **SUBPIECE** | `(unique, 0x127400, 1)` | `(unique, 0x127300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x7b9064` | **INT_AND** | `(unique, 0x127500, 1)` | `(unique, 0x127400, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x127900, 16)` | `(register, 0x12c0, 16), (const, 0x6f, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x7b9064` | **SUBPIECE** | `(unique, 0x127a00, 1)` | `(unique, 0x127900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x7b9064` | **INT_AND** | `(unique, 0x127b00, 1)` | `(unique, 0x127a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x7b9064` | **INT_AND** | `(unique, 0x128a00, 2)` | `(register, 0x12ce, 2), (const, 0x8000, 2)` | Bitwise AND |
| 82 | `0x7b9064` | **INT_RIGHT** | `(unique, 0x10000014, 2)` | `(register, 0x12ce, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7b9064` | **INT_AND** | `(unique, 0x10000031, 2)` | `(unique, 0x10000014, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 84 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000002c, 1)` | `(unique, 0x128a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 85 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000031, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 86 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x127b00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x127500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x126f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x126900, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x126300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x125d00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000040, 1)` | `(unique, 0x125700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000042, 1)` | `(unique, 0x125100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x124b00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000046, 1)` | `(unique, 0x124500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x10000048, 1)` | `(unique, 0x123f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x123900, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x122e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x7b9068` | **INT_NOTEQUAL** | `(unique, 0x1000004c, 1)` | `(unique, 0x123300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x7b906a` | **CBRANCH** | `` | `(ram, 0x7b90d8, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7b906a` | **BOOL_OR** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004e, 1), (unique, 0x1000002c, 1)` | Boolean OR |
| 102 | `0x7b906a` | **BOOL_OR** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000050, 1), (unique, 0x1000002e, 1)` | Boolean OR |
| 103 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000050, 1)` | `(unique, 0x10000052, 1), (unique, 0x10000030, 1)` | Boolean OR |
| 104 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000052, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000034, 1)` | Boolean OR |
| 105 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000054, 1)` | `(unique, 0x10000056, 1), (unique, 0x10000036, 1)` | Boolean OR |
| 106 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000056, 1)` | `(unique, 0x10000058, 1), (unique, 0x10000038, 1)` | Boolean OR |
| 107 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000058, 1)` | `(unique, 0x1000005a, 1), (unique, 0x1000003a, 1)` | Boolean OR |
| 108 | `0x7b906a` | **BOOL_OR** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000003c, 1)` | Boolean OR |
| 109 | `0x7b906a` | **BOOL_OR** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005e, 1), (unique, 0x10000040, 1)` | Boolean OR |
| 110 | `0x7b906a` | **BOOL_OR** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000060, 1), (unique, 0x10000042, 1)` | Boolean OR |
| 111 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000060, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000044, 1)` | Boolean OR |
| 112 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000062, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000046, 1)` | Boolean OR |
| 113 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000064, 1)` | `(unique, 0x10000066, 1), (unique, 0x10000048, 1)` | Boolean OR |
| 114 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000066, 1)` | `(unique, 0x10000068, 1), (unique, 0x1000004a, 1)` | Boolean OR |
| 115 | `0x7b906a` | **BOOL_OR** | `(unique, 0x10000068, 1)` | `(unique, 0x1000004b, 1), (unique, 0x1000004c, 1)` | Boolean OR |
| | | | | | |
| 116 | `0x7b90d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x7b90d7` | **COPY** | `(ram, 0x8de360, 2)` | `(ram, 0x8de360, 2)` | Direct copy/assignment of a value |
| 118 | `0x7b90d7` | **COPY** | `(ram, 0x8de362, 2)` | `(ram, 0x8de362, 2)` | Direct copy/assignment of a value |
| 119 | `0x7b90d7` | **COPY** | `(ram, 0x8de364, 2)` | `(ram, 0x8de364, 2)` | Direct copy/assignment of a value |
| 120 | `0x7b90d7` | **COPY** | `(ram, 0x8de366, 2)` | `(ram, 0x8de366, 2)` | Direct copy/assignment of a value |
| 121 | `0x7b90d7` | **COPY** | `(ram, 0x8de368, 2)` | `(ram, 0x8de368, 2)` | Direct copy/assignment of a value |
| 122 | `0x7b90d7` | **COPY** | `(ram, 0x8de36a, 2)` | `(ram, 0x8de36a, 2)` | Direct copy/assignment of a value |
| 123 | `0x7b90d7` | **COPY** | `(ram, 0x8de36c, 2)` | `(ram, 0x8de36c, 2)` | Direct copy/assignment of a value |
| 124 | `0x7b90d7` | **COPY** | `(ram, 0x8de36e, 2)` | `(ram, 0x8de36e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7b9127` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x7b9127` | **COPY** | `(ram, 0x8de360, 2)` | `(ram, 0x8de360, 2)` | Direct copy/assignment of a value |
| 127 | `0x7b9127` | **COPY** | `(ram, 0x8de362, 2)` | `(ram, 0x8de362, 2)` | Direct copy/assignment of a value |
| 128 | `0x7b9127` | **COPY** | `(ram, 0x8de364, 2)` | `(ram, 0x8de364, 2)` | Direct copy/assignment of a value |
| 129 | `0x7b9127` | **COPY** | `(ram, 0x8de366, 2)` | `(ram, 0x8de366, 2)` | Direct copy/assignment of a value |
| 130 | `0x7b9127` | **COPY** | `(ram, 0x8de368, 2)` | `(ram, 0x8de368, 2)` | Direct copy/assignment of a value |
| 131 | `0x7b9127` | **COPY** | `(ram, 0x8de36a, 2)` | `(ram, 0x8de36a, 2)` | Direct copy/assignment of a value |
| 132 | `0x7b9127` | **COPY** | `(ram, 0x8de36c, 2)` | `(ram, 0x8de36c, 2)` | Direct copy/assignment of a value |
| 133 | `0x7b9127` | **COPY** | `(ram, 0x8de36e, 2)` | `(ram, 0x8de36e, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |