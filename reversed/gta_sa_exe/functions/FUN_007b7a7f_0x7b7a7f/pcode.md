# P-code Listing: `FUN_007b7a7f`

> **Function:** `FUN_007b7a7f` | **Entry:** `0x7b7a7f` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7a8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b7a8b` | **INT_AND** | `(unique, 0x10000008, 4)` | `(unique, 0x100000ec, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x7b7a8b` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b7a90` | **CBRANCH** | `` | `(ram, 0x7b7ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7b7a97` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7b7a9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 6 | `0x7b7a9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b7a9a` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7b7a9d` | **LOAD** | `(unique, 0x10000030, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7b7a9d` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 10 | `0x7b7a9d` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 11 | `0x7b7a9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b7a9d` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b7a9d` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7b7aaf` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| 15 | `0x7b7aaf` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 16 | `0x7b7aaf` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x7b7ab5` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7b7ab5` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 19 | `0x7b7ab5` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 20 | `0x7b7ab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7b7ab5` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7b7ab5` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7b7ab9` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x100000c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7b7ab9` | **INT_RIGHT** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7b7ab9` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b7ac0` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1244, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 27 | `0x7b7ac0` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1244, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 28 | `0x7b7ac0` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1244, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x7b7ac3` | **LOAD** | `(unique, 0x10000068, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 30 | `0x7b7ac3` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 31 | `0x7b7ac3` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 32 | `0x7b7ac3` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7b7ac3` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7b7ac6` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x7b7acd` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1240, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| 36 | `0x7b7acd` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1240, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 37 | `0x7b7acd` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1240, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x7b7ad3` | **BRANCH** | `` | `(ram, 0x7b7b35, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x7b7ada` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x7b7add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4)` | Load value from memory address |
| 41 | `0x7b7add` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b7add` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7b7af8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b7afb` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4)` | Load value from memory address |
| 45 | `0x7b7afb` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7b7afe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7b7b01` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| 48 | `0x7b7b01` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7b7b04` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 50 | `0x7b7b04` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 51 | `0x7b7b04` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 52 | `0x7b7b04` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x7b7b04` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100000cc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x7b7b04` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x7b7b04` | **INT_RIGHT** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x7b7b04` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7b7b07` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100000d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7b7b07` | **INT_RIGHT** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000104, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x7b7b07` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b7b0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7b7b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7b7b14` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4)` | Load value from memory address |
| 63 | `0x7b7b14` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7b7b17` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000110, 4)` | Load value from memory address |
| 65 | `0x7b7b17` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7b7b1a` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 67 | `0x7b7b1a` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 68 | `0x7b7b1a` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 69 | `0x7b7b1a` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x7b7b1a` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x100000dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7b7b1a` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7b7b1a` | **INT_RIGHT** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000114, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x7b7b1a` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7b7b1d` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x7b7b29` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 76 | `0x7b7b29` | **CAST** | `(unique, 0x1000011c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b7b2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7b7b2f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000120, 4)` | Load value from memory address |
| 79 | `0x7b7b2f` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7b7b32` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 81 | `0x7b7b32` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 82 | `0x7b7b32` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 83 | `0x7b7b32` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x7b7b32` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100000e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x7b7b32` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x7b7b32` | **INT_RIGHT** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000124, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x7b7b32` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x1208, 4)` | `(register, 0x1308, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(register, 0x1300, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x1204, 4)` | `(register, 0x1304, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7b7b35` | **MULTIEQUAL** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7b7b38` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 98 | `0x7b7b38` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 99 | `0x7b7b38` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x7b7b3b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 101 | `0x7b7b3b` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 102 | `0x7b7b3b` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 103 | `0x7b7b3b` | **PIECE** | `(register, 0x1200, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 104 | `0x7b7b41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7b7b47` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 8)` | Store value to memory address |
| | | | | | |
| 106 | `0x7b7b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000138, 4), (register, 0x...` | Store value to memory address |
| 107 | `0x7b7b4a` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7b7b51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |