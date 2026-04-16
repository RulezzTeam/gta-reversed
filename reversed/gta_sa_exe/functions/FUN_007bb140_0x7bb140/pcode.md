# P-code Listing: `FUN_007bb140`

> **Function:** `FUN_007bb140` | **Entry:** `0x7bb140` | **Total ops:** 88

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
| 0 | `0x7bb161` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 1 | `0x7bb161` | **CBRANCH** | `` | `(ram, 0x7bb1b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7bb16b` | **LOAD** | `(unique, 0x10000030, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 3 | `0x7bb16b` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 4 | `0x7bb16b` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 5 | `0x7bb16b` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 6 | `0x7bb16b` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7bb16b` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7bb16b` | **PTRADD** | `(unique, 0x10000048, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7bb16e` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7bb16e` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 11 | `0x7bb16e` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 12 | `0x7bb16e` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 13 | `0x7bb16e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7bb16e` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7bb16e` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7bb16e` | **PTRADD** | `(unique, 0x10000064, 4)` | `(stack, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7bb172` | **LOAD** | `(unique, 0x10000068, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7bb172` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 19 | `0x7bb172` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 20 | `0x7bb172` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 21 | `0x7bb172` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7bb172` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7bb172` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7bb172` | **PTRADD** | `(unique, 0x10000080, 4)` | `(stack, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7bb176` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7bb176` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 27 | `0x7bb176` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (unique, 0x10000094, 4)` | Load value from memory address |
| 28 | `0x7bb176` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 29 | `0x7bb176` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7bb176` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x14, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7bb176` | **PTRADD** | `(unique, 0x10000094, 4)` | `(stack, 0x14, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7bb176` | **PTRADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x14, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7bb176` | **COPY** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 34 | `0x7bb176` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7bb17a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 36 | `0x7bb17a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7bb17a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7bb17a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7bb182` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7bb182` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7bb18b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7bb18b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7bb194` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x10, 4), (unique, 0x1000012d, 4)` | Integer addition |
| 44 | `0x7bb194` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 45 | `0x7bb194` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7bb197` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| 47 | `0x7bb197` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 48 | `0x7bb197` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| 49 | `0x7bb197` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0xa300, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x7bb19a` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 51 | `0x7bb19a` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 52 | `0x7bb19a` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 53 | `0x7bb19a` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x7bb19d` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| 55 | `0x7bb19d` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 56 | `0x7bb19d` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| 57 | `0x7bb19d` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (unique, 0x1000007c, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x7bb1a0` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 59 | `0x7bb1a0` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 60 | `0x7bb1a0` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 61 | `0x7bb1a0` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x7bb1a3` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| 63 | `0x7bb1a3` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| 64 | `0x7bb1a3` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| 65 | `0x7bb1a3` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (unique, 0x10000098, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x7bb1a6` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 67 | `0x7bb1a6` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 68 | `0x7bb1a6` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 69 | `0x7bb1a6` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x7bb1a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1200, 4)` | Store value to memory address |
| 71 | `0x7bb1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (register, 0x...` | Store value to memory address |
| 72 | `0x7bb1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (register, 0x...` | Store value to memory address |
| 73 | `0x7bb1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (register, 0x...` | Store value to memory address |
| 74 | `0x7bb1a9` | **PTRADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7bb1a9` | **PTRADD** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7bb1a9` | **PTRADD** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7bb1ac` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x8, 4), (unique, 0x10000135, 4)` | Integer addition |
| 78 | `0x7bb1ac` | **CAST** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 79 | `0x7bb1ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7bb1af` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x7bb1af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7bb1b2` | **INT_SLESS** | `(unique, 0x18e00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 83 | `0x7bb1b2` | **BOOL_AND** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean AND |
| 84 | `0x7bb1b2` | **CBRANCH** | `` | `(ram, 0x7bb17a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7bb1b2` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7bb1b4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7bb1c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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