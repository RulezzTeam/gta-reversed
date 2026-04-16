# P-code Listing: `FUN_007dbcb0`

> **Function:** `FUN_007dbcb0` | **Entry:** `0x7dbcb0` | **Total ops:** 686

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbcb0` | **PIECE** | `(unique, 0x10000373, 8)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Concatenate two values into a larger one |
| 1 | `0x7dbcb0` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7dbcb0` | **SUBPIECE** | `(stack, 0x10, 2)` | `(stack, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x7dbcb0` | **COPY** | `(unique, 0x100004d8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7dbcb4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Floating-point less-than |
| 5 | `0x7dbcb4` | **CAST** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7dbcc2` | **CBRANCH** | `` | `(ram, 0x7dc21d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7dbcc8` | **PIECE** | `(unique, 0x10000384, 8)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x7dbcd4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fe999999999999a, 8), (unique, 0x100004e4, 8)` | Floating-point less-than |
| 9 | `0x7dbcd4` | **CAST** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7dbcd9` | **CBRANCH** | `` | `(ram, 0x7dc21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7dbce3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 12 | `0x7dbcee` | **CBRANCH** | `` | `(ram, 0x7dc21d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7dbd00` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fe999999999999a, 8), (stack, 0x10, 8)` | Floating-point less-than |
| | | | | | |
| 14 | `0x7dbd05` | **CBRANCH** | `` | `(ram, 0x7dc21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7dbd0b` | **PIECE** | `(unique, 0x10000395, 8)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 16 | `0x7dbd0f` | **FLOAT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x100004ec, 8), (stack, 0x10, 8)` | Floating-point addition |
| 17 | `0x7dbd0f` | **CAST** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7dbd1b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0x10000093, 8)` | Floating-point less-than |
| | | | | | |
| 19 | `0x7dbd20` | **CBRANCH** | `` | `(ram, 0x7dc21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7dbd26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004f4, 8)` | P-code operation |
| 21 | `0x7dbd26` | **PIECE** | `(unique, 0x100003a6, 8)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Concatenate two values into a larger one |
| 22 | `0x7dbd26` | **CAST** | `(unique, 0x100004f4, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7dbd2a` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 24 | `0x7dbd2a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7dbd30` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 26 | `0x7dbd30` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 27 | `0x7dbd36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 28 | `0x7dbd53` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000b7, 4)` | P-code operation |
| 29 | `0x7dbd53` | **ROUND** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 30 | `0x7dbd5f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 8)` | P-code operation |
| | | | | | |
| 31 | `0x7dbd63` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 32 | `0x7dbd63` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x7dbd70` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 34 | `0x7dbd70` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 35 | `0x7dbd76` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 36 | `0x7dbd7a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000046a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7dbd7a` | **INT_RIGHT** | `(unique, 0x1000046a, 4)` | `(unique, 0x100004fc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7dbd7a` | **CAST** | `(unique, 0x100004fc, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7dbd86` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000046e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7dbd86` | **INT_RIGHT** | `(unique, 0x1000046e, 4)` | `(unique, 0x10000500, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7dbd86` | **CAST** | `(unique, 0x10000500, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7dbd8a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000472, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7dbd8a` | **INT_RIGHT** | `(unique, 0x10000472, 4)` | `(unique, 0x10000504, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7dbd8a` | **CAST** | `(unique, 0x10000504, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7dbd8e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x7dbd9f` | **INT_OR** | `(stack, 0x9, 1)` | `(unique, 0x1000043c, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 47 | `0x7dbda2` | **SUBPIECE** | `(stack, 0x8, 1)` | `(register, 0x10a0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7dbda2` | **SUBPIECE** | `(unique, 0x1000043c, 1)` | `(unique, 0x10000476, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7dbda2` | **INT_RIGHT** | `(unique, 0x10000476, 2)` | `(unique, 0x10000508, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7dbda2` | **CAST** | `(unique, 0x10000508, 2)` | `(register, 0x10a0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7dbdab` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000c1, 4)` | P-code operation |
| 52 | `0x7dbdab` | **ROUND** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 53 | `0x7dbdb7` | **PIECE** | `(unique, 0x100003e7, 8)` | `(stack, 0x1c, 4), (stack, 0x18, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 54 | `0x7dbdbb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (unique, 0x1000050a, 8)` | Floating-point less-than-or-equal |
| 55 | `0x7dbdbb` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7dbdc8` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000478, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7dbdc8` | **INT_RIGHT** | `(unique, 0x10000478, 4)` | `(unique, 0x10000512, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7dbdc8` | **CAST** | `(unique, 0x10000512, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7dbdce` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 60 | `0x7dbddd` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000047c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x7dbddd` | **INT_RIGHT** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000516, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x7dbddd` | **CAST** | `(unique, 0x10000516, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7dbde1` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000480, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x7dbde1` | **INT_RIGHT** | `(unique, 0x10000480, 4)` | `(unique, 0x1000051a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x7dbde1` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7dbde5` | **CBRANCH** | `` | `(ram, 0x7dc207, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7dbdeb` | **PIECE** | `(unique, 0x100003ef, 8)` | `(stack, 0x1c, 4), (stack, 0x18, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x7dbdf7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000051e, 8), (const, 0x3fe999999999999a, 8)` | Floating-point less-than-or-equal |
| 69 | `0x7dbdf7` | **CAST** | `(unique, 0x1000051e, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7dbdfc` | **CBRANCH** | `` | `(ram, 0x7dc207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7dbe02` | **PIECE** | `(unique, 0x10000407, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x7dbe06` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (unique, 0x10000526, 8)` | Floating-point less-than-or-equal |
| 73 | `0x7dbe06` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x10000407, 8)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7dbe11` | **CBRANCH** | `` | `(ram, 0x7dc207, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7dbe17` | **PIECE** | `(unique, 0x1000040f, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x7dbe23` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000052e, 8), (const, 0x3fe999999999999a, 8)` | Floating-point less-than-or-equal |
| 77 | `0x7dbe23` | **CAST** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000040f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7dbe28` | **CBRANCH** | `` | `(ram, 0x7dc207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7dbe2e` | **PIECE** | `(unique, 0x100003f7, 8)` | `(stack, 0x1c, 4), (stack, 0x18, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 80 | `0x7dbe32` | **FLOAT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000536, 8), (unique, 0x1000053e, 8)` | Floating-point addition |
| 81 | `0x7dbe32` | **PIECE** | `(unique, 0x10000417, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| 82 | `0x7dbe32` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 83 | `0x7dbe32` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000417, 8)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7dbe3e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011f, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x7dbe43` | **CBRANCH** | `` | `(ram, 0x7dc207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7dbe49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000546, 8)` | P-code operation |
| 87 | `0x7dbe49` | **PIECE** | `(unique, 0x100003ff, 8)` | `(stack, 0x1c, 4), (stack, 0x18, 4)` | Concatenate two values into a larger one |
| 88 | `0x7dbe49` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7dbe4d` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 90 | `0x7dbe4d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x7dbe53` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 92 | `0x7dbe53` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 93 | `0x7dbe59` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 94 | `0x7dbe76` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000143, 4)` | P-code operation |
| 95 | `0x7dbe76` | **ROUND** | `(unique, 0x10000143, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 96 | `0x7dbe82` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000054e, 8)` | P-code operation |
| 97 | `0x7dbe82` | **PIECE** | `(unique, 0x1000041f, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| 98 | `0x7dbe82` | **CAST** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7dbe86` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 100 | `0x7dbe86` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x7dbe93` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 102 | `0x7dbe93` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 103 | `0x7dbe99` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 104 | `0x7dbe9d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000484, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x7dbe9d` | **INT_RIGHT** | `(unique, 0x10000484, 4)` | `(unique, 0x10000556, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x7dbe9d` | **CAST** | `(unique, 0x10000556, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7dbea9` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000488, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7dbea9` | **INT_RIGHT** | `(unique, 0x10000488, 4)` | `(unique, 0x1000055a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x7dbea9` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7dbead` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000048c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7dbead` | **INT_RIGHT** | `(unique, 0x1000048c, 4)` | `(unique, 0x1000055e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x7dbead` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7dbeb1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 114 | `0x7dbec2` | **INT_OR** | `(stack, 0x9, 1)` | `(unique, 0x1000043c, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 115 | `0x7dbece` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000014d, 4)` | P-code operation |
| 116 | `0x7dbece` | **ROUND** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 117 | `0x7dbede` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0x28, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 118 | `0x7dbeeb` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000490, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x7dbeeb` | **INT_RIGHT** | `(unique, 0x10000490, 4)` | `(unique, 0x10000562, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x7dbeeb` | **CAST** | `(unique, 0x10000562, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7dbef1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 122 | `0x7dbf00` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000494, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7dbf00` | **INT_RIGHT** | `(unique, 0x10000494, 4)` | `(unique, 0x10000566, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x7dbf00` | **CAST** | `(unique, 0x10000566, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7dbf04` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000498, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x7dbf04` | **INT_RIGHT** | `(unique, 0x10000498, 4)` | `(unique, 0x1000056a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x7dbf04` | **CAST** | `(unique, 0x1000056a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7dbf08` | **CBRANCH** | `` | `(ram, 0x7dc1f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7dbf1a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 8), (const, 0x3fe999999999999a, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 130 | `0x7dbf1f` | **CBRANCH** | `` | `(ram, 0x7dc1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7dbf29` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0x30, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 132 | `0x7dbf34` | **CBRANCH** | `` | `(ram, 0x7dc1f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7dbf46` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 8), (const, 0x3fe999999999999a, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 134 | `0x7dbf4b` | **CBRANCH** | `` | `(ram, 0x7dc1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7dbf55` | **FLOAT_ADD** | `(unique, 0x100001ab, 8)` | `(stack, 0x28, 8), (stack, 0x30, 8)` | Floating-point addition |
| | | | | | |
| 136 | `0x7dbf61` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ab, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 137 | `0x7dbf66` | **CBRANCH** | `` | `(ram, 0x7dc1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7dbf6c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x28, 8)` | P-code operation |
| | | | | | |
| 139 | `0x7dbf70` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 140 | `0x7dbf70` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x7dbf76` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 142 | `0x7dbf76` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 143 | `0x7dbf7c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 144 | `0x7dbf99` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001cf, 4)` | P-code operation |
| 145 | `0x7dbf99` | **ROUND** | `(unique, 0x100001cf, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 146 | `0x7dbfa5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x30, 8)` | P-code operation |
| | | | | | |
| 147 | `0x7dbfa9` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 148 | `0x7dbfa9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x7dbfb6` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 150 | `0x7dbfb6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 151 | `0x7dbfbc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 152 | `0x7dbfc0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000049c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 153 | `0x7dbfc0` | **INT_RIGHT** | `(unique, 0x1000049c, 4)` | `(unique, 0x1000056e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x7dbfc0` | **CAST** | `(unique, 0x1000056e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7dbfcc` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 156 | `0x7dbfcc` | **INT_RIGHT** | `(unique, 0x100004a0, 4)` | `(unique, 0x10000572, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x7dbfcc` | **CAST** | `(unique, 0x10000572, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7dbfd0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7dbfd0` | **INT_RIGHT** | `(unique, 0x100004a4, 4)` | `(unique, 0x10000576, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x7dbfd0` | **CAST** | `(unique, 0x10000576, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7dbfd4` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 162 | `0x7dbfe5` | **INT_OR** | `(stack, 0x9, 1)` | `(unique, 0x1000043c, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 163 | `0x7dbff1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001d9, 4)` | P-code operation |
| 164 | `0x7dbff1` | **ROUND** | `(unique, 0x100001d9, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 165 | `0x7dc001` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0x38, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 166 | `0x7dc00e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 167 | `0x7dc00e` | **INT_RIGHT** | `(unique, 0x100004a8, 4)` | `(unique, 0x1000057a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x7dc00e` | **CAST** | `(unique, 0x1000057a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7dc014` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 170 | `0x7dc023` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 171 | `0x7dc023` | **INT_RIGHT** | `(unique, 0x100004ac, 4)` | `(unique, 0x1000057e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x7dc023` | **CAST** | `(unique, 0x1000057e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7dc027` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 174 | `0x7dc027` | **INT_RIGHT** | `(unique, 0x100004b0, 4)` | `(unique, 0x10000582, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x7dc027` | **CAST** | `(unique, 0x10000582, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7dc02b` | **CBRANCH** | `` | `(ram, 0x7dc1db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7dc03d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 8), (const, 0x3fe999999999999a, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 178 | `0x7dc042` | **CBRANCH** | `` | `(ram, 0x7dc1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7dc04c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0x40, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 180 | `0x7dc057` | **CBRANCH** | `` | `(ram, 0x7dc1db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7dc069` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x40, 8), (const, 0x3fe999999999999a, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 182 | `0x7dc06e` | **CBRANCH** | `` | `(ram, 0x7dc1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7dc078` | **FLOAT_ADD** | `(unique, 0x10000237, 8)` | `(stack, 0x38, 8), (stack, 0x40, 8)` | Floating-point addition |
| | | | | | |
| 184 | `0x7dc084` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000237, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 185 | `0x7dc089` | **CBRANCH** | `` | `(ram, 0x7dc1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7dc08f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x38, 8)` | P-code operation |
| | | | | | |
| 187 | `0x7dc093` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 188 | `0x7dc093` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x7dc09a` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 190 | `0x7dc09a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 191 | `0x7dc0a0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 192 | `0x7dc0bd` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000025f, 4)` | P-code operation |
| 193 | `0x7dc0bd` | **ROUND** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 194 | `0x7dc0c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x40, 8)` | P-code operation |
| | | | | | |
| 195 | `0x7dc0cd` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 196 | `0x7dc0cd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x7dc0da` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 198 | `0x7dc0da` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 199 | `0x7dc0e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 200 | `0x7dc0e4` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 201 | `0x7dc0e4` | **INT_RIGHT** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000586, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x7dc0e4` | **CAST** | `(unique, 0x10000586, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7dc0f0` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 204 | `0x7dc0f0` | **INT_RIGHT** | `(unique, 0x100004b8, 4)` | `(unique, 0x1000058a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x7dc0f0` | **CAST** | `(unique, 0x1000058a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7dc0f4` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 207 | `0x7dc0f4` | **INT_RIGHT** | `(unique, 0x100004bc, 4)` | `(unique, 0x1000058e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x7dc0f4` | **CAST** | `(unique, 0x1000058e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7dc0f8` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 210 | `0x7dc115` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000269, 4)` | P-code operation |
| 211 | `0x7dc115` | **ROUND** | `(unique, 0x10000269, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 212 | `0x7dc12c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 213 | `0x7dc12c` | **INT_RIGHT** | `(unique, 0x100004c0, 4)` | `(unique, 0x10000592, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x7dc12c` | **CAST** | `(unique, 0x10000592, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7dc132` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 216 | `0x7dc138` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7dc13c` | **COPY** | `(stack, 0x9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7dc140` | **COPY** | `(stack, 0xa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7dc144` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x7dc152` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 221 | `0x7dc152` | **INT_RIGHT** | `(unique, 0x100004c4, 4)` | `(unique, 0x10000596, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x7dc152` | **CAST** | `(unique, 0x10000596, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7dc156` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 224 | `0x7dc156` | **INT_RIGHT** | `(unique, 0x100004c8, 4)` | `(unique, 0x1000059a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7dc156` | **CAST** | `(unique, 0x1000059a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7dc15a` | **COPY** | `(stack, 0xb, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7dc15f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 228 | `0x7dc15f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7dc15f` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7dc15f` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7dc15f` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7dc15f` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7dc15f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7dc15f` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0xa900, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7dc15f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7dc15f` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0xa300, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7dc15f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7dc15f` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7dc15f` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7dc15f` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7dc15f` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(register, 0x4, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7dc15f` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(register, 0x8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7dc15f` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(register, 0x0, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x7dc16c` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100004d8, 4), (unique, 0x1...` | Direct function call |
| 275 | `0x7dc16c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7dc16c` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7dc16c` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7dc16c` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7dc16c` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7dc16c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7dc16c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7dc16c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7dc16c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7dc16c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7dc16c` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7dc16c` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7dc16c` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7dc16c` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7dc16c` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7dc16c` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7dc16c` | **PTRSUB** | `(unique, 0x10000442, 4)` | `(const, 0x0, 4), (const, 0x88310c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x7dc172` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100004d8, 4)` | Direct function call |
| 323 | `0x7dc172` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7dc172` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7dc172` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7dc172` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7dc172` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7dc172` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7dc172` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7dc172` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7dc172` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7dc172` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7dc172` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7dc172` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7dc172` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7dc172` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7dc172` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7dc172` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x7dc17f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100004d8, 4), (unique, 0x1...` | Direct function call |
| 370 | `0x7dc17f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7dc17f` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7dc17f` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7dc17f` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7dc17f` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7dc17f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7dc17f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7dc17f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7dc17f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7dc17f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7dc17f` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7dc17f` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7dc17f` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7dc17f` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7dc17f` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7dc17f` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7dc17f` | **PTRSUB** | `(unique, 0x10000446, 4)` | `(const, 0x0, 4), (const, 0x88310c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x7dc184` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x7dc18c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100004d8, 4), (unique, 0x7...` | Direct function call |
| 419 | `0x7dc18c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7dc18c` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7dc18c` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7dc18c` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7dc18c` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7dc18c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7dc18c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7dc18c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7dc18c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7dc18c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7dc18c` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7dc18c` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7dc18c` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7dc18c` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7dc18c` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7dc18c` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x7dc191` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x7dc199` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100004d8, 4), (unique, 0x7...` | Direct function call |
| 467 | `0x7dc199` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7dc199` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7dc199` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7dc199` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7dc199` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7dc199` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7dc199` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7dc199` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7dc199` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7dc199` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7dc199` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7dc199` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7dc199` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7dc199` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7dc199` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7dc199` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x7dc19e` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x100004d8, 4), (const, 0x110, 4)` | Integer addition |
| 514 | `0x7dc19e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 515 | `0x7dc19e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7dc1ae` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 517 | `0x7dc1ae` | **INT_RIGHT** | `(unique, 0x100004cc, 4)` | `(unique, 0x100005a2, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 518 | `0x7dc1ae` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7dc1b7` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100004d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 520 | `0x7dc1b7` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 521 | `0x7dc1b7` | **INT_RIGHT** | `(unique, 0x100004d0, 4)` | `(unique, 0x100005a6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 522 | `0x7dc1b7` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7dc1bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x7dc1c4` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 525 | `0x7dc1c4` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 526 | `0x7dc1c4` | **INT_RIGHT** | `(unique, 0x100004d4, 4)` | `(unique, 0x100005aa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 527 | `0x7dc1c4` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x7dc1c8` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 529 | `0x7dc1c8` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 530 | `0x7dc1ce` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100004d8, 4), (unique, 0x7...` | Direct function call |
| 531 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7dc1ce` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7dc1ce` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x7dc1da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 578 | `0x7dc1e5` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000456, 4)` | Direct function call |
| 579 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0xa900, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0xa300, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7dc1e5` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(register, 0x0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(register, 0x0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x4, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7dc1e5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7dc1e5` | **PTRSUB** | `(unique, 0x10000456, 4)` | `(const, 0x0, 4), (const, 0x8dff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 616 | `0x7dc1f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 617 | `0x7dc1fb` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000452, 4)` | Direct function call |
| 618 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0xa900, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0xa300, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7dc1fb` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(register, 0x4, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(register, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(register, 0x4, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(register, 0x0, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(register, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(register, 0x4, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(register, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(register, 0x4, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(register, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(register, 0x4, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x0, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(register, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(register, 0x4, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(register, 0x8, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7dc1fb` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(register, 0x0, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7dc1fb` | **PTRSUB** | `(unique, 0x10000452, 4)` | `(const, 0x0, 4), (const, 0x8dfef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 647 | `0x7dc206` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 648 | `0x7dc211` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000044e, 4)` | Direct function call |
| 649 | `0x7dc211` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7dc211` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7dc211` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7dc211` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7dc211` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7dc211` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7dc211` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7dc211` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7dc211` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7dc211` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7dc211` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7dc211` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(register, 0x4, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(register, 0x8, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(register, 0x4, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(register, 0x0, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(register, 0x8, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(register, 0x4, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(register, 0x8, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7dc211` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7dc211` | **PTRSUB** | `(unique, 0x1000044e, 4)` | `(const, 0x0, 4), (const, 0x8dfed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x7dc21c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 671 | `0x7dc227` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000044a, 4)` | Direct function call |
| 672 | `0x7dc227` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7dc227` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7dc227` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7dc227` | **INDIRECT** | `(stack, 0x10, 2)` | `(stack, 0x10, 2), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7dc227` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7dc227` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7dc227` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7dc227` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7dc227` | **INDIRECT** | `(stack, 0x28, 8)` | `(stack, 0x28, 8), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7dc227` | **INDIRECT** | `(stack, 0x30, 8)` | `(stack, 0x30, 8), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7dc227` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7dc227` | **INDIRECT** | `(stack, 0x40, 8)` | `(stack, 0x40, 8), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7dc227` | **PTRSUB** | `(unique, 0x1000044a, 4)` | `(const, 0x0, 4), (const, 0x8dfeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 685 | `0x7dc232` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |