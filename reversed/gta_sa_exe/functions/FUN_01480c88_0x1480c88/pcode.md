# P-code Listing: `FUN_01480c88`

> **Function:** `FUN_01480c88` | **Entry:** `0x1480c88` | **Total ops:** 494

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |
| uint3 | uint3 | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1480c8c` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x1480c8c` | **INT_AND** | `(unique, 0x5a300, 4)` | `(register, 0x4, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 2 | `0x1480c8c` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x1480c8c` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 4 | `0x1480c8c` | **INT_AND** | `(unique, 0x5a600, 4)` | `(register, 0x4, 4), (const, 0xff00, 4)` | Bitwise AND |
| 5 | `0x1480c8c` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 6 | `0x1480c8c` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 7 | `0x1480c8c` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| 8 | `0x1480c8c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x1480c90` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 10 | `0x1480c90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x1480c90` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x1480c90` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x4, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x1480c90` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x1480c90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x1480c90` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x1480c90` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 17 | `0x1480c90` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1480c90` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1480c93` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 20 | `0x1480c93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x1480c93` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x1480c93` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x0, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x1480c93` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x1480c93` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x1480c93` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x1480c93` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 27 | `0x1480c93` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1480c93` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1480c98` | **INT_NEGATE** | `(register, 0xc, 1)` | `(register, 0xc, 1)` | Bitwise NOT (one's complement) |
| 30 | `0x1480c98` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x59a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x1480ca0` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x100007bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x1480ca0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x59a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x1480ca0` | **PIECE** | `(register, 0x4, 2)` | `(register, 0xc, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 34 | `0x1480ca0` | **INT_RIGHT** | `(unique, 0x100007bf, 4)` | `(unique, 0x1000081c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x1480ca0` | **CAST** | `(unique, 0x1000081c, 4)` | `(unique, 0x59a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1480ca5` | **INT_ZEXT** | `(unique, 0x5a200, 4)` | `(unique, 0x10000030, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x1480ca5` | **INT_LEFT** | `(unique, 0x5a300, 4)` | `(unique, 0x10000465, 4), (const, 0x10, 4)` | Left bit shift |
| 38 | `0x1480ca5` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x1480ca5` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 40 | `0x1480ca5` | **INT_AND** | `(unique, 0x5a600, 4)` | `(unique, 0x10000036, 4), (const, 0xff00, 4)` | Bitwise AND |
| 41 | `0x1480ca5` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 42 | `0x1480ca5` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 43 | `0x1480ca5` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(unique, 0x1000003a, 4), (const, 0x18, 4)` | Left bit shift |
| 44 | `0x1480ca5` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| 45 | `0x1480ca5` | **INT_RIGHT** | `(unique, 0x10000030, 2)` | `(register, 0x6, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x1480ca5` | **INT_ZEXT** | `(unique, 0x10000036, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x1480ca5` | **INT_ZEXT** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x1480ca5` | **INT_ZEXT** | `(unique, 0x10000042, 4)` | `(register, 0x6, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x1480ca5` | **INT_AND** | `(unique, 0x10000465, 4)` | `(unique, 0x10000042, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x1480ca9` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 51 | `0x1480ca9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x1480ca9` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x1480ca9` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x4, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x1480ca9` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x1480ca9` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x1480ca9` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x1480ca9` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 58 | `0x1480ca9` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1480ca9` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x1480cac` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 61 | `0x1480cac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x1480cac` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x1480cac` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x0, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x1480cac` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x1480cac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x1480cac` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x1480cac` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 68 | `0x1480cac` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1480cac` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x1480cb1` | **INT_NEGATE** | `(register, 0xc, 1)` | `(register, 0xc, 1)` | Bitwise NOT (one's complement) |
| 71 | `0x1480cb1` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x59a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x1480cb9` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x100007c3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x1480cb9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x59a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x1480cb9` | **PIECE** | `(register, 0x4, 2)` | `(register, 0xc, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 75 | `0x1480cb9` | **INT_RIGHT** | `(unique, 0x100007c3, 4)` | `(unique, 0x10000820, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x1480cb9` | **CAST** | `(unique, 0x10000820, 4)` | `(unique, 0x59a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1480cbe` | **INT_ZEXT** | `(unique, 0x5a200, 4)` | `(unique, 0x10000056, 2)` | Zero-extend integer to a larger bit-width |
| 78 | `0x1480cbe` | **INT_LEFT** | `(unique, 0x5a300, 4)` | `(unique, 0x1000046d, 4), (const, 0x10, 4)` | Left bit shift |
| 79 | `0x1480cbe` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x1480cbe` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 81 | `0x1480cbe` | **INT_AND** | `(unique, 0x5a600, 4)` | `(unique, 0x1000005c, 4), (const, 0xff00, 4)` | Bitwise AND |
| 82 | `0x1480cbe` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 83 | `0x1480cbe` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 84 | `0x1480cbe` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(unique, 0x10000060, 4), (const, 0x18, 4)` | Left bit shift |
| 85 | `0x1480cbe` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| 86 | `0x1480cbe` | **INT_RIGHT** | `(unique, 0x10000056, 2)` | `(register, 0x6, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x1480cbe` | **INT_ZEXT** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x1480cbe` | **INT_ZEXT** | `(unique, 0x10000060, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x1480cbe` | **INT_ZEXT** | `(unique, 0x10000068, 4)` | `(register, 0x6, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x1480cbe` | **INT_AND** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000068, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x1480cc2` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 92 | `0x1480cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x1480cc2` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x1480cc2` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x4, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x1480cc2` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x1480cc2` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x1480cc2` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x1480cc2` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 99 | `0x1480cc2` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x1480cc5` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 101 | `0x1480cc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x1480cc5` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x1480cc5` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x0, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x1480cc5` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x1480cc5` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x1480cc5` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 107 | `0x1480cc5` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 108 | `0x1480cc5` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x1480d12` | **COPY** | `(unique, 0x58d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x1480d12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x1480d12` | **CBRANCH** | `` | `(const, 0x7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x1480d12` | **INT_RIGHT** | `(unique, 0x59000, 4)` | `(register, 0x14, 4), (unique, 0x58d00, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x1480d12` | **INT_AND** | `(unique, 0x59100, 4)` | `(unique, 0x59000, 4), (const, 0x1, 4)` | Bitwise AND |
| 114 | `0x1480d12` | **INT_EQUAL** | `(unique, 0x59200, 1)` | `(unique, 0x59100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x1480d12` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59200, 1)` | Conditional branch based on boolean condition |
| 116 | `0x1480d12` | **INT_ADD** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x1480d12` | **BRANCH** | `` | `(const, 0xfffffffb, 1)` | Unconditional jump to target address |
| 118 | `0x1480d12` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x1480d36` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113e8, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 120 | `0x1480d9c` | **COPY** | `(ram, 0x10350, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x1480e0a` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113e4, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 122 | `0x1480e4f` | **INT_RIGHT** | `(unique, 0xa7e00, 4)` | `(register, 0x14, 4), (const, 0x2, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 123 | `0x1480e54` | **COPY** | `(ram, 0x1034c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1480e6d` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x14, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 125 | `0x1480eac` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113e0, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 126 | `0x1480ee8` | **COPY** | `(ram, 0x10348, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x1480f55` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113c0, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 128 | `0x1480f91` | **COPY** | `(ram, 0x10328, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1480f9a` | **INT_AND** | `(unique, 0x5a200, 4)` | `(unique, 0xa7e00, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 130 | `0x1480f9a` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(unique, 0x5a200, 4), (const, 0x18, 4)` | Left bit shift |
| 131 | `0x1480f9a` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| | | | | | |
| 132 | `0x1480fbe` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x7466934d, 4)` | Integer multiplication |
| | | | | | |
| 133 | `0x1480fd8` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x100007bd, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x1480fd8` | **SUBPIECE** | `(unique, 0x100007bd, 1)` | `(unique, 0x100007c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 135 | `0x1480fd8` | **INT_RIGHT** | `(unique, 0x100007c7, 4)` | `(unique, 0xa7e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x1480fe5` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 137 | `0x1480fe8` | **INT_LEFT** | `(unique, 0xa7500, 4)` | `(unique, 0xa7e00, 4), (const, 0x11, 4)` | Left bit shift |
| 138 | `0x1480fe8` | **INT_RIGHT** | `(unique, 0xa7700, 4)` | `(unique, 0x10000824, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x1480fe8` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0xa7500, 4), (unique, 0xa7700, 4)` | Bitwise OR |
| 140 | `0x1480fe8` | **CAST** | `(unique, 0x10000824, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1481001` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100004a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x1481001` | **INT_AND** | `(unique, 0x100004a1, 4)` | `(unique, 0x5a200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x1481005` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0xa7700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 144 | `0x1481007` | **INT_AND** | `(unique, 0x94a00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 145 | `0x1481007` | **INT_SUB** | `(unique, 0x95100, 1)` | `(const, 0x21, 1), (unique, 0x94a00, 1)` | Integer subtraction |
| 146 | `0x1481007` | **INT_LEFT** | `(unique, 0x1000038b, 4)` | `(const, 0x6616b6f0, 4), (unique, 0x95100, 1)` | Left bit shift |
| 147 | `0x1481007` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x10000387, 4), (unique, 0x1000038b, 4)` | Bitwise OR |
| 148 | `0x1481007` | **PIECE** | `(unique, 0x1000037c, 5)` | `(register, 0x200, 1), (const, 0x6616b6f0, 4)` | Concatenate two values into a larger one |
| 149 | `0x1481007` | **INT_RIGHT** | `(unique, 0x10000381, 5)` | `(unique, 0x1000037c, 5), (unique, 0x94a00, 1)` | Unsigned (logical) right bit shift |
| 150 | `0x1481007` | **SUBPIECE** | `(unique, 0x10000387, 4)` | `(unique, 0x10000381, 5), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 151 | `0x1481013` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113dc, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 152 | `0x1481016` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfd, 1)` | Integer addition |
| 153 | `0x1481016` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x1481016` | **SUBPIECE** | `(register, 0xd, 3)` | `(unique, 0x100007cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 155 | `0x1481016` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xd, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 156 | `0x1481016` | **INT_RIGHT** | `(unique, 0x100007cb, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 157 | `0x1481023` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x1481025` | **COPY** | `(unique, 0x58d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x1481025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x1481025` | **CBRANCH** | `` | `(const, 0x7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 161 | `0x1481025` | **INT_RIGHT** | `(unique, 0x59000, 4)` | `(register, 0xc, 4), (unique, 0x58d00, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x1481025` | **INT_AND** | `(unique, 0x59100, 4)` | `(unique, 0x59000, 4), (const, 0x1, 4)` | Bitwise AND |
| 163 | `0x1481025` | **INT_EQUAL** | `(unique, 0x59200, 1)` | `(unique, 0x59100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x1481025` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59200, 1)` | Conditional branch based on boolean condition |
| 165 | `0x1481025` | **INT_ADD** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x1481025` | **BRANCH** | `` | `(const, 0xfffffffb, 1)` | Unconditional jump to target address |
| 167 | `0x1481025` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1481025` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x148102b` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100007cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x148102b` | **INT_RIGHT** | `(unique, 0x100007cf, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 171 | `0x1481040` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Left bit shift |
| | | | | | |
| 172 | `0x1481045` | **INT_AND** | `(unique, 0xa7a00, 1)` | `(register, 0x1, 1), (const, 0x1f, 1)` | Bitwise AND |
| 173 | `0x1481045` | **INT_LEFT** | `(unique, 0x10000399, 1)` | `(register, 0x1, 1), (unique, 0xa7a00, 1)` | Left bit shift |
| 174 | `0x1481045` | **INT_SUB** | `(unique, 0xa7d00, 1)` | `(const, 0x20, 1), (unique, 0xa7a00, 1)` | Integer subtraction |
| 175 | `0x1481045` | **INT_RIGHT** | `(unique, 0xa7e00, 4)` | `(register, 0xc, 4), (unique, 0xa7d00, 1)` | Unsigned (logical) right bit shift |
| 176 | `0x1481045` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x10000399, 1), (unique, 0x1000039a, 1)` | Bitwise OR |
| | | | | | |
| 177 | `0x1481048` | **INT_AND** | `(unique, 0xa7a00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 178 | `0x1481048` | **INT_LEFT** | `(unique, 0xa7c00, 4)` | `(unique, 0x58d00, 4), (unique, 0xa7a00, 1)` | Left bit shift |
| 179 | `0x1481048` | **INT_SUB** | `(unique, 0xa7d00, 1)` | `(const, 0x20, 1), (unique, 0xa7a00, 1)` | Integer subtraction |
| 180 | `0x1481048` | **INT_RIGHT** | `(unique, 0xa7e00, 4)` | `(register, 0x0, 4), (unique, 0xa7d00, 1)` | Unsigned (logical) right bit shift |
| 181 | `0x1481048` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0xa7c00, 4), (unique, 0xa7e00, 4)` | Bitwise OR |
| 182 | `0x1481048` | **SUBPIECE** | `(unique, 0x1000039a, 1)` | `(unique, 0xa7e00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 183 | `0x1481051` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x1481051` | **INT_AND** | `(unique, 0x5a300, 4)` | `(register, 0x18, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 185 | `0x1481051` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x1481051` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 187 | `0x1481051` | **INT_AND** | `(unique, 0x5a600, 4)` | `(register, 0x18, 4), (const, 0xff00, 4)` | Bitwise AND |
| 188 | `0x1481051` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 189 | `0x1481051` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 190 | `0x1481051` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Left bit shift |
| 191 | `0x1481051` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| | | | | | |
| 192 | `0x1481053` | **COPY** | `(ram, 0x10344, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x148106b` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x7466934d, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x1481085` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x5, 1)` | Sign-extend integer to a larger bit-width |
| 195 | `0x1481085` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x100007d3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 196 | `0x1481085` | **INT_RIGHT** | `(unique, 0x100007d3, 4)` | `(unique, 0x5a300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x1481092` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x1481092` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x10000556, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x1481092` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x1000055e, 4), (const, 0x8, 4)` | Left bit shift |
| 200 | `0x1481092` | **INT_MULT** | `(unique, 0x5aa00, 4)` | `(unique, 0x5a200, 4), (const, 0x4d000000, 4)` | Integer multiplication |
| 201 | `0x1481092` | **INT_AND** | `(unique, 0x10000556, 4)` | `(register, 0x1c, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 202 | `0x1481092` | **INT_AND** | `(unique, 0x1000055e, 4)` | `(register, 0x1c, 4), (const, 0xff00, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x1481095` | **INT_RIGHT** | `(unique, 0xa7700, 4)` | `(unique, 0x10000828, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x1481095` | **CAST** | `(unique, 0x10000828, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x14810ae` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100004bd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x14810ae` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x10000512, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| 207 | `0x14810ae` | **INT_AND** | `(unique, 0x100004bd, 4)` | `(unique, 0x5a200, 4), (const, 0x4, 4)` | Bitwise AND |
| 208 | `0x14810ae` | **INT_OR** | `(unique, 0x10000512, 4)` | `(unique, 0x1000051a, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 209 | `0x14810ae` | **INT_OR** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000522, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 210 | `0x14810ae` | **INT_AND** | `(unique, 0x10000522, 4)` | `(unique, 0x5a200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 211 | `0x14810b2` | **SUBPIECE** | `(unique, 0x100003c3, 1)` | `(unique, 0xa7700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 212 | `0x14810b4` | **INT_SUB** | `(unique, 0x95100, 1)` | `(const, 0x21, 1), (unique, 0x10000508, 1)` | Integer subtraction |
| 213 | `0x14810b4` | **INT_LEFT** | `(unique, 0x100003d3, 4)` | `(const, 0x6616b6f0, 4), (unique, 0x95100, 1)` | Left bit shift |
| 214 | `0x14810b4` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100003d3, 4)` | Bitwise OR |
| 215 | `0x14810b4` | **PIECE** | `(unique, 0x100003c4, 5)` | `(register, 0x200, 1), (const, 0x6616b6f0, 4)` | Concatenate two values into a larger one |
| 216 | `0x14810b4` | **INT_RIGHT** | `(unique, 0x100003c9, 5)` | `(unique, 0x100003c4, 5), (unique, 0x10000508, 1)` | Unsigned (logical) right bit shift |
| 217 | `0x14810b4` | **SUBPIECE** | `(unique, 0x100003cf, 4)` | `(unique, 0x100003c9, 5), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 218 | `0x14810b4` | **INT_AND** | `(unique, 0x10000508, 1)` | `(unique, 0x100003c3, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 219 | `0x14810bc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 220 | `0x14810c0` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113c4, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 221 | `0x14810c3` | **SUBPIECE** | `(register, 0xe, 2)` | `(unique, 0x100007d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x14810c3` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 223 | `0x14810c3` | **PIECE** | `(register, 0xc, 2)` | `(unique, 0x100003c3, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 224 | `0x14810c3` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xe, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| 225 | `0x14810c3` | **INT_RIGHT** | `(unique, 0x100007d7, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 226 | `0x14810d4` | **INT_2COMP** | `(register, 0xc, 1)` | `(register, 0xc, 1)` | Two's complement negation (unary minus) |
| 227 | `0x14810d4` | **SUBPIECE** | `(register, 0xd, 3)` | `(unique, 0x100007db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 228 | `0x14810d4` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xd, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 229 | `0x14810d4` | **INT_RIGHT** | `(unique, 0x100007db, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 230 | `0x14810d6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x39e7cd67, 4)` | Integer multiplication |
| | | | | | |
| 231 | `0x14810e1` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100007df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 232 | `0x14810e1` | **INT_RIGHT** | `(unique, 0x100007df, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 233 | `0x14810f0` | **INT_AND** | `(unique, 0xa9600, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 234 | `0x14810f0` | **INT_RIGHT** | `(unique, 0xa9800, 4)` | `(register, 0x4, 4), (unique, 0xa9600, 1)` | Unsigned (logical) right bit shift |
| 235 | `0x14810f0` | **INT_SUB** | `(unique, 0xa9900, 1)` | `(const, 0x20, 1), (unique, 0xa9600, 1)` | Integer subtraction |
| 236 | `0x14810f0` | **INT_LEFT** | `(unique, 0xa9a00, 4)` | `(const, 0x1032c, 4), (unique, 0xa9900, 1)` | Left bit shift |
| 237 | `0x14810f0` | **INT_OR** | `(register, 0x5, 3)` | `(unique, 0x100003e8, 3), (unique, 0x100003eb, 3)` | Bitwise OR |
| 238 | `0x14810f0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 239 | `0x14810f8` | **SUBPIECE** | `(unique, 0x100003e8, 3)` | `(unique, 0x100007e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x14810f8` | **SUBPIECE** | `(unique, 0x100003eb, 3)` | `(unique, 0x100007e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 241 | `0x14810f8` | **INT_RIGHT** | `(unique, 0x100007e3, 4)` | `(unique, 0xa9800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x14810f8` | **INT_RIGHT** | `(unique, 0x100007e7, 4)` | `(unique, 0x1000082c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x14810f8` | **CAST** | `(unique, 0x1000082c, 4)` | `(unique, 0xa9a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x14810fe` | **INT_ADD** | `(register, 0xd, 1)` | `(register, 0xd, 1), (register, 0x1, 1)` | Integer addition |
| 245 | `0x14810fe` | **INT_SRIGHT** | `(register, 0xd, 1)` | `(unique, 0x10000830, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 246 | `0x14810fe` | **CAST** | `(unique, 0x10000830, 1)` | `(register, 0x1, 1)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x1481102` | **INT_LEFT** | `(unique, 0x99900, 1)` | `(register, 0x1, 1), (const, 0x2, 4)` | Left bit shift |
| 248 | `0x1481102` | **INT_RIGHT** | `(unique, 0x99b00, 1)` | `(register, 0x1, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x1481102` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x99900, 1), (unique, 0x99b00, 1)` | Bitwise OR |
| | | | | | |
| 250 | `0x1481108` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 251 | `0x148110a` | **COPY** | `(ram, 0x1032c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x148110d` | **INT_ADD** | `(register, 0x5, 1)` | `(register, 0x5, 1), (const, 0x1, 1)` | Integer addition |
| 253 | `0x148110d` | **SUBPIECE** | `(register, 0x5, 1)` | `(register, 0x5, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 254 | `0x148110d` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x100007eb, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x148110d` | **PIECE** | `(register, 0x4, 2)` | `(register, 0x5, 1), (const, 0xde, 1)` | Concatenate two values into a larger one |
| 256 | `0x148110d` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 257 | `0x148110d` | **INT_RIGHT** | `(unique, 0x100007eb, 3)` | `(register, 0x5, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 258 | `0x1481111` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100005a4, 2)` | Zero-extend integer to a larger bit-width |
| 259 | `0x1481111` | **PIECE** | `(unique, 0x100005a4, 2)` | `(register, 0xd, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 260 | `0x1481113` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0xc, 1), (const, 0xde, 1)` | Bitwise OR |
| 261 | `0x1481113` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x100007ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 262 | `0x1481113` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x1000052a, 4), (const, 0xde, 4)` | Bitwise OR |
| 263 | `0x1481113` | **PIECE** | `(unique, 0x1000052a, 4)` | `(register, 0x5, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 264 | `0x1481113` | **INT_RIGHT** | `(unique, 0x100007ee, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 265 | `0x1481116` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10000000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 266 | `0x1481121` | **INT_AND** | `(unique, 0xa7a00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 267 | `0x1481121` | **INT_LEFT** | `(unique, 0xa7c00, 4)` | `(register, 0x4, 4), (unique, 0xa7a00, 1)` | Left bit shift |
| 268 | `0x1481121` | **INT_SUB** | `(unique, 0xa7d00, 1)` | `(const, 0x20, 1), (unique, 0xa7a00, 1)` | Integer subtraction |
| 269 | `0x1481121` | **INT_RIGHT** | `(unique, 0xa7e00, 4)` | `(register, 0x1c, 4), (unique, 0xa7d00, 1)` | Unsigned (logical) right bit shift |
| 270 | `0x1481121` | **INT_OR** | `(register, 0x6, 2)` | `(unique, 0x10000571, 2), (unique, 0x10000573, 2)` | Bitwise OR |
| | | | | | |
| 271 | `0x148113a` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 272 | `0x1481140` | **SUBPIECE** | `(unique, 0x100004c5, 1)` | `(unique, 0x100007f2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 273 | `0x1481140` | **PIECE** | `(unique, 0x10000509, 2)` | `(unique, 0x100004c5, 1), (const, 0x20, 1)` | Concatenate two values into a larger one |
| 274 | `0x1481140` | **PIECE** | `(unique, 0x1000050b, 4)` | `(register, 0x6, 2), (unique, 0x10000509, 2)` | Concatenate two values into a larger one |
| 275 | `0x1481140` | **SUBPIECE** | `(unique, 0x10000571, 2)` | `(unique, 0x100007f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 276 | `0x1481140` | **SUBPIECE** | `(unique, 0x10000573, 2)` | `(unique, 0x100007fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 277 | `0x1481140` | **INT_RIGHT** | `(unique, 0x100007f2, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x1481140` | **INT_RIGHT** | `(unique, 0x100007f6, 4)` | `(unique, 0xa7c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x1481140` | **INT_RIGHT** | `(unique, 0x100007fa, 4)` | `(unique, 0xa7e00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 280 | `0x1481142` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000050b, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x1481155` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x1481155` | **INT_LEFT** | `(unique, 0x5a300, 4)` | `(unique, 0x100005e1, 4), (const, 0x10, 4)` | Left bit shift |
| 283 | `0x1481155` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x1481155` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 285 | `0x1481155` | **INT_AND** | `(unique, 0x5a600, 4)` | `(unique, 0x1000052e, 4), (const, 0xff00, 4)` | Bitwise AND |
| 286 | `0x1481155` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 287 | `0x1481155` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 288 | `0x1481155` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| 289 | `0x1481155` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| 290 | `0x1481155` | **INT_ZEXT** | `(unique, 0x1000052e, 4)` | `(unique, 0x10000509, 2)` | Zero-extend integer to a larger bit-width |
| 291 | `0x1481155` | **INT_ZEXT** | `(unique, 0x100005aa, 4)` | `(register, 0x6, 2)` | Zero-extend integer to a larger bit-width |
| 292 | `0x1481155` | **INT_AND** | `(unique, 0x100005e1, 4)` | `(unique, 0x100005aa, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 293 | `0x1481159` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 294 | `0x1481159` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x1481159` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 296 | `0x1481159` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(register, 0x4, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x1481159` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x1481159` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x1481159` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 300 | `0x1481159` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 301 | `0x1481159` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1481159` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x148115c` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 304 | `0x148115c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x113c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x148115c` | **CBRANCH** | `` | `(const, 0x6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 306 | `0x148115c` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(ram, 0x113c8, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x148115c` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x148115c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x148115c` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 310 | `0x148115c` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 311 | `0x148115c` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x148115c` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x1481161` | **INT_NEGATE** | `(register, 0xc, 1)` | `(register, 0xc, 1)` | Bitwise NOT (one's complement) |
| 314 | `0x1481161` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x59a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 315 | `0x1481169` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x100007fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 316 | `0x1481169` | **PIECE** | `(unique, 0x10000422, 3)` | `(register, 0x6, 2), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 317 | `0x1481169` | **INT_RIGHT** | `(unique, 0x100007fe, 4)` | `(unique, 0x10000831, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x1481169` | **CAST** | `(unique, 0x10000831, 4)` | `(unique, 0x59a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x148116b` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113c8, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 320 | `0x1481174` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000422, 3), (const, 0x37, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 321 | `0x1481177` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 322 | `0x1481184` | **INT_AND** | `(unique, 0xa7a00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 323 | `0x1481184` | **INT_LEFT** | `(unique, 0xa7c00, 4)` | `(const, 0x9dcc6787, 4), (unique, 0xa7a00, 1)` | Left bit shift |
| 324 | `0x1481184` | **INT_SUB** | `(unique, 0xa7d00, 1)` | `(const, 0x20, 1), (unique, 0xa7a00, 1)` | Integer subtraction |
| 325 | `0x1481184` | **INT_RIGHT** | `(unique, 0xa7e00, 4)` | `(const, 0xb8dde37b, 4), (unique, 0xa7d00, 1)` | Unsigned (logical) right bit shift |
| 326 | `0x1481184` | **INT_OR** | `(register, 0xe, 2)` | `(unique, 0x10000532, 2), (unique, 0x10000534, 2)` | Bitwise OR |
| 327 | `0x1481184` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 328 | `0x1481195` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x10000802, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 329 | `0x1481195` | **INT_RIGHT** | `(unique, 0x10000802, 4)` | `(unique, 0x10000839, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x1481195` | **CAST** | `(unique, 0x10000839, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x148119b` | **SUBPIECE** | `(unique, 0x10000532, 2)` | `(unique, 0x10000806, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 332 | `0x148119b` | **SUBPIECE** | `(unique, 0x10000534, 2)` | `(unique, 0x1000080a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 333 | `0x148119b` | **INT_RIGHT** | `(unique, 0x10000806, 4)` | `(unique, 0x10000835, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x148119b` | **INT_RIGHT** | `(unique, 0x1000080a, 4)` | `(unique, 0xa7e00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x148119b` | **CAST** | `(unique, 0x10000835, 4)` | `(unique, 0xa7c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x14811aa` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 337 | `0x14811aa` | **PIECE** | `(register, 0x4, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 338 | `0x14811aa` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 339 | `0x14811ac` | **INT_LEFT** | `(unique, 0xa9300, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Left bit shift |
| 340 | `0x14811ac` | **INT_OR** | `(register, 0xd, 3)` | `(unique, 0x100005b2, 3), (unique, 0x100005b5, 3)` | Bitwise OR |
| 341 | `0x14811ac` | **INT_RIGHT** | `(unique, 0x100004d1, 2)` | `(register, 0xe, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 342 | `0x14811b0` | **COPY** | `(ram, 0x10330, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x14811b3` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfd, 1)` | Integer addition |
| 344 | `0x14811b3` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100004d1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 345 | `0x14811b3` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xd, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 346 | `0x14811b3` | **INT_ZEXT** | `(unique, 0x100005b2, 3)` | `(unique, 0x100005b8, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x14811b3` | **SUBPIECE** | `(unique, 0x100005b5, 3)` | `(unique, 0x1000080e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 348 | `0x14811b3` | **SUBPIECE** | `(unique, 0x100005b8, 1)` | `(unique, 0x10000812, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 349 | `0x14811b3` | **INT_RIGHT** | `(unique, 0x1000080e, 4)` | `(unique, 0x1000083d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x14811b3` | **INT_RIGHT** | `(unique, 0x10000812, 2)` | `(register, 0xe, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x14811b3` | **CAST** | `(unique, 0x1000083d, 4)` | `(unique, 0xa9300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x14811c0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x14811c2` | **COPY** | `(unique, 0x58d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x14811c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x14811c2` | **CBRANCH** | `` | `(const, 0x7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 356 | `0x14811c2` | **INT_RIGHT** | `(unique, 0x59000, 4)` | `(register, 0xc, 4), (unique, 0x58d00, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x14811c2` | **INT_AND** | `(unique, 0x59100, 4)` | `(unique, 0x59000, 4), (const, 0x1, 4)` | Bitwise AND |
| 358 | `0x14811c2` | **INT_EQUAL** | `(unique, 0x59200, 1)` | `(unique, 0x59100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 359 | `0x14811c2` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59200, 1)` | Conditional branch based on boolean condition |
| 360 | `0x14811c2` | **INT_ADD** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (const, 0x1, 4)` | Integer addition |
| 361 | `0x14811c2` | **BRANCH** | `` | `(const, 0xfffffffb, 1)` | Unconditional jump to target address |
| 362 | `0x14811c2` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x14811c2` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x14811d3` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 365 | `0x14811d3` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(const, 0xf231a4fd, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x14811d3` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 367 | `0x14811d3` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x14811d3` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 369 | `0x14811d3` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 370 | `0x14811d3` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x14811d6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x59a00, 4), (unique, 0x58d00, 4)` | Integer addition |
| | | | | | |
| 372 | `0x14811e3` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x14811e3` | **INT_AND** | `(unique, 0x5a300, 4)` | `(register, 0x4, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 374 | `0x14811e3` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x14811e3` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 376 | `0x14811e3` | **INT_AND** | `(unique, 0x5a600, 4)` | `(register, 0x4, 4), (const, 0xff00, 4)` | Bitwise AND |
| 377 | `0x14811e3` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 378 | `0x14811e3` | **INT_MULT** | `(unique, 0x5aa00, 4)` | `(register, 0x4, 4), (const, 0x1000000, 4)` | Integer multiplication |
| | | | | | |
| 379 | `0x148120f` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113cc, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 380 | `0x1481216` | **INT_LEFT** | `(unique, 0xa7c00, 4)` | `(unique, 0x5a200, 4), (const, 0x14, 1)` | Left bit shift |
| | | | | | |
| 381 | `0x148123b` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0xa7c00, 4), (unique, 0x100005c2, 4)` | Bitwise OR |
| 382 | `0x148123b` | **INT_RIGHT** | `(unique, 0x100005c2, 4)` | `(unique, 0x100005ca, 4), (const, 0xc, 1)` | Unsigned (logical) right bit shift |
| 383 | `0x148123b` | **INT_OR** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005e5, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| 384 | `0x148123b` | **INT_OR** | `(unique, 0x100005e5, 4)` | `(unique, 0x100005f9, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 385 | `0x148123b` | **INT_AND** | `(unique, 0x100005f9, 4)` | `(unique, 0x5a400, 4), (const, 0xffffb000, 4)` | Bitwise AND |
| | | | | | |
| 386 | `0x1481249` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 387 | `0x1481260` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x1481260` | **INT_AND** | `(unique, 0x5a300, 4)` | `(register, 0x1c, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 389 | `0x1481260` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x1481260` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 391 | `0x1481260` | **INT_AND** | `(unique, 0x5a600, 4)` | `(register, 0x1c, 4), (const, 0xff00, 4)` | Bitwise AND |
| 392 | `0x1481260` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 393 | `0x1481260` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 394 | `0x1481260` | **INT_MULT** | `(unique, 0x5aa00, 4)` | `(register, 0x1c, 4), (const, 0x1000000, 4)` | Integer multiplication |
| 395 | `0x1481260` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| | | | | | |
| 396 | `0x1481275` | **COPY** | `(ram, 0x10334, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x148128d` | **COPY** | `(unique, 0x58d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 398 | `0x148128d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x148128d` | **CBRANCH** | `` | `(const, 0x7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 400 | `0x148128d` | **INT_RIGHT** | `(unique, 0x59000, 4)` | `(register, 0x14, 4), (unique, 0x58d00, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x148128d` | **INT_AND** | `(unique, 0x59100, 4)` | `(unique, 0x59000, 4), (const, 0x1, 4)` | Bitwise AND |
| 402 | `0x148128d` | **INT_EQUAL** | `(unique, 0x59200, 1)` | `(unique, 0x59100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x148128d` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59200, 1)` | Conditional branch based on boolean condition |
| 404 | `0x148128d` | **INT_ADD** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (const, 0x1, 4)` | Integer addition |
| 405 | `0x148128d` | **BRANCH** | `` | `(const, 0xfffffffb, 1)` | Unconditional jump to target address |
| 406 | `0x148128d` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x14812b2` | **COPY** | `(unique, 0x58d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 408 | `0x14812b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x14812b2` | **CBRANCH** | `` | `(const, 0x7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 410 | `0x14812b2` | **INT_RIGHT** | `(unique, 0x59000, 4)` | `(register, 0x14, 4), (unique, 0x58d00, 4)` | Unsigned (logical) right bit shift |
| 411 | `0x14812b2` | **INT_AND** | `(unique, 0x59100, 4)` | `(unique, 0x59000, 4), (const, 0x1, 4)` | Bitwise AND |
| 412 | `0x14812b2` | **INT_EQUAL** | `(unique, 0x59200, 1)` | `(unique, 0x59100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 413 | `0x14812b2` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59200, 1)` | Conditional branch based on boolean condition |
| 414 | `0x14812b2` | **INT_ADD** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (const, 0x1, 4)` | Integer addition |
| 415 | `0x14812b2` | **BRANCH** | `` | `(const, 0xfffffffb, 1)` | Unconditional jump to target address |
| 416 | `0x14812b2` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x14812bf` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 418 | `0x14812c3` | **INT_XOR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x40000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 419 | `0x14812cf` | **INT_RIGHT** | `(unique, 0x94300, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x14812d6` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113d0, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 421 | `0x14812e3` | **INT_AND** | `(unique, 0x10000566, 4)` | `(unique, 0x94300, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 422 | `0x14812f1` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000566, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 423 | `0x1481324` | **INT_MULT** | `(unique, 0xa7c00, 4)` | `(register, 0x1c, 4), (const, 0x100000, 4)` | Integer multiplication |
| 424 | `0x1481324` | **INT_RIGHT** | `(unique, 0xa7e00, 4)` | `(register, 0x1c, 4), (const, 0xc, 1)` | Unsigned (logical) right bit shift |
| 425 | `0x1481324` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0xa7c00, 4), (unique, 0xa7e00, 4)` | Bitwise OR |
| | | | | | |
| 426 | `0x148133c` | **COPY** | `(ram, 0x10338, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x1481346` | **INT_XOR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 428 | `0x148134b` | **INT_RIGHT** | `(unique, 0x5a200, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x148134b` | **INT_AND** | `(unique, 0x5a300, 4)` | `(register, 0x1c, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 430 | `0x148134b` | **INT_RIGHT** | `(unique, 0x5a400, 4)` | `(unique, 0x5a300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x148134b` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a400, 4)` | Bitwise OR |
| 432 | `0x148134b` | **INT_AND** | `(unique, 0x5a600, 4)` | `(register, 0x1c, 4), (const, 0xff00, 4)` | Bitwise AND |
| 433 | `0x148134b` | **INT_LEFT** | `(unique, 0x5a700, 4)` | `(unique, 0x5a600, 4), (const, 0x8, 4)` | Left bit shift |
| 434 | `0x148134b` | **INT_OR** | `(unique, 0x5a200, 4)` | `(unique, 0x5a200, 4), (unique, 0x5a700, 4)` | Bitwise OR |
| 435 | `0x148134b` | **INT_LEFT** | `(unique, 0x5aa00, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Left bit shift |
| 436 | `0x148134b` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x5a200, 4), (unique, 0x5aa00, 4)` | Bitwise OR |
| | | | | | |
| 437 | `0x148138a` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 438 | `0x148139b` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113d4, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 439 | `0x14813c5` | **COPY** | `(unique, 0x59a00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 440 | `0x14813c5` | **INT_RIGHT** | `(unique, 0x59d00, 4)` | `(const, 0xfff2d042, 4), (unique, 0x59a00, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x14813c5` | **INT_EQUAL** | `(unique, 0x59e00, 1)` | `(unique, 0x59d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 442 | `0x14813c5` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59e00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x14813c5` | **INT_ADD** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 444 | `0x14813c5` | **BRANCH** | `` | `(const, 0xfffffffc, 1)` | Unconditional jump to target address |
| 445 | `0x14813c5` | **MULTIEQUAL** | `(unique, 0x59a00, 4)` | `(unique, 0x59a00, 4), (unique, 0x59a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x14813e3` | **COPY** | `(ram, 0x1033c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x14813e5` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x3c, 1)` | Integer addition |
| 448 | `0x14813e5` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000814, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 449 | `0x14813e5` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x10000616, 4), (const, 0x87000000, 4)` | Bitwise OR |
| 450 | `0x14813e5` | **SUBPIECE** | `(unique, 0x100005d9, 2)` | `(unique, 0x10000818, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 451 | `0x14813e5` | **INT_ZEXT** | `(unique, 0x10000616, 4)` | `(unique, 0x1000061a, 3)` | Zero-extend integer to a larger bit-width |
| 452 | `0x14813e5` | **PIECE** | `(unique, 0x1000061a, 3)` | `(unique, 0x100005d9, 2), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 453 | `0x14813e5` | **INT_RIGHT** | `(unique, 0x10000814, 4)` | `(unique, 0x10000845, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x14813e5` | **INT_RIGHT** | `(unique, 0x10000818, 4)` | `(unique, 0x10000841, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 455 | `0x14813e5` | **CAST** | `(unique, 0x10000841, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 456 | `0x14813e5` | **CAST** | `(unique, 0x10000845, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x14813f2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 458 | `0x14813f4` | **COPY** | `(unique, 0x58d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 459 | `0x14813f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 460 | `0x14813f4` | **CBRANCH** | `` | `(const, 0x7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 461 | `0x14813f4` | **INT_RIGHT** | `(unique, 0x59000, 4)` | `(register, 0xc, 4), (unique, 0x58d00, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x14813f4` | **INT_AND** | `(unique, 0x59100, 4)` | `(unique, 0x59000, 4), (const, 0x1, 4)` | Bitwise AND |
| 463 | `0x14813f4` | **INT_EQUAL** | `(unique, 0x59200, 1)` | `(unique, 0x59100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x14813f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x59200, 1)` | Conditional branch based on boolean condition |
| 465 | `0x14813f4` | **INT_ADD** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (const, 0x1, 4)` | Integer addition |
| 466 | `0x14813f4` | **BRANCH** | `` | `(const, 0xfffffffb, 1)` | Unconditional jump to target address |
| 467 | `0x14813f4` | **MULTIEQUAL** | `(unique, 0x58d00, 4)` | `(unique, 0x58d00, 4), (unique, 0x58d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x1481428` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x113d8, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 469 | `0x148148c` | **COPY** | `(ram, 0x10340, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x14814a8` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 471 | `0x14814a8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 472 | `0x14814a8` | **COPY** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4)` | Direct copy/assignment of a value |
| 473 | `0x14814a8` | **COPY** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4)` | Direct copy/assignment of a value |
| 474 | `0x14814a8` | **COPY** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4)` | Direct copy/assignment of a value |
| 475 | `0x14814a8` | **COPY** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4)` | Direct copy/assignment of a value |
| 476 | `0x14814a8` | **COPY** | `(ram, 0x10338, 4)` | `(ram, 0x10338, 4)` | Direct copy/assignment of a value |
| 477 | `0x14814a8` | **COPY** | `(ram, 0x1033c, 4)` | `(ram, 0x1033c, 4)` | Direct copy/assignment of a value |
| 478 | `0x14814a8` | **COPY** | `(ram, 0x10340, 4)` | `(ram, 0x10340, 4)` | Direct copy/assignment of a value |
| 479 | `0x14814a8` | **COPY** | `(ram, 0x10344, 4)` | `(ram, 0x10344, 4)` | Direct copy/assignment of a value |
| 480 | `0x14814a8` | **COPY** | `(ram, 0x10348, 4)` | `(ram, 0x10348, 4)` | Direct copy/assignment of a value |
| 481 | `0x14814a8` | **COPY** | `(ram, 0x1034c, 4)` | `(ram, 0x1034c, 4)` | Direct copy/assignment of a value |
| 482 | `0x14814a8` | **COPY** | `(ram, 0x10350, 4)` | `(ram, 0x10350, 4)` | Direct copy/assignment of a value |
| 483 | `0x14814a8` | **COPY** | `(ram, 0x113c0, 4)` | `(ram, 0x113c0, 4)` | Direct copy/assignment of a value |
| 484 | `0x14814a8` | **COPY** | `(ram, 0x113c4, 4)` | `(ram, 0x113c4, 4)` | Direct copy/assignment of a value |
| 485 | `0x14814a8` | **COPY** | `(ram, 0x113c8, 4)` | `(ram, 0x113c8, 4)` | Direct copy/assignment of a value |
| 486 | `0x14814a8` | **COPY** | `(ram, 0x113cc, 4)` | `(ram, 0x113cc, 4)` | Direct copy/assignment of a value |
| 487 | `0x14814a8` | **COPY** | `(ram, 0x113d0, 4)` | `(ram, 0x113d0, 4)` | Direct copy/assignment of a value |
| 488 | `0x14814a8` | **COPY** | `(ram, 0x113d4, 4)` | `(ram, 0x113d4, 4)` | Direct copy/assignment of a value |
| 489 | `0x14814a8` | **COPY** | `(ram, 0x113d8, 4)` | `(ram, 0x113d8, 4)` | Direct copy/assignment of a value |
| 490 | `0x14814a8` | **COPY** | `(ram, 0x113dc, 4)` | `(ram, 0x113dc, 4)` | Direct copy/assignment of a value |
| 491 | `0x14814a8` | **COPY** | `(ram, 0x113e0, 4)` | `(ram, 0x113e0, 4)` | Direct copy/assignment of a value |
| 492 | `0x14814a8` | **COPY** | `(ram, 0x113e4, 4)` | `(ram, 0x113e4, 4)` | Direct copy/assignment of a value |
| 493 | `0x14814a8` | **COPY** | `(ram, 0x113e8, 4)` | `(ram, 0x113e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |