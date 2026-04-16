# P-code Listing: `FUN_007b9bc5`

> **Function:** `FUN_007b9bc5` | **Entry:** `0x7b9bc5` | **Total ops:** 109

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
| 0 | `0x7b9bd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b9bd1` | **INT_AND** | `(unique, 0x10000008, 4)` | `(unique, 0x100000ec, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x7b9bd1` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b9bd6` | **CBRANCH** | `` | `(ram, 0x7b9c1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7b9bdd` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7b9be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 6 | `0x7b9be0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b9be0` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7b9be3` | **LOAD** | `(unique, 0x10000030, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7b9be3` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 10 | `0x7b9be3` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 11 | `0x7b9be3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b9be3` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b9be3` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7b9bf5` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| 15 | `0x7b9bf5` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 16 | `0x7b9bf5` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x7b9bfb` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7b9bfb` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 19 | `0x7b9bfb` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 20 | `0x7b9bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7b9bfb` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7b9bfb` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7b9bff` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x100000c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7b9bff` | **INT_RIGHT** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7b9bff` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b9c06` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1244, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 27 | `0x7b9c06` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1244, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 28 | `0x7b9c06` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1244, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x7b9c09` | **LOAD** | `(unique, 0x10000068, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 30 | `0x7b9c09` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 31 | `0x7b9c09` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 32 | `0x7b9c09` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7b9c09` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7b9c0c` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x7b9c13` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1240, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| 36 | `0x7b9c13` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1240, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 37 | `0x7b9c13` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1240, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x7b9c19` | **BRANCH** | `` | `(ram, 0x7b9c7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x7b9c20` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x7b9c23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4)` | Load value from memory address |
| 41 | `0x7b9c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b9c23` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7b9c3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b9c41` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4)` | Load value from memory address |
| 45 | `0x7b9c41` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7b9c44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7b9c47` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| 48 | `0x7b9c47` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7b9c4a` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 50 | `0x7b9c4a` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 51 | `0x7b9c4a` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 52 | `0x7b9c4a` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x7b9c4a` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100000cc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x7b9c4a` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x7b9c4a` | **INT_RIGHT** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x7b9c4a` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7b9c4d` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100000d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7b9c4d` | **INT_RIGHT** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000104, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x7b9c4d` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b9c54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7b9c57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7b9c5a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4)` | Load value from memory address |
| 63 | `0x7b9c5a` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7b9c5d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000110, 4)` | Load value from memory address |
| 65 | `0x7b9c5d` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7b9c60` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 67 | `0x7b9c60` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 68 | `0x7b9c60` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 69 | `0x7b9c60` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x7b9c60` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x100000dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7b9c60` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7b9c60` | **INT_RIGHT** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000114, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x7b9c60` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7b9c63` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x7b9c6f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 76 | `0x7b9c6f` | **CAST** | `(unique, 0x1000011c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b9c72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7b9c75` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x10000120, 4)` | Load value from memory address |
| 79 | `0x7b9c75` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7b9c78` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 81 | `0x7b9c78` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 82 | `0x7b9c78` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 83 | `0x7b9c78` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x7b9c78` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100000e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x7b9c78` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x7b9c78` | **INT_RIGHT** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000124, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x7b9c78` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x1208, 4)` | `(register, 0x1308, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(register, 0x1300, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x1204, 4)` | `(register, 0x1304, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7b9c7b` | **MULTIEQUAL** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7b9c7e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 98 | `0x7b9c7e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 99 | `0x7b9c7e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x7b9c81` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 101 | `0x7b9c81` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 102 | `0x7b9c81` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 103 | `0x7b9c81` | **PIECE** | `(register, 0x1200, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 104 | `0x7b9c87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7b9c8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 8)` | Store value to memory address |
| | | | | | |
| 106 | `0x7b9c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000138, 4), (register, 0x...` | Store value to memory address |
| 107 | `0x7b9c90` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7b9c97` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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