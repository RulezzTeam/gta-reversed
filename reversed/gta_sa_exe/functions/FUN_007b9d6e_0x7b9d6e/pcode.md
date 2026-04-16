# P-code Listing: `FUN_007b9d6e`

> **Function:** `FUN_007b9d6e` | **Entry:** `0x7b9d6e` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa3, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b9d7d` | **INT_AND** | `(unique, 0x10000054, 4)` | `(unique, 0x10000284, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x7b9d7d` | **CAST** | `(unique, 0x10000284, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b9d84` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 4 | `0x7b9d84` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7b9d84` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x1000023c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7b9d84` | **INT_RIGHT** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000288, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b9d84` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7b9d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000290, 4)` | Load value from memory address |
| 9 | `0x7b9d87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b9d87` | **CAST** | `(unique, 0x10000290, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b9d8b` | **CBRANCH** | `` | `(ram, 0x7b9dc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7b9d8d` | **LOAD** | `(unique, 0x1000016c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7b9d8d` | **LOAD** | `(unique, 0x10000170, 4)` | `(const, 0x1a1, 4), (unique, 0x10000174, 4)` | Load value from memory address |
| 14 | `0x7b9d8d` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4)` | Load value from memory address |
| 15 | `0x7b9d8d` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (unique, 0x10000184, 4)` | Load value from memory address |
| 16 | `0x7b9d8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b9d8d` | **PTRADD** | `(unique, 0x10000174, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b9d8d` | **PTRADD** | `(unique, 0x1000017c, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7b9d8d` | **PTRADD** | `(unique, 0x10000184, 4)` | `(stack, 0xc, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7b9d91` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7b9d91` | **LOAD** | `(unique, 0x1000018c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 22 | `0x7b9d91` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 23 | `0x7b9d91` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 24 | `0x7b9d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7b9d91` | **PTRADD** | `(unique, 0x10000190, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b9d91` | **PTRADD** | `(unique, 0x10000198, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b9d91` | **PTRADD** | `(unique, 0x100001a0, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7b9da3` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0x10000188, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 29 | `0x7b9da3` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0x1000018c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 30 | `0x7b9da3` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0x10000194, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 31 | `0x7b9da3` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0x1000019c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7b9da6` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x1000016c, 4)` | Floating-point addition |
| 33 | `0x7b9da6` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x10000170, 4)` | Floating-point addition |
| 34 | `0x7b9da6` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x10000178, 4)` | Floating-point addition |
| 35 | `0x7b9da6` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (unique, 0x10000180, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x7b9da9` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7b9da9` | **LOAD** | `(unique, 0x100001a8, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ac, 4)` | Load value from memory address |
| 38 | `0x7b9da9` | **LOAD** | `(unique, 0x100001b0, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4)` | Load value from memory address |
| 39 | `0x7b9da9` | **LOAD** | `(unique, 0x100001b8, 4)` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4)` | Load value from memory address |
| 40 | `0x7b9da9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7b9da9` | **PTRADD** | `(unique, 0x100001ac, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b9da9` | **PTRADD** | `(unique, 0x100001b4, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7b9da9` | **PTRADD** | `(unique, 0x100001bc, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b9db4` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x10000160, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 45 | `0x7b9db4` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x10000164, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 46 | `0x7b9db4` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x1000015c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 47 | `0x7b9db4` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x10000168, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7b9dba` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 49 | `0x7b9dba` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 50 | `0x7b9dba` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 51 | `0x7b9dba` | **COPY** | `(register, 0x124c, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| 52 | `0x7b9dba` | **COPY** | `(register, 0x1248, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| 53 | `0x7b9dba` | **COPY** | `(register, 0x1244, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| 54 | `0x7b9dba` | **COPY** | `(register, 0x1240, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7b9dbe` | **LOAD** | `(unique, 0x100001c0, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 56 | `0x7b9dbe` | **LOAD** | `(unique, 0x100001c4, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4)` | Load value from memory address |
| 57 | `0x7b9dbe` | **LOAD** | `(unique, 0x100001cc, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d0, 4)` | Load value from memory address |
| 58 | `0x7b9dbe` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4)` | Load value from memory address |
| 59 | `0x7b9dbe` | **PTRADD** | `(unique, 0x100001c8, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7b9dbe` | **PTRADD** | `(unique, 0x100001d0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7b9dbe` | **PTRADD** | `(unique, 0x100001d8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7b9dc1` | **BRANCH** | `` | `(ram, 0x7b9e2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x7b9dcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7b9dd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7b9dd3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| 66 | `0x7b9dd3` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b9dd6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000298, 4)` | Load value from memory address |
| 68 | `0x7b9dd6` | **CAST** | `(unique, 0x10000298, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7b9dd9` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000244, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x7b9dd9` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x1000024c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7b9dd9` | **SUBPIECE** | `(unique, 0x100000b4, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7b9dd9` | **SUBPIECE** | `(unique, 0x100000bc, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x7b9dd9` | **INT_RIGHT** | `(unique, 0x10000244, 8)` | `(unique, 0x1000029c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x7b9dd9` | **INT_RIGHT** | `(unique, 0x1000024c, 8)` | `(unique, 0x100002a4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x7b9dd9` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 76 | `0x7b9dd9` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b9dea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7b9ded` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002ac, 4)` | Load value from memory address |
| 79 | `0x7b9ded` | **CAST** | `(unique, 0x100002ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7b9df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7b9df3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002b0, 4)` | Load value from memory address |
| 82 | `0x7b9df3` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7b9df6` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 84 | `0x7b9df6` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 85 | `0x7b9df6` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 86 | `0x7b9df6` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 87 | `0x7b9df6` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x7b9df6` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x10000254, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7b9df6` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x7b9df6` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x1000025c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x7b9df6` | **INT_RIGHT** | `(unique, 0x10000254, 8)` | `(unique, 0x100002b4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x7b9df6` | **INT_RIGHT** | `(unique, 0x1000025c, 8)` | `(unique, 0x100002bc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x7b9df6` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 94 | `0x7b9df6` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7b9df9` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x100000b4, 4)` | Floating-point addition |
| 96 | `0x7b9df9` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1244, 4)` | Floating-point addition |
| 97 | `0x7b9df9` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (unique, 0x100000bc, 4)` | Floating-point addition |
| 98 | `0x7b9df9` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x7b9e08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7b9e0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7b9e0e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002c4, 4)` | Load value from memory address |
| 102 | `0x7b9e0e` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7b9e11` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002c8, 4)` | Load value from memory address |
| 104 | `0x7b9e11` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7b9e14` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x7b9e14` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x10000264, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x7b9e14` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7b9e14` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x1000026c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x7b9e14` | **INT_RIGHT** | `(unique, 0x10000264, 8)` | `(unique, 0x100002cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x7b9e14` | **INT_RIGHT** | `(unique, 0x1000026c, 8)` | `(unique, 0x100002d4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x7b9e14` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 112 | `0x7b9e14` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7b9e23` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4)` | Load value from memory address |
| 114 | `0x7b9e23` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x7b9e23` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x10000274, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x7b9e23` | **INT_RIGHT** | `(unique, 0x10000274, 8)` | `(unique, 0x100002e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x7b9e23` | **CAST** | `(unique, 0x100002dc, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 118 | `0x7b9e23` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7b9e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7b9e29` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 121 | `0x7b9e29` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 122 | `0x7b9e29` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x1000027c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7b9e29` | **INT_RIGHT** | `(unique, 0x1000027c, 8)` | `(unique, 0x100002ec, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x7b9e29` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 125 | `0x7b9e29` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(unique, 0x100001c0, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x1204, 4)` | `(unique, 0x100001c4, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x1208, 4)` | `(unique, 0x100001cc, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x120c, 4)` | `(unique, 0x100001d4, 4), (register, 0x120c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7b9e2c` | **MULTIEQUAL** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x12cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7b9e2c` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(unique, 0x100001b0, 4), (register, 0x1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7b9e2c` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(unique, 0x100001a4, 4), (register, 0x1280, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7b9e2c` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(unique, 0x100001a8, 4), (register, 0x1284, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7b9e2c` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(unique, 0x100001b8, 4), (register, 0x128c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7b9e2f` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 139 | `0x7b9e2f` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 140 | `0x7b9e2f` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 141 | `0x7b9e2f` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x7b9e32` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 143 | `0x7b9e32` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 144 | `0x7b9e32` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 145 | `0x7b9e32` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x7b9e35` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 147 | `0x7b9e35` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 148 | `0x7b9e35` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 149 | `0x7b9e35` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x7b9e38` | **CALLOTHER** | `(register, 0x1240, 16)` | `(const, 0xa3, 4), (register, 0x1240, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 151 | `0x7b9e38` | **PIECE** | `(unique, 0x10000008, 8)` | `(unique, 0x1000000c, 4), (unique, 0x10000008, 4)` | Concatenate two values into a larger one |
| 152 | `0x7b9e38` | **PIECE** | `(unique, 0x10000008, 12)` | `(unique, 0x10000010, 4), (unique, 0x10000008, 8)` | Concatenate two values into a larger one |
| 153 | `0x7b9e38` | **PIECE** | `(unique, 0x10000008, 16)` | `(unique, 0x10000014, 4), (unique, 0x10000008, 12)` | Concatenate two values into a larger one |
| 154 | `0x7b9e38` | **COPY** | `(unique, 0x10000014, 4)` | `(register, 0x120c, 4)` | Direct copy/assignment of a value |
| 155 | `0x7b9e38` | **COPY** | `(unique, 0x10000010, 4)` | `(register, 0x1208, 4)` | Direct copy/assignment of a value |
| 156 | `0x7b9e38` | **COPY** | `(unique, 0x1000000c, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 157 | `0x7b9e38` | **COPY** | `(unique, 0x10000008, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7b9e3b` | **SUBPIECE** | `(register, 0x124c, 4)` | `(register, 0x1240, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x7b9e41` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x124c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x7b9e44` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x7b9e47` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x7b9e4d` | **FLOAT_SUB** | `(register, 0x124c, 4)` | `(register, 0x12cc, 4), (register, 0x128c, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x7b9e57` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 164 | `0x7b9e57` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 165 | `0x7b9e57` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x7b9e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7b9e63` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000000, 8)` | Store value to memory address |
| 168 | `0x7b9e63` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 169 | `0x7b9e66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f4, 4), (register, 0x...` | Store value to memory address |
| 170 | `0x7b9e66` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7b9e6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |