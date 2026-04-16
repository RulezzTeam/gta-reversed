# P-code Listing: `FUN_007baa00`

> **Function:** `FUN_007baa00` | **Entry:** `0x7baa00` | **Total ops:** 94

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
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7baa21` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 1 | `0x7baa21` | **CBRANCH** | `` | `(ram, 0x7baa80, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7baa2b` | **LOAD** | `(unique, 0x10000030, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 3 | `0x7baa2b` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 4 | `0x7baa2b` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 5 | `0x7baa2b` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 6 | `0x7baa2b` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7baa2b` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7baa2b` | **PTRADD** | `(unique, 0x10000048, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7baa2e` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7baa2e` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 11 | `0x7baa2e` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 12 | `0x7baa2e` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 13 | `0x7baa2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7baa2e` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7baa2e` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7baa2e` | **PTRADD** | `(unique, 0x10000064, 4)` | `(stack, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7baa32` | **LOAD** | `(unique, 0x10000068, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7baa32` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 19 | `0x7baa32` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 20 | `0x7baa32` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 21 | `0x7baa32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7baa32` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7baa32` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7baa32` | **PTRADD** | `(unique, 0x10000080, 4)` | `(stack, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7baa36` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7baa36` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 27 | `0x7baa36` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (unique, 0x10000094, 4)` | Load value from memory address |
| 28 | `0x7baa36` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 29 | `0x7baa36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7baa36` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x14, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7baa36` | **PTRADD** | `(unique, 0x10000094, 4)` | `(stack, 0x14, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7baa36` | **PTRADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x14, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7baa36` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 34 | `0x7baa36` | **COPY** | `(unique, 0x10000129, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7baa3a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 36 | `0x7baa3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000125, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7baa3a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7baa3a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7baa42` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7baa42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7baa4b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7baa4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7baa54` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7baa54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7baa5d` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x10, 4), (unique, 0x10000131, 4)` | Integer addition |
| 46 | `0x7baa5d` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 47 | `0x7baa5d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7baa60` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| 49 | `0x7baa60` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 50 | `0x7baa60` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| 51 | `0x7baa60` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0xa300, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x7baa63` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 53 | `0x7baa63` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 54 | `0x7baa63` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 55 | `0x7baa63` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x7baa66` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| 57 | `0x7baa66` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 58 | `0x7baa66` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| 59 | `0x7baa66` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (unique, 0x1000007c, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x7baa69` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| 61 | `0x7baa69` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0xa300, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| 62 | `0x7baa69` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0xa300, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| 63 | `0x7baa69` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0xa300, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x7baa6c` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 65 | `0x7baa6c` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 66 | `0x7baa6c` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 67 | `0x7baa6c` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x7baa6f` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 69 | `0x7baa6f` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 70 | `0x7baa6f` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 71 | `0x7baa6f` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x7baa72` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 73 | `0x7baa72` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 74 | `0x7baa72` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 75 | `0x7baa72` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x7baa75` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1200, 4)` | Store value to memory address |
| 77 | `0x7baa75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (register, 0x...` | Store value to memory address |
| 78 | `0x7baa75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (register, 0x...` | Store value to memory address |
| 79 | `0x7baa75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (register, 0x...` | Store value to memory address |
| 80 | `0x7baa75` | **PTRADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7baa75` | **PTRADD** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7baa75` | **PTRADD** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7baa78` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x8, 4), (unique, 0x10000139, 4)` | Integer addition |
| 84 | `0x7baa78` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 85 | `0x7baa78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7baa7b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x7baa7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x7baa7e` | **INT_SLESS** | `(unique, 0x18e00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 89 | `0x7baa7e` | **BOOL_AND** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean AND |
| 90 | `0x7baa7e` | **CBRANCH** | `` | `(ram, 0x7baa3a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7baa7e` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7baa80` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7baa92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |