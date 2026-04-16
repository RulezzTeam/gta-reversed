# P-code Listing: `FUN_007c2aae`

> **Function:** `FUN_007c2aae` | **Entry:** `0x7c2aae` | **Total ops:** 399

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x7d, 4)` | — | — | No |
| `?` | `(const, 0xa8, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2ab4` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x7c2ab4` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| 2 | `0x7c2ab4` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 3 | `0x7c2ab4` | **LOAD** | `(unique, 0x100000ac, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4)` | Load value from memory address |
| 4 | `0x7c2ab4` | **LOAD** | `(unique, 0x10000328, 8)` | `(const, 0x1a1, 4), (unique, 0x10000360, 4)` | Load value from memory address |
| 5 | `0x7c2ab4` | **PTRADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7c2ab4` | **PTRADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7c2ab4` | **PTRADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7c2ab4` | **CAST** | `(unique, 0x10000360, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7c2ac1` | **FLOAT_ABS** | `(register, 0x1200, 4)` | `(unique, 0x10000098, 4)` | Floating-point absolute value |
| 10 | `0x7c2ac1` | **FLOAT_ABS** | `(register, 0x1204, 4)` | `(unique, 0x1000009c, 4)` | Floating-point absolute value |
| 11 | `0x7c2ac1` | **FLOAT_ABS** | `(register, 0x1208, 4)` | `(unique, 0x100000a4, 4)` | Floating-point absolute value |
| 12 | `0x7c2ac1` | **FLOAT_ABS** | `(register, 0x120c, 4)` | `(unique, 0x100000ac, 4)` | Floating-point absolute value |
| 13 | `0x7c2ac1` | **INT_AND** | `(register, 0x1200, 8)` | `(unique, 0x10000328, 8), (const, 0x7fffffff7fffffff, 8)` | Bitwise AND |
| | | | | | |
| 14 | `0x7c2ac4` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 15 | `0x7c2ac4` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 16 | `0x7c2ac4` | **COPY** | `(register, 0x128c, 4)` | `(register, 0x120c, 4)` | Direct copy/assignment of a value |
| 17 | `0x7c2ac4` | **COPY** | `(register, 0x1288, 4)` | `(register, 0x1208, 4)` | Direct copy/assignment of a value |
| 18 | `0x7c2ac4` | **COPY** | `(register, 0x1280, 8)` | `(register, 0x1200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7c2ad1` | **FLOAT_LESSEQUAL** | `(unique, 0xce400, 1)` | `(register, 0x1200, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 20 | `0x7c2ad1` | **INT_ZEXT** | `(unique, 0xce500, 4)` | `(unique, 0xce400, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7c2ad1` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xce500, 4)` | Two's complement negation (unary minus) |
| 22 | `0x7c2ad1` | **FLOAT_LESSEQUAL** | `(unique, 0xce700, 1)` | `(register, 0x1204, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x7c2ad1` | **INT_ZEXT** | `(unique, 0xce800, 4)` | `(unique, 0xce700, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7c2ad1` | **INT_2COMP** | `(register, 0x1184, 4)` | `(unique, 0xce800, 4)` | Two's complement negation (unary minus) |
| 25 | `0x7c2ad1` | **FLOAT_LESSEQUAL** | `(unique, 0xcea00, 1)` | `(register, 0x1208, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 26 | `0x7c2ad1` | **INT_ZEXT** | `(unique, 0xceb00, 4)` | `(unique, 0xcea00, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7c2ad1` | **INT_2COMP** | `(register, 0x1188, 4)` | `(unique, 0xceb00, 4)` | Two's complement negation (unary minus) |
| 28 | `0x7c2ad1` | **FLOAT_LESSEQUAL** | `(unique, 0xced00, 1)` | `(register, 0x120c, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x7c2ad1` | **INT_ZEXT** | `(unique, 0xcee00, 4)` | `(unique, 0xced00, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7c2ad1` | **INT_2COMP** | `(register, 0x118c, 4)` | `(unique, 0xcee00, 4)` | Two's complement negation (unary minus) |
| 31 | `0x7c2ad1` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 32 | `0x7c2ad1` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 33 | `0x7c2ad1` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 34 | `0x7c2ad1` | **COPY** | `(register, 0x124c, 4)` | `(register, 0x118c, 4)` | Direct copy/assignment of a value |
| 35 | `0x7c2ad1` | **COPY** | `(register, 0x1248, 4)` | `(register, 0x1188, 4)` | Direct copy/assignment of a value |
| 36 | `0x7c2ad1` | **COPY** | `(register, 0x1244, 4)` | `(register, 0x1184, 4)` | Direct copy/assignment of a value |
| 37 | `0x7c2ad1` | **COPY** | `(register, 0x1240, 4)` | `(register, 0x1180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7c2ad8` | **CALLOTHER** | `(register, 0x0, 4)` | `(const, 0x7d, 4), (stack, 0x4, 4), (register, 0x1240, 16)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7c2adb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7c2ade` | **INT_AND** | `(register, 0x1340, 4)` | `(unique, 0x10000364, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 41 | `0x7c2ade` | **INT_AND** | `(register, 0x1344, 4)` | `(unique, 0x10000368, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 42 | `0x7c2ade` | **INT_AND** | `(register, 0x1348, 4)` | `(unique, 0x1000036c, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 43 | `0x7c2ade` | **INT_AND** | `(register, 0x134c, 4)` | `(unique, 0x10000370, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 44 | `0x7c2ade` | **CAST** | `(unique, 0x10000364, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 45 | `0x7c2ade` | **CAST** | `(unique, 0x10000368, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| 46 | `0x7c2ade` | **CAST** | `(unique, 0x1000036c, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 47 | `0x7c2ade` | **CAST** | `(unique, 0x10000370, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7c2ae1` | **CBRANCH** | `` | `(ram, 0x7c2b52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7c2af0` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 50 | `0x7c2af0` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 51 | `0x7c2af0` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 52 | `0x7c2af0` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x7c2afd` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 54 | `0x7c2afd` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 55 | `0x7c2afd` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 56 | `0x7c2afd` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x7c2b00` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 58 | `0x7c2b00` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 59 | `0x7c2b00` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 60 | `0x7c2b00` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x7c2b03` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 62 | `0x7c2b03` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1284, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 63 | `0x7c2b03` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1288, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 64 | `0x7c2b03` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x7c2b09` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 66 | `0x7c2b09` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 67 | `0x7c2b09` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 68 | `0x7c2b09` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x7c2b13` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 70 | `0x7c2b13` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1284, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 71 | `0x7c2b13` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1288, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 72 | `0x7c2b13` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x7c2b1d` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 74 | `0x7c2b1d` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 75 | `0x7c2b1d` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 76 | `0x7c2b1d` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x7c2b20` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 78 | `0x7c2b20` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 79 | `0x7c2b20` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 80 | `0x7c2b20` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x7c2b2a` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 82 | `0x7c2b2a` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1284, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 83 | `0x7c2b2a` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1288, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 84 | `0x7c2b2a` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x7c2b34` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 86 | `0x7c2b34` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 87 | `0x7c2b34` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 88 | `0x7c2b34` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x7c2b37` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 90 | `0x7c2b37` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 91 | `0x7c2b37` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 92 | `0x7c2b37` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x7c2b41` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 94 | `0x7c2b41` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 95 | `0x7c2b41` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| 96 | `0x7c2b41` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x7c2b44` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| 98 | `0x7c2b44` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 99 | `0x7c2b44` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| 100 | `0x7c2b44` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x7c2b47` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x1280, 4)` | Floating-point subtraction |
| 102 | `0x7c2b47` | **FLOAT_SUB** | `(register, 0x1204, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x1284, 4)` | Floating-point subtraction |
| 103 | `0x7c2b47` | **FLOAT_SUB** | `(register, 0x1208, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x1288, 4)` | Floating-point subtraction |
| 104 | `0x7c2b47` | **FLOAT_SUB** | `(register, 0x120c, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x128c, 4)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x7c2b4a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x1200, 4)` | Store value to memory address |
| 106 | `0x7c2b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000300, 4), (register, 0x...` | Store value to memory address |
| 107 | `0x7c2b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000304, 4), (register, 0x...` | Store value to memory address |
| 108 | `0x7c2b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000308, 4), (register, 0x...` | Store value to memory address |
| 109 | `0x7c2b4a` | **PTRADD** | `(unique, 0x10000300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7c2b4a` | **PTRADD** | `(unique, 0x10000304, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7c2b4a` | **PTRADD** | `(unique, 0x10000308, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7c2b4d` | **BRANCH** | `` | `(ram, 0x7c2c9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x7c2b52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7c2b5b` | **FLOAT_LESS** | `(unique, 0xcd800, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Floating-point less-than |
| 115 | `0x7c2b5b` | **INT_ZEXT** | `(unique, 0xcd900, 4)` | `(unique, 0xcd800, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7c2b5b` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xcd900, 4)` | Two's complement negation (unary minus) |
| 117 | `0x7c2b5b` | **FLOAT_LESS** | `(unique, 0xcdb00, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 118 | `0x7c2b5b` | **INT_ZEXT** | `(unique, 0xcdc00, 4)` | `(unique, 0xcdb00, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x7c2b5b` | **INT_2COMP** | `(register, 0x1184, 4)` | `(unique, 0xcdc00, 4)` | Two's complement negation (unary minus) |
| 120 | `0x7c2b5b` | **FLOAT_LESS** | `(unique, 0xcde00, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 121 | `0x7c2b5b` | **INT_ZEXT** | `(unique, 0xcdf00, 4)` | `(unique, 0xcde00, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x7c2b5b` | **INT_2COMP** | `(register, 0x1188, 4)` | `(unique, 0xcdf00, 4)` | Two's complement negation (unary minus) |
| 123 | `0x7c2b5b` | **FLOAT_LESS** | `(unique, 0xce100, 1)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Floating-point less-than |
| 124 | `0x7c2b5b` | **INT_ZEXT** | `(unique, 0xce200, 4)` | `(unique, 0xce100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x7c2b5b` | **INT_2COMP** | `(register, 0x118c, 4)` | `(unique, 0xce200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 126 | `0x7c2b5f` | **CBRANCH** | `` | `(ram, 0x7c2bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7c2b73` | **FLOAT_SUB** | `(register, 0x1240, 4)` | `(const, 0x3f800000, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| 128 | `0x7c2b73` | **FLOAT_SUB** | `(register, 0x1244, 4)` | `(const, 0x3f800000, 4), (register, 0x1204, 4)` | Floating-point subtraction |
| 129 | `0x7c2b73` | **FLOAT_SUB** | `(register, 0x1248, 4)` | `(const, 0x3f800000, 4), (register, 0x1208, 4)` | Floating-point subtraction |
| 130 | `0x7c2b73` | **FLOAT_SUB** | `(register, 0x124c, 4)` | `(const, 0x3f800000, 4), (register, 0x120c, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x7c2b79` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 132 | `0x7c2b79` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1244, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 133 | `0x7c2b79` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1248, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 134 | `0x7c2b79` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x124c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 135 | `0x7c2b79` | **PIECE** | `(register, 0x1200, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| 136 | `0x7c2b79` | **PIECE** | `(register, 0x1200, 12)` | `(register, 0x1208, 4), (register, 0x1200, 8)` | Concatenate two values into a larger one |
| 137 | `0x7c2b79` | **PIECE** | `(register, 0x1200, 16)` | `(register, 0x120c, 4), (register, 0x1200, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 138 | `0x7c2b7c` | **CALLOTHER** | `(register, 0x1280, 16)` | `(const, 0xa8, 4), (register, 0x1280, 16), (register, 0x12...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 139 | `0x7c2b7f` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x7c2b7f` | **SUBPIECE** | `(register, 0x1284, 4)` | `(register, 0x1280, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x7c2b7f` | **SUBPIECE** | `(register, 0x1288, 4)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x7c2b7f` | **SUBPIECE** | `(register, 0x128c, 4)` | `(register, 0x1280, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 143 | `0x7c2b82` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| 144 | `0x7c2b82` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1284, 4), (register, 0x1284, 4)` | Floating-point addition |
| 145 | `0x7c2b82` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1288, 4), (register, 0x1288, 4)` | Floating-point addition |
| 146 | `0x7c2b82` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x7c2b8f` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 148 | `0x7c2b8f` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 149 | `0x7c2b8f` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 150 | `0x7c2b8f` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x7c2b92` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 152 | `0x7c2b92` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1244, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 153 | `0x7c2b92` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 154 | `0x7c2b92` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x124c, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x7c2b95` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 156 | `0x7c2b95` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1284, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 157 | `0x7c2b95` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1288, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 158 | `0x7c2b95` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x7c2b9b` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 160 | `0x7c2b9b` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1244, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 161 | `0x7c2b9b` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 162 | `0x7c2b9b` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x124c, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x7c2ba5` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 164 | `0x7c2ba5` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1284, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 165 | `0x7c2ba5` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1288, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 166 | `0x7c2ba5` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x7c2baf` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 168 | `0x7c2baf` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1244, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 169 | `0x7c2baf` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 170 | `0x7c2baf` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x124c, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x7c2bb2` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 172 | `0x7c2bb2` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 173 | `0x7c2bb2` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 174 | `0x7c2bb2` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x7c2bbc` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 176 | `0x7c2bbc` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1284, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 177 | `0x7c2bbc` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1288, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 178 | `0x7c2bbc` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x7c2bc6` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| 180 | `0x7c2bc6` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1384, 4)` | Floating-point multiplication |
| 181 | `0x7c2bc6` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1388, 4)` | Floating-point multiplication |
| 182 | `0x7c2bc6` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x138c, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x7c2bc9` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 184 | `0x7c2bc9` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1244, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 185 | `0x7c2bc9` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 186 | `0x7c2bc9` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x124c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x7c2bcc` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point addition |
| 188 | `0x7c2bcc` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1204, 4)` | Floating-point addition |
| 189 | `0x7c2bcc` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1208, 4)` | Floating-point addition |
| 190 | `0x7c2bcc` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x7c2bd6` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 192 | `0x7c2bd6` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 193 | `0x7c2bd6` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 194 | `0x7c2bd6` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x7c2bd9` | **INT_OR** | `(register, 0x1280, 4)` | `(unique, 0x10000414, 4), (register, 0x1340, 4)` | Bitwise OR |
| 196 | `0x7c2bd9` | **INT_OR** | `(register, 0x1284, 4)` | `(unique, 0x10000418, 4), (register, 0x1344, 4)` | Bitwise OR |
| 197 | `0x7c2bd9` | **INT_OR** | `(register, 0x1288, 4)` | `(unique, 0x1000041c, 4), (register, 0x1348, 4)` | Bitwise OR |
| 198 | `0x7c2bd9` | **INT_OR** | `(register, 0x128c, 4)` | `(unique, 0x10000420, 4), (register, 0x134c, 4)` | Bitwise OR |
| 199 | `0x7c2bd9` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 200 | `0x7c2bd9` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x1284, 4)` | Type cast without changing bit representation |
| 201 | `0x7c2bd9` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x1288, 4)` | Type cast without changing bit representation |
| 202 | `0x7c2bd9` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x128c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7c2bdc` | **INT_AND** | `(register, 0x12c0, 4)` | `(register, 0x1180, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| 204 | `0x7c2bdc` | **INT_AND** | `(register, 0x12c4, 4)` | `(register, 0x1184, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| 205 | `0x7c2bdc` | **INT_AND** | `(register, 0x12c8, 4)` | `(register, 0x1188, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| 206 | `0x7c2bdc` | **INT_AND** | `(register, 0x12cc, 4)` | `(register, 0x118c, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x7c2bdf` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000428, 4)` | Floating-point addition |
| 208 | `0x7c2bdf` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000430, 4)` | Floating-point addition |
| 209 | `0x7c2bdf` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4)` | Floating-point addition |
| 210 | `0x7c2bdf` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | Floating-point addition |
| 211 | `0x7c2bdf` | **CAST** | `(unique, 0x10000424, 4)` | `(register, 0x12c0, 4)` | Type cast without changing bit representation |
| 212 | `0x7c2bdf` | **CAST** | `(unique, 0x10000428, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 213 | `0x7c2bdf` | **CAST** | `(unique, 0x1000042c, 4)` | `(register, 0x12c4, 4)` | Type cast without changing bit representation |
| 214 | `0x7c2bdf` | **CAST** | `(unique, 0x10000430, 4)` | `(register, 0x1284, 4)` | Type cast without changing bit representation |
| 215 | `0x7c2bdf` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x12c8, 4)` | Type cast without changing bit representation |
| 216 | `0x7c2bdf` | **CAST** | `(unique, 0x10000438, 4)` | `(register, 0x1288, 4)` | Type cast without changing bit representation |
| 217 | `0x7c2bdf` | **CAST** | `(unique, 0x1000043c, 4)` | `(register, 0x12cc, 4)` | Type cast without changing bit representation |
| 218 | `0x7c2bdf` | **CAST** | `(unique, 0x10000440, 4)` | `(register, 0x128c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7c2be2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x12c0, 4)` | Store value to memory address |
| 220 | `0x7c2be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000274, 4), (register, 0x...` | Store value to memory address |
| 221 | `0x7c2be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000278, 4), (register, 0x...` | Store value to memory address |
| 222 | `0x7c2be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027c, 4), (register, 0x...` | Store value to memory address |
| 223 | `0x7c2be2` | **PTRADD** | `(unique, 0x10000274, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7c2be2` | **PTRADD** | `(unique, 0x10000278, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7c2be2` | **PTRADD** | `(unique, 0x1000027c, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7c2be5` | **BRANCH** | `` | `(ram, 0x7c2c9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x7c2bff` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(const, 0x3f800000, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| 228 | `0x7c2bff` | **FLOAT_SUB** | `(register, 0x1304, 4)` | `(const, 0x3f800000, 4), (register, 0x1204, 4)` | Floating-point subtraction |
| 229 | `0x7c2bff` | **FLOAT_SUB** | `(register, 0x1308, 4)` | `(const, 0x3f800000, 4), (register, 0x1208, 4)` | Floating-point subtraction |
| 230 | `0x7c2bff` | **FLOAT_SUB** | `(register, 0x130c, 4)` | `(const, 0x3f800000, 4), (register, 0x120c, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x7c2c02` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1300, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 232 | `0x7c2c02` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1304, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 233 | `0x7c2c02` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1308, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 234 | `0x7c2c02` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x130c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 235 | `0x7c2c02` | **PIECE** | `(register, 0x1200, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| 236 | `0x7c2c02` | **PIECE** | `(register, 0x1200, 12)` | `(register, 0x1208, 4), (register, 0x1200, 8)` | Concatenate two values into a larger one |
| 237 | `0x7c2c02` | **PIECE** | `(register, 0x1200, 16)` | `(register, 0x120c, 4), (register, 0x1200, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 238 | `0x7c2c05` | **CALLOTHER** | `(register, 0x1200, 16)` | `(const, 0xa8, 4), (register, 0x1200, 16), (register, 0x12...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 239 | `0x7c2c0b` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1180, 4)` | Bitwise NOT (one's complement) |
| 240 | `0x7c2c0b` | **INT_AND** | `(register, 0x1300, 4)` | `(unique, 0xc8300, 4), (register, 0x1200, 4)` | Bitwise AND |
| 241 | `0x7c2c0b` | **INT_NEGATE** | `(unique, 0xc8500, 4)` | `(register, 0x1184, 4)` | Bitwise NOT (one's complement) |
| 242 | `0x7c2c0b` | **INT_AND** | `(register, 0x1304, 4)` | `(unique, 0xc8500, 4), (register, 0x1204, 4)` | Bitwise AND |
| 243 | `0x7c2c0b` | **INT_NEGATE** | `(unique, 0xc8700, 4)` | `(register, 0x1188, 4)` | Bitwise NOT (one's complement) |
| 244 | `0x7c2c0b` | **INT_AND** | `(register, 0x1308, 4)` | `(unique, 0xc8700, 4), (register, 0x1208, 4)` | Bitwise AND |
| 245 | `0x7c2c0b` | **INT_NEGATE** | `(unique, 0xc8900, 4)` | `(register, 0x118c, 4)` | Bitwise NOT (one's complement) |
| 246 | `0x7c2c0b` | **INT_AND** | `(register, 0x130c, 4)` | `(unique, 0xc8900, 4), (register, 0x120c, 4)` | Bitwise AND |
| 247 | `0x7c2c0b` | **SUBPIECE** | `(register, 0x1200, 4)` | `(register, 0x1200, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 248 | `0x7c2c0b` | **SUBPIECE** | `(register, 0x1204, 4)` | `(register, 0x1200, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 249 | `0x7c2c0b` | **SUBPIECE** | `(register, 0x1208, 4)` | `(register, 0x1200, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 250 | `0x7c2c0b` | **SUBPIECE** | `(register, 0x120c, 4)` | `(register, 0x1200, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 251 | `0x7c2c17` | **INT_AND** | `(register, 0x1300, 4)` | `(register, 0x1180, 4), (unique, 0x10000374, 4)` | Bitwise AND |
| 252 | `0x7c2c17` | **INT_AND** | `(register, 0x1304, 4)` | `(register, 0x1184, 4), (unique, 0x10000378, 4)` | Bitwise AND |
| 253 | `0x7c2c17` | **INT_AND** | `(register, 0x1308, 4)` | `(register, 0x1188, 4), (unique, 0x1000037c, 4)` | Bitwise AND |
| 254 | `0x7c2c17` | **INT_AND** | `(register, 0x130c, 4)` | `(register, 0x118c, 4), (unique, 0x10000380, 4)` | Bitwise AND |
| 255 | `0x7c2c17` | **CAST** | `(unique, 0x10000374, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 256 | `0x7c2c17` | **CAST** | `(unique, 0x10000378, 4)` | `(register, 0x1204, 4)` | Type cast without changing bit representation |
| 257 | `0x7c2c17` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x1208, 4)` | Type cast without changing bit representation |
| 258 | `0x7c2c17` | **CAST** | `(unique, 0x10000380, 4)` | `(register, 0x120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7c2c1a` | **INT_OR** | `(unique, 0x10000384, 4)` | `(register, 0x1300, 4), (register, 0x1300, 4)` | Bitwise OR |
| 260 | `0x7c2c1a` | **INT_OR** | `(unique, 0x10000388, 4)` | `(register, 0x1304, 4), (register, 0x1304, 4)` | Bitwise OR |
| 261 | `0x7c2c1a` | **INT_OR** | `(unique, 0x1000038c, 4)` | `(register, 0x1308, 4), (register, 0x1308, 4)` | Bitwise OR |
| 262 | `0x7c2c1a` | **INT_OR** | `(unique, 0x10000390, 4)` | `(register, 0x130c, 4), (register, 0x130c, 4)` | Bitwise OR |
| 263 | `0x7c2c1a` | **CAST** | `(register, 0x1300, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| 264 | `0x7c2c1a` | **CAST** | `(register, 0x1304, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| 265 | `0x7c2c1a` | **CAST** | `(register, 0x1308, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| 266 | `0x7c2c1a` | **CAST** | `(register, 0x130c, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7c2c20` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1300, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 268 | `0x7c2c20` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1304, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 269 | `0x7c2c20` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1308, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 270 | `0x7c2c20` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x130c, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x7c2c26` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 272 | `0x7c2c26` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1284, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 273 | `0x7c2c26` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1288, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 274 | `0x7c2c26` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x7c2c29` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1200, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 276 | `0x7c2c29` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1204, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 277 | `0x7c2c29` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1208, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| 278 | `0x7c2c29` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x120c, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x7c2c2c` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x1380, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 280 | `0x7c2c2c` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x1384, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 281 | `0x7c2c2c` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x1388, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| 282 | `0x7c2c2c` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x138c, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x7c2c32` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1200, 4), (register, 0x13c0, 4)` | Floating-point multiplication |
| 284 | `0x7c2c32` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1204, 4), (register, 0x13c4, 4)` | Floating-point multiplication |
| 285 | `0x7c2c32` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1208, 4), (register, 0x13c8, 4)` | Floating-point multiplication |
| 286 | `0x7c2c32` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x120c, 4), (register, 0x13cc, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x7c2c3c` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x1380, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 288 | `0x7c2c3c` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x1384, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 289 | `0x7c2c3c` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x1388, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| 290 | `0x7c2c3c` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x138c, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| | | | | | |
| 291 | `0x7c2c46` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x13c0, 4)` | Floating-point multiplication |
| 292 | `0x7c2c46` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x13c4, 4)` | Floating-point multiplication |
| 293 | `0x7c2c46` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x13c8, 4)` | Floating-point multiplication |
| 294 | `0x7c2c46` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x13cc, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x7c2c50` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1200, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 296 | `0x7c2c50` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1204, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 297 | `0x7c2c50` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1208, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 298 | `0x7c2c50` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x120c, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x7c2c53` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x1380, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 300 | `0x7c2c53` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x1384, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 301 | `0x7c2c53` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x1388, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 302 | `0x7c2c53` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x138c, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x7c2c5d` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x13c0, 4)` | Floating-point multiplication |
| 304 | `0x7c2c5d` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x13c4, 4)` | Floating-point multiplication |
| 305 | `0x7c2c5d` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x13c8, 4)` | Floating-point multiplication |
| 306 | `0x7c2c5d` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x13cc, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x7c2c60` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 308 | `0x7c2c60` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1204, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 309 | `0x7c2c60` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1208, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 310 | `0x7c2c60` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x120c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x7c2c66` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1380, 4), (register, 0x1280, 4)` | Floating-point addition |
| 312 | `0x7c2c66` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1384, 4), (register, 0x1284, 4)` | Floating-point addition |
| 313 | `0x7c2c66` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1388, 4), (register, 0x1288, 4)` | Floating-point addition |
| 314 | `0x7c2c66` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x138c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 315 | `0x7c2c69` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 316 | `0x7c2c69` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 317 | `0x7c2c69` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 318 | `0x7c2c69` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x130c, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x7c2c76` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 320 | `0x7c2c76` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 321 | `0x7c2c76` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 322 | `0x7c2c76` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 323 | `0x7c2c79` | **INT_OR** | `(register, 0x1280, 4)` | `(unique, 0x10000394, 4), (register, 0x1340, 4)` | Bitwise OR |
| 324 | `0x7c2c79` | **INT_OR** | `(register, 0x1284, 4)` | `(unique, 0x10000398, 4), (register, 0x1344, 4)` | Bitwise OR |
| 325 | `0x7c2c79` | **INT_OR** | `(register, 0x1288, 4)` | `(unique, 0x1000039c, 4), (register, 0x1348, 4)` | Bitwise OR |
| 326 | `0x7c2c79` | **INT_OR** | `(register, 0x128c, 4)` | `(unique, 0x100003a0, 4), (register, 0x134c, 4)` | Bitwise OR |
| 327 | `0x7c2c79` | **CAST** | `(unique, 0x10000394, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 328 | `0x7c2c79` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x1284, 4)` | Type cast without changing bit representation |
| 329 | `0x7c2c79` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x1288, 4)` | Type cast without changing bit representation |
| 330 | `0x7c2c79` | **CAST** | `(unique, 0x100003a0, 4)` | `(register, 0x128c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7c2c7c` | **INT_AND** | `(register, 0x12c0, 4)` | `(register, 0x1180, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| 332 | `0x7c2c7c` | **INT_AND** | `(register, 0x12c4, 4)` | `(register, 0x1184, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| 333 | `0x7c2c7c` | **INT_AND** | `(register, 0x12c8, 4)` | `(register, 0x1188, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| 334 | `0x7c2c7c` | **INT_AND** | `(register, 0x12cc, 4)` | `(register, 0x118c, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x7c2c7f` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003a8, 4)` | Floating-point addition |
| 336 | `0x7c2c7f` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4)` | Floating-point addition |
| 337 | `0x7c2c7f` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(unique, 0x100003b4, 4), (unique, 0x100003b8, 4)` | Floating-point addition |
| 338 | `0x7c2c7f` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003c0, 4)` | Floating-point addition |
| 339 | `0x7c2c7f` | **CAST** | `(unique, 0x100003a4, 4)` | `(register, 0x12c0, 4)` | Type cast without changing bit representation |
| 340 | `0x7c2c7f` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 341 | `0x7c2c7f` | **CAST** | `(unique, 0x100003ac, 4)` | `(register, 0x12c4, 4)` | Type cast without changing bit representation |
| 342 | `0x7c2c7f` | **CAST** | `(unique, 0x100003b0, 4)` | `(register, 0x1284, 4)` | Type cast without changing bit representation |
| 343 | `0x7c2c7f` | **CAST** | `(unique, 0x100003b4, 4)` | `(register, 0x12c8, 4)` | Type cast without changing bit representation |
| 344 | `0x7c2c7f` | **CAST** | `(unique, 0x100003b8, 4)` | `(register, 0x1288, 4)` | Type cast without changing bit representation |
| 345 | `0x7c2c7f` | **CAST** | `(unique, 0x100003bc, 4)` | `(register, 0x12cc, 4)` | Type cast without changing bit representation |
| 346 | `0x7c2c7f` | **CAST** | `(unique, 0x100003c0, 4)` | `(register, 0x128c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x7c2c85` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1180, 4)` | Bitwise NOT (one's complement) |
| 348 | `0x7c2c85` | **INT_AND** | `(register, 0x1280, 4)` | `(unique, 0xc8300, 4), (unique, 0x100003c4, 4)` | Bitwise AND |
| 349 | `0x7c2c85` | **INT_NEGATE** | `(unique, 0xc8500, 4)` | `(register, 0x1184, 4)` | Bitwise NOT (one's complement) |
| 350 | `0x7c2c85` | **INT_AND** | `(register, 0x1284, 4)` | `(unique, 0xc8500, 4), (unique, 0x100003c8, 4)` | Bitwise AND |
| 351 | `0x7c2c85` | **INT_NEGATE** | `(unique, 0xc8700, 4)` | `(register, 0x1188, 4)` | Bitwise NOT (one's complement) |
| 352 | `0x7c2c85` | **INT_AND** | `(register, 0x1288, 4)` | `(unique, 0xc8700, 4), (unique, 0x100003cc, 4)` | Bitwise AND |
| 353 | `0x7c2c85` | **INT_NEGATE** | `(unique, 0xc8900, 4)` | `(register, 0x118c, 4)` | Bitwise NOT (one's complement) |
| 354 | `0x7c2c85` | **INT_AND** | `(register, 0x128c, 4)` | `(unique, 0xc8900, 4), (unique, 0x100003d0, 4)` | Bitwise AND |
| 355 | `0x7c2c85` | **CAST** | `(unique, 0x100003c4, 4)` | `(register, 0x12c0, 4)` | Type cast without changing bit representation |
| 356 | `0x7c2c85` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x12c4, 4)` | Type cast without changing bit representation |
| 357 | `0x7c2c85` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x12c8, 4)` | Type cast without changing bit representation |
| 358 | `0x7c2c85` | **CAST** | `(unique, 0x100003d0, 4)` | `(register, 0x12cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x7c2c8f` | **INT_OR** | `(register, 0x1200, 4)` | `(unique, 0x100003d4, 4), (register, 0x1340, 4)` | Bitwise OR |
| 360 | `0x7c2c8f` | **INT_OR** | `(register, 0x1204, 4)` | `(unique, 0x100003d8, 4), (register, 0x1344, 4)` | Bitwise OR |
| 361 | `0x7c2c8f` | **INT_OR** | `(register, 0x1208, 4)` | `(unique, 0x100003dc, 4), (register, 0x1348, 4)` | Bitwise OR |
| 362 | `0x7c2c8f` | **INT_OR** | `(register, 0x120c, 4)` | `(unique, 0x100003e0, 4), (register, 0x134c, 4)` | Bitwise OR |
| 363 | `0x7c2c8f` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 364 | `0x7c2c8f` | **CAST** | `(unique, 0x100003d8, 4)` | `(register, 0x1204, 4)` | Type cast without changing bit representation |
| 365 | `0x7c2c8f` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x1208, 4)` | Type cast without changing bit representation |
| 366 | `0x7c2c8f` | **CAST** | `(unique, 0x100003e0, 4)` | `(register, 0x120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7c2c92` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(const, 0x3fc90fdb, 4), (unique, 0x100003e4, 4)` | Floating-point subtraction |
| 368 | `0x7c2c92` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(const, 0x3fc90fdb, 4), (unique, 0x100003e8, 4)` | Floating-point subtraction |
| 369 | `0x7c2c92` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(const, 0x3fc90fdb, 4), (unique, 0x100003ec, 4)` | Floating-point subtraction |
| 370 | `0x7c2c92` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(const, 0x3fc90fdb, 4), (unique, 0x100003f0, 4)` | Floating-point subtraction |
| 371 | `0x7c2c92` | **CAST** | `(unique, 0x100003e4, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 372 | `0x7c2c92` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x1204, 4)` | Type cast without changing bit representation |
| 373 | `0x7c2c92` | **CAST** | `(unique, 0x100003ec, 4)` | `(register, 0x1208, 4)` | Type cast without changing bit representation |
| 374 | `0x7c2c92` | **CAST** | `(unique, 0x100003f0, 4)` | `(register, 0x120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7c2c95` | **INT_AND** | `(register, 0x1240, 4)` | `(register, 0x1180, 4), (unique, 0x100003f4, 4)` | Bitwise AND |
| 376 | `0x7c2c95` | **INT_AND** | `(register, 0x1244, 4)` | `(register, 0x1184, 4), (unique, 0x100003f8, 4)` | Bitwise AND |
| 377 | `0x7c2c95` | **INT_AND** | `(register, 0x1248, 4)` | `(register, 0x1188, 4), (unique, 0x100003fc, 4)` | Bitwise AND |
| 378 | `0x7c2c95` | **INT_AND** | `(register, 0x124c, 4)` | `(register, 0x118c, 4), (unique, 0x10000400, 4)` | Bitwise AND |
| 379 | `0x7c2c95` | **CAST** | `(unique, 0x100003f4, 4)` | `(register, 0x12c0, 4)` | Type cast without changing bit representation |
| 380 | `0x7c2c95` | **CAST** | `(unique, 0x100003f8, 4)` | `(register, 0x12c4, 4)` | Type cast without changing bit representation |
| 381 | `0x7c2c95` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x12c8, 4)` | Type cast without changing bit representation |
| 382 | `0x7c2c95` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x12cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7c2c98` | **INT_OR** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Bitwise OR |
| 384 | `0x7c2c98` | **INT_OR** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1284, 4)` | Bitwise OR |
| 385 | `0x7c2c98` | **INT_OR** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1288, 4)` | Bitwise OR |
| 386 | `0x7c2c98` | **INT_OR** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x128c, 4)` | Bitwise OR |
| | | | | | |
| 387 | `0x7c2c9b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000404, 4)` | Store value to memory address |
| 388 | `0x7c2c9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030c, 4), (unique, 0x10...` | Store value to memory address |
| 389 | `0x7c2c9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000310, 4), (unique, 0x10...` | Store value to memory address |
| 390 | `0x7c2c9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000314, 4), (unique, 0x10...` | Store value to memory address |
| 391 | `0x7c2c9b` | **PTRADD** | `(unique, 0x1000030c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7c2c9b` | **PTRADD** | `(unique, 0x10000310, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7c2c9b` | **PTRADD** | `(unique, 0x10000314, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7c2c9b` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| 395 | `0x7c2c9b` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x1244, 4)` | Type cast without changing bit representation |
| 396 | `0x7c2c9b` | **CAST** | `(unique, 0x1000040c, 4)` | `(register, 0x1248, 4)` | Type cast without changing bit representation |
| 397 | `0x7c2c9b` | **CAST** | `(unique, 0x10000410, 4)` | `(register, 0x124c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7c2ca1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |