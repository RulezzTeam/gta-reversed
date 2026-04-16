# P-code Listing: `FUN_007b99b9`

> **Function:** `FUN_007b99b9` | **Entry:** `0x7b99b9` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float * | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b99c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x7b99c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4)` | Load value from memory address |
| 2 | `0x7b99c8` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b99cc` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b99d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7b99d5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4)` | Load value from memory address |
| 6 | `0x7b99d5` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7b99d9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 8 | `0x7b99d9` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7b99d9` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x100001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7b99d9` | **INT_RIGHT** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7b99d9` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7b99e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7b99ec` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7b99ec` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100001b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7b99ec` | **INT_RIGHT** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001d4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x7b99ec` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b99ef` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point subtraction |
| 18 | `0x7b99ef` | **FLOAT_SUB** | `(register, 0x1208, 4)` | `(register, 0x1288, 4), (register, 0x1208, 4)` | Floating-point subtraction |
| 19 | `0x7b99ef` | **FLOAT_SUB** | `(register, 0x120c, 4)` | `(register, 0x128c, 4), (register, 0x120c, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x7b99f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001dc, 4)` | Load value from memory address |
| 21 | `0x7b99f2` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7b99f6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 23 | `0x7b99f6` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7b99f6` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100001bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x7b99f6` | **INT_RIGHT** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7b99f6` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7b9a09` | **FLOAT_SUB** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point subtraction |
| 28 | `0x7b9a09` | **FLOAT_SUB** | `(register, 0x1248, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 29 | `0x7b9a09` | **FLOAT_SUB** | `(register, 0x124c, 4)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x7b9a13` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1200, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 31 | `0x7b9a13` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1208, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 32 | `0x7b9a13` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x120c, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x7b9a24` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 34 | `0x7b9a24` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 35 | `0x7b9a24` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x124c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x7b9a27` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point subtraction |
| 37 | `0x7b9a27` | **FLOAT_SUB** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point subtraction |
| 38 | `0x7b9a27` | **FLOAT_SUB** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x7b9a2d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 40 | `0x7b9a2d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 41 | `0x7b9a2d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x7b9a36` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1248, 4)` | Floating-point addition |
| 43 | `0x7b9a36` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (const, 0x0, 4)` | Floating-point addition |
| 44 | `0x7b9a36` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x7b9a3c` | **PIECE** | `(register, 0x12c0, 8)` | `(register, 0x12c4, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| 46 | `0x7b9a3c` | **PIECE** | `(register, 0x12c0, 12)` | `(register, 0x12c8, 4), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 47 | `0x7b9a3c` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12cc, 4), (register, 0x12c0, 12)` | Concatenate two values into a larger one |
| 48 | `0x7b9a3c` | **COPY** | `(register, 0x12cc, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| 49 | `0x7b9a3c` | **COPY** | `(register, 0x12c8, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| 50 | `0x7b9a3c` | **COPY** | `(register, 0x12c4, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| 51 | `0x7b9a3c` | **COPY** | `(register, 0x12c0, 4)` | `(register, 0x1244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7b9a40` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1244, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x7b9a49` | **CALLOTHER** | `(register, 0x12c0, 16)` | `(const, 0xa6, 4), (register, 0x12c0, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 54 | `0x7b9a49` | **PIECE** | `(unique, 0x10000058, 8)` | `(unique, 0x1000005c, 4), (unique, 0x10000058, 4)` | Concatenate two values into a larger one |
| 55 | `0x7b9a49` | **PIECE** | `(unique, 0x10000058, 12)` | `(unique, 0x10000060, 4), (unique, 0x10000058, 8)` | Concatenate two values into a larger one |
| 56 | `0x7b9a49` | **PIECE** | `(unique, 0x10000058, 16)` | `(unique, 0x10000064, 4), (unique, 0x10000058, 12)` | Concatenate two values into a larger one |
| 57 | `0x7b9a49` | **COPY** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x7b9a49` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x1248, 4)` | Direct copy/assignment of a value |
| 59 | `0x7b9a49` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x1244, 4)` | Direct copy/assignment of a value |
| 60 | `0x7b9a49` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7b9a4d` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x7b9a5b` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7b9a5f` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x7b9a63` | **FLOAT_SUB** | `(register, 0x1340, 4)` | `(ram, 0x8de3e0, 4), (register, 0x1300, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x7b9a6e` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(ram, 0x8de3d0, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x7b9a75` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x7b9a80` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 68 | `0x7b9a80` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 69 | `0x7b9a80` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 70 | `0x7b9a80` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x12c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b9a83` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 72 | `0x7b9a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000140, 4), (register, 0x...` | Store value to memory address |
| 73 | `0x7b9a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000144, 4), (register, 0x...` | Store value to memory address |
| 74 | `0x7b9a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000148, 4), (register, 0x...` | Store value to memory address |
| 75 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3c0, 4)` | `(ram, 0x8de3c0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3c0, 4)` | `(ram, 0x8de3c0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3c0, 4)` | `(ram, 0x8de3c0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3c0, 4)` | `(ram, 0x8de3c0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3d0, 4)` | `(ram, 0x8de3d0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3d0, 4)` | `(ram, 0x8de3d0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3d0, 4)` | `(ram, 0x8de3d0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3d0, 4)` | `(ram, 0x8de3d0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3e0, 4)` | `(ram, 0x8de3e0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3e0, 4)` | `(ram, 0x8de3e0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3e0, 4)` | `(ram, 0x8de3e0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b9a83` | **INDIRECT** | `(ram, 0x8de3e0, 4)` | `(ram, 0x8de3e0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b9a83` | **PTRADD** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7b9a83` | **PTRADD** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7b9a83` | **PTRADD** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7b9a94` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 91 | `0x7b9a94` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 92 | `0x7b9a94` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (unique, 0xa300, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x7b9aa1` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1208, 4), (register, 0x1204, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x7b9aa5` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x7b9aa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7b9aac` | **INT_XOR** | `(register, 0x1200, 4)` | `(unique, 0x100001e8, 4), (ram, 0x8de3c0, 4)` | Bitwise exclusive OR |
| 97 | `0x7b9aac` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7b9aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 99 | `0x7b9aaf` | **INDIRECT** | `(ram, 0x8de3c0, 4)` | `(ram, 0x8de3c0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b9aaf` | **INDIRECT** | `(ram, 0x8de3d0, 4)` | `(ram, 0x8de3d0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b9aaf` | **INDIRECT** | `(ram, 0x8de3e0, 4)` | `(ram, 0x8de3e0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b9aaf` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7b9ab6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 104 | `0x7b9ab6` | **COPY** | `(ram, 0x8de3c0, 4)` | `(ram, 0x8de3c0, 4)` | Direct copy/assignment of a value |
| 105 | `0x7b9ab6` | **COPY** | `(ram, 0x8de3d0, 4)` | `(ram, 0x8de3d0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7b9ab6` | **COPY** | `(ram, 0x8de3e0, 4)` | `(ram, 0x8de3e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |