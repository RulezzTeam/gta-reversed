# P-code Listing: `FUN_007b8782`

> **Function:** `FUN_007b8782` | **Entry:** `0x7b8782` | **Total ops:** 178

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b528f` | `0x7b528f` | — | [method.md](../FUN_007b528f_0x7b528f/method.md) | No |
| `?` | `(const, 0xa3, 4)` | — | — | No |
| `thunk_FUN_00766562` | `0x76656f` | — | [method.md](../thunk_FUN_00766562_0x76656f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |
| int | int | — |
| undefined8 * | undefined8 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b879e` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b87a2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xa, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b87a4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b87a4` | **INT_2COMP** | `(unique, 0x1000007a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b87a6` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000007a, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b87a8` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b87aa` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b87aa` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b87b5` | **CBRANCH** | `` | `(ram, 0x7b88b7, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b87b5` | **COPY** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b87c2` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b87c7` | **INT_NOTEQUAL** | `(unique, 0x100001ad, 1)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b87cc` | **CBRANCH** | `` | `(ram, 0x7b88b7, 1), (unique, 0x100001ad, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b87cc` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b87cc` | **MULTIEQUAL** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001eb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b87cc` | **MULTIEQUAL** | `(unique, 0x100001b2, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b87e3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4)` | Load value from memory address |
| 17 | `0x7b87e3` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7b87e3` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x100001c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b87e3` | **INT_RIGHT** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001ef, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7b87e3` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7b87e6` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (stack, 0x10, 4)` | Integer addition |
| 22 | `0x7b87e6` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 23 | `0x7b87e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7b87e9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x7b87e9` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7b87e9` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100001cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7b87e9` | **INT_RIGHT** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001ff, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x7b87e9` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b87ef` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x7b87f2` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000207, 4)` | Integer addition |
| 31 | `0x7b87f2` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 32 | `0x7b87f2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7b87f4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 34 | `0x7b87f4` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x7b87f4` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 36 | `0x7b87f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b87f7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7b87fa` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7b87fd` | **SUBPIECE** | `(register, 0x1300, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7b87fd` | **SUBPIECE** | `(register, 0x1304, 4)` | `(unique, 0x100001d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x7b87fd` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7b87fd` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x100001db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7b87fd` | **INT_RIGHT** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000217, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7b87fd` | **INT_RIGHT** | `(unique, 0x100001db, 8)` | `(unique, 0x1000021f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7b87fd` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 46 | `0x7b87fd` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b8804` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 48 | `0x7b8804` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 49 | `0x7b8804` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 50 | `0x7b8804` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7b8813` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 52 | `0x7b8813` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 53 | `0x7b8813` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1300, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 54 | `0x7b8813` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7b8818` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1240, 4)` | Floating-point addition |
| 56 | `0x7b8818` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1244, 4)` | Floating-point addition |
| 57 | `0x7b8818` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1248, 4)` | Floating-point addition |
| 58 | `0x7b8818` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x124c, 4)` | Floating-point addition |
| 59 | `0x7b8818` | **PIECE** | `(register, 0x12c0, 8)` | `(register, 0x12c4, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| 60 | `0x7b8818` | **PIECE** | `(register, 0x12c0, 12)` | `(register, 0x12c8, 4), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 61 | `0x7b8818` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12cc, 4), (register, 0x12c0, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x7b881e` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| 63 | `0x7b881e` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 64 | `0x7b881e` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| 65 | `0x7b881e` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x7b8826` | **CALLOTHER** | `(register, 0x12c0, 16)` | `(const, 0xa3, 4), (register, 0x12c0, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 67 | `0x7b8826` | **PIECE** | `(unique, 0x10000022, 8)` | `(unique, 0x10000026, 4), (unique, 0x10000022, 4)` | Concatenate two values into a larger one |
| 68 | `0x7b8826` | **PIECE** | `(unique, 0x10000022, 12)` | `(unique, 0x1000002a, 4), (unique, 0x10000022, 8)` | Concatenate two values into a larger one |
| 69 | `0x7b8826` | **PIECE** | `(unique, 0x10000022, 16)` | `(unique, 0x1000002e, 4), (unique, 0x10000022, 12)` | Concatenate two values into a larger one |
| 70 | `0x7b8826` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x124c, 4)` | Direct copy/assignment of a value |
| 71 | `0x7b8826` | **COPY** | `(unique, 0x1000002a, 4)` | `(register, 0x1248, 4)` | Direct copy/assignment of a value |
| 72 | `0x7b8826` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x1244, 4)` | Direct copy/assignment of a value |
| 73 | `0x7b8826` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7b8829` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x7b8829` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(register, 0x12c0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x7b8829` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(register, 0x12c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x7b8829` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(register, 0x12c0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x7b882c` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x12c0, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 79 | `0x7b882c` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x12c4, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 80 | `0x7b882c` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x12c8, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 81 | `0x7b882c` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x12cc, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x7b882f` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 83 | `0x7b882f` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 84 | `0x7b882f` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 85 | `0x7b882f` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x7b8835` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 87 | `0x7b8835` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 88 | `0x7b8835` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 89 | `0x7b8835` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x12cc, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x7b883b` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x1240, 4), (register, 0x1340, 4)` | Floating-point subtraction |
| 91 | `0x7b883b` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x1244, 4), (register, 0x1344, 4)` | Floating-point subtraction |
| 92 | `0x7b883b` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point subtraction |
| 93 | `0x7b883b` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x124c, 4), (register, 0x134c, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x7b8841` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 95 | `0x7b8841` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 96 | `0x7b8841` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 97 | `0x7b8841` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x7b8846` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 99 | `0x7b8846` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 100 | `0x7b8846` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 101 | `0x7b8846` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x7b8851` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 103 | `0x7b8851` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 104 | `0x7b8851` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1300, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 105 | `0x7b8851` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x7b8856` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1240, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 107 | `0x7b8856` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 108 | `0x7b8856` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1300, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 109 | `0x7b8856` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x1308, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x7b885b` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1240, 4)` | Floating-point addition |
| 111 | `0x7b885b` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x1244, 4)` | Floating-point addition |
| 112 | `0x7b885b` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x1248, 4)` | Floating-point addition |
| 113 | `0x7b885b` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x7b885e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 115 | `0x7b885e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 116 | `0x7b885e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 117 | `0x7b885e` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x7b8864` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 119 | `0x7b8864` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 120 | `0x7b8864` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 121 | `0x7b8864` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x7b886f` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1340, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 123 | `0x7b886f` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1344, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 124 | `0x7b886f` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1348, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 125 | `0x7b886f` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x134c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x7b8877` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 127 | `0x7b8877` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 128 | `0x7b8877` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 129 | `0x7b8877` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x7b887a` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 131 | `0x7b887a` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 132 | `0x7b887a` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 133 | `0x7b887a` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x7b8880` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (stack, 0x8, 4)` | Integer addition |
| 135 | `0x7b8880` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 136 | `0x7b8880` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7b8886` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4), (unique, 0x10...` | Store value to memory address |
| 138 | `0x7b8886` | **PIECE** | `(unique, 0x1000000a, 8)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 139 | `0x7b8889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 140 | `0x7b8889` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 141 | `0x7b888c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 142 | `0x7b888c` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 143 | `0x7b888c` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 144 | `0x7b888c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7b8892` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 146 | `0x7b8892` | **PIECE** | `(unique, 0x1000001a, 8)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 147 | `0x7b8895` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 148 | `0x7b8898` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x100000a6, 4), (unique, 0x10000237, 4)` | Integer addition |
| 149 | `0x7b8898` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 150 | `0x7b8898` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7b889a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 152 | `0x7b889a` | **PIECE** | `(unique, 0x10000046, 8)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 153 | `0x7b889f` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 154 | `0x7b88a2` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x1000023f, 4), (register, 0x4, 4)` | Integer addition |
| 155 | `0x7b88a2` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 156 | `0x7b88a2` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7b88a6` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 158 | `0x7b88a9` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (register, 0x4, 4)` | Integer addition |
| 159 | `0x7b88a9` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 160 | `0x7b88a9` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7b88ab` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100001a9, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 162 | `0x7b88be` | **INT_NOTEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x7b88c0` | **CBRANCH** | `` | `(ram, 0x7b88db, 1), (unique, 0x100001ba, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7b88c0` | **MULTIEQUAL** | `(unique, 0x100001b6, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7b88c0` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x100001b2...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7b88c0` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x7b88cb` | **CALL** | `` | `(ram, 0x76656f, 8), (unique, 0x100001bf, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 168 | `0x7b88d0` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (stack, 0x8, 4)` | Integer addition |
| 169 | `0x7b88d0` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| 170 | `0x7b88d0` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7b88d3` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (stack, 0x10, 4)` | Integer addition |
| 172 | `0x7b88d3` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| 173 | `0x7b88d3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7b88d5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100001b6, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 175 | `0x7b88d9` | **COPY** | `(unique, 0x100001e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7b88db` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7b88e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |