# P-code Listing: `FUN_007caad0`

> **Function:** `FUN_007caad0` | **Entry:** `0x7caad0` | **Total ops:** 97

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
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7caae5` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x7caae5` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 2 | `0x7caae5` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 3 | `0x7caae5` | **PTRADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7caae5` | **PTRADD** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7caae8` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7caae8` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 7 | `0x7caae8` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 8 | `0x7caae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7caae8` | **PTRADD** | `(unique, 0x10000058, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7caae8` | **PTRADD** | `(unique, 0x10000060, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7caaec` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7caaec` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1a1, 4), (unique, 0x10000074, 4)` | Load value from memory address |
| 13 | `0x7caaec` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 14 | `0x7caaec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7caaec` | **PTRADD** | `(unique, 0x10000074, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7caaec` | **PTRADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7caaf0` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7caaf0` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000090, 4)` | Load value from memory address |
| 19 | `0x7caaf0` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (unique, 0x10000098, 4)` | Load value from memory address |
| 20 | `0x7caaf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7caaf0` | **PTRADD** | `(unique, 0x10000090, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7caaf0` | **PTRADD** | `(unique, 0x10000098, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7caafa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x7caafa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7caafa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7caafa` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x14, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7caafa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x10, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7caafa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7caafe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7caafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7cab03` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7cab03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7cab14` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 34 | `0x7cab14` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| 35 | `0x7cab14` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x7cab17` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 37 | `0x7cab17` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| 38 | `0x7cab17` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x7cab1a` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 40 | `0x7cab1a` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| 41 | `0x7cab1a` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x7cab1d` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point addition |
| 43 | `0x7cab1d` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1204, 4)` | Floating-point addition |
| 44 | `0x7cab1d` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x7cab20` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| 46 | `0x7cab20` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| 47 | `0x7cab20` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x7cab23` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7cab26` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 50 | `0x7cab26` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 51 | `0x7cab26` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x7cab2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000000...` | Store value to memory address |
| 53 | `0x7cab2c` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 54 | `0x7cab2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x7cab2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7cab2f` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7cab34` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4), (stack, 0x1c, 4)` | Integer addition |
| 58 | `0x7cab34` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 59 | `0x7cab34` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7cab36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7cab38` | **CBRANCH** | `` | `(ram, 0x7cab73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7cab3a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x7cab3e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7cab3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7cab43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7cab43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7cab54` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 68 | `0x7cab54` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| 69 | `0x7cab54` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x7cab57` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 71 | `0x7cab57` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| 72 | `0x7cab57` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x7cab5a` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 74 | `0x7cab5a` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| 75 | `0x7cab5a` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x7cab5d` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point addition |
| 77 | `0x7cab5d` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1204, 4)` | Floating-point addition |
| 78 | `0x7cab5d` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x7cab60` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7cab63` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 81 | `0x7cab63` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 82 | `0x7cab63` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x7cab69` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000000...` | Store value to memory address |
| 84 | `0x7cab69` | **PIECE** | `(unique, 0x10000008, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 85 | `0x7cab6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4), (register, 0x...` | Store value to memory address |
| 86 | `0x7cab6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7cab6c` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7cab71` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (stack, 0x1c, 4)` | Integer addition |
| 89 | `0x7cab71` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 90 | `0x7cab71` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7cab73` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x7cab73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x7cab73` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7cab73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x7cab74` | **CBRANCH** | `` | `(ram, 0x7caafa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7cab7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |