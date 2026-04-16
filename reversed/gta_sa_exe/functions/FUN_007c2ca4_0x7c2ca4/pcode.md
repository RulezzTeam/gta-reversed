# P-code Listing: `FUN_007c2ca4`

> **Function:** `FUN_007c2ca4` | **Entry:** `0x7c2ca4` | **Total ops:** 92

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
| undefined4 | undefined4 | — |
| undefined1[16] | undefined1[16 | — |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2cbe` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0x1000012c, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 1 | `0x7c2cbe` | **CAST** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7c2cc1` | **FLOAT_ABS** | `(register, 0x1240, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| 3 | `0x7c2cc1` | **FLOAT_ABS** | `(register, 0x1244, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| 4 | `0x7c2cc1` | **FLOAT_ABS** | `(register, 0x1248, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| 5 | `0x7c2cc1` | **FLOAT_ABS** | `(register, 0x124c, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| | | | | | |
| 6 | `0x7c2cce` | **FLOAT_LESSEQUAL** | `(unique, 0xce400, 1)` | `(register, 0x1240, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 7 | `0x7c2cce` | **INT_ZEXT** | `(unique, 0xce500, 4)` | `(unique, 0xce400, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7c2cce` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xce500, 4)` | Two's complement negation (unary minus) |
| 9 | `0x7c2cce` | **FLOAT_LESSEQUAL** | `(unique, 0xce700, 1)` | `(register, 0x1244, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x7c2cce` | **INT_ZEXT** | `(unique, 0xce800, 4)` | `(unique, 0xce700, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7c2cce` | **INT_2COMP** | `(register, 0x1184, 4)` | `(unique, 0xce800, 4)` | Two's complement negation (unary minus) |
| 12 | `0x7c2cce` | **FLOAT_LESSEQUAL** | `(unique, 0xcea00, 1)` | `(register, 0x1248, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7c2cce` | **INT_ZEXT** | `(unique, 0xceb00, 4)` | `(unique, 0xcea00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7c2cce` | **INT_2COMP** | `(register, 0x1188, 4)` | `(unique, 0xceb00, 4)` | Two's complement negation (unary minus) |
| 15 | `0x7c2cce` | **FLOAT_LESSEQUAL** | `(unique, 0xced00, 1)` | `(register, 0x124c, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 16 | `0x7c2cce` | **INT_ZEXT** | `(unique, 0xcee00, 4)` | `(unique, 0xced00, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7c2cce` | **INT_2COMP** | `(register, 0x118c, 4)` | `(unique, 0xcee00, 4)` | Two's complement negation (unary minus) |
| 18 | `0x7c2cce` | **PIECE** | `(register, 0x1380, 8)` | `(register, 0x1384, 4), (register, 0x1380, 4)` | Concatenate two values into a larger one |
| 19 | `0x7c2cce` | **PIECE** | `(register, 0x1380, 12)` | `(register, 0x1388, 4), (register, 0x1380, 8)` | Concatenate two values into a larger one |
| 20 | `0x7c2cce` | **PIECE** | `(register, 0x1380, 16)` | `(register, 0x138c, 4), (register, 0x1380, 12)` | Concatenate two values into a larger one |
| 21 | `0x7c2cce` | **COPY** | `(register, 0x138c, 4)` | `(register, 0x118c, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c2cce` | **COPY** | `(register, 0x1388, 4)` | `(register, 0x1188, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c2cce` | **COPY** | `(register, 0x1384, 4)` | `(register, 0x1184, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c2cce` | **COPY** | `(register, 0x1380, 4)` | `(register, 0x1180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7c2cd2` | **CALLOTHER** | `(register, 0xc, 4)` | `(const, 0x7d, 4), (register, 0xc, 4), (register, 0x1380, 16)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7c2cd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7c2cd8` | **CBRANCH** | `` | `(ram, 0x7c2d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7c2cdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7c2cdf` | **CBRANCH** | `` | `(ram, 0x7c2d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7c2ce8` | **FLOAT_LESS** | `(unique, 0xcd800, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 31 | `0x7c2ce8` | **INT_ZEXT** | `(unique, 0xcd900, 4)` | `(unique, 0xcd800, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7c2ce8` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xcd900, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 33 | `0x7c2cf3` | **FLOAT_SUB** | `(register, 0x1340, 4)` | `(const, 0x3f800000, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 34 | `0x7c2cf3` | **FLOAT_SUB** | `(register, 0x1344, 4)` | `(const, 0x3f800000, 4), (register, 0x1244, 4)` | Floating-point subtraction |
| 35 | `0x7c2cf3` | **FLOAT_SUB** | `(register, 0x1348, 4)` | `(const, 0x3f800000, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 36 | `0x7c2cf3` | **FLOAT_SUB** | `(register, 0x134c, 4)` | `(const, 0x3f800000, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x7c2cf6` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 38 | `0x7c2cf6` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 39 | `0x7c2cf6` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x7c2cf6` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x7c2cfd` | **CALLOTHER** | `(register, 0x1380, 16)` | `(const, 0xa8, 4), (register, 0x1380, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 42 | `0x7c2cfd` | **PIECE** | `(unique, 0x10000024, 8)` | `(unique, 0x10000028, 4), (unique, 0x10000024, 4)` | Concatenate two values into a larger one |
| 43 | `0x7c2cfd` | **PIECE** | `(unique, 0x10000024, 12)` | `(unique, 0x1000002c, 4), (unique, 0x10000024, 8)` | Concatenate two values into a larger one |
| 44 | `0x7c2cfd` | **PIECE** | `(unique, 0x10000024, 16)` | `(unique, 0x10000030, 4), (unique, 0x10000024, 12)` | Concatenate two values into a larger one |
| 45 | `0x7c2cfd` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x134c, 4)` | Direct copy/assignment of a value |
| 46 | `0x7c2cfd` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x1348, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c2cfd` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x1344, 4)` | Direct copy/assignment of a value |
| 48 | `0x7c2cfd` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x1340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7c2d00` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1380, 4)` | Floating-point addition |
| 50 | `0x7c2d00` | **SUBPIECE** | `(register, 0x1380, 4)` | `(register, 0x1380, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x7c2d06` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1340, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 52 | `0x7c2d06` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1344, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x7c2d10` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x13c0, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 54 | `0x7c2d10` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x13c4, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7c2d13` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 56 | `0x7c2d13` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x7c2d1a` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 58 | `0x7c2d1a` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x7c2d1d` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 60 | `0x7c2d1d` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x7c2d2b` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x13c4, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x7c2d2e` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1340, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x7c2d31` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x7c2d34` | **INT_OR** | `(register, 0x13c0, 4)` | `(unique, 0x10000130, 4), (register, 0x1200, 4)` | Bitwise OR |
| 65 | `0x7c2d34` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x13c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7c2d37` | **INT_AND** | `(register, 0x1280, 4)` | `(register, 0x1180, 4), (const, 0x40490fdb, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x7c2d3e` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000138, 4)` | Floating-point addition |
| 68 | `0x7c2d3e` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x1280, 4)` | Type cast without changing bit representation |
| 69 | `0x7c2d3e` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x13c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7c2d41` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x7c2d44` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x1280, 4)` | Store value to memory address |
| | | | | | |
| 72 | `0x7c2d48` | **BRANCH** | `` | `(ram, 0x7c2d90, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x7c2d4a` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 74 | `0x7c2d4a` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7c2d50` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 76 | `0x7c2d50` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x7c2d5a` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1300, 4), (const, 0x3cc48f19, 4)` | Floating-point multiplication |
| 78 | `0x7c2d5a` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1304, 4), (const, 0x3d2dbdcf, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x7c2d5d` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (const, 0x3d997dcc, 4)` | Floating-point addition |
| 80 | `0x7c2d5d` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (const, 0x3d3a73d8, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x7c2d64` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 82 | `0x7c2d64` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7c2d67` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 84 | `0x7c2d67` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (const, 0x3e2aaaf8, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x7c2d75` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x7c2d79` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1240, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x7c2d7c` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x7c2d86` | **FLOAT_SUB** | `(register, 0x1240, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x1300, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x7c2d89` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x7c2d8c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x1240, 4)` | Store value to memory address |
| | | | | | |
| 91 | `0x7c2d92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |