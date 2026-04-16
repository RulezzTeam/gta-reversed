# P-code Listing: `FUN_0080d570`

> **Function:** `FUN_0080d570` | **Entry:** `0x80d570` | **Total ops:** 93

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80d576` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x10000154, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x80d576` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x80d576` | **CAST** | `(unique, 0x10000154, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80d57b` | **CBRANCH** | `` | `(ram, 0x80d58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x80d57d` | **LOAD** | `(unique, 0x1000000c, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 5 | `0x80d57d` | **LOAD** | `(unique, 0x10000010, 4)` | `(const, 0x1a1, 4), (unique, 0x10000014, 4)` | Load value from memory address |
| 6 | `0x80d57d` | **LOAD** | `(unique, 0x10000018, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4)` | Load value from memory address |
| 7 | `0x80d57d` | **PTRADD** | `(unique, 0x10000014, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x80d57d` | **PTRADD** | `(unique, 0x1000001c, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x80d580` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x80d580` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 11 | `0x80d580` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 12 | `0x80d580` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x80d580` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x80d580` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x80d584` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x80d584` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 17 | `0x80d584` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 18 | `0x80d584` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x80d584` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x80d584` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x80d588` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x80d588` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 23 | `0x80d588` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 24 | `0x80d588` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x80d588` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x80d588` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x80d58c` | **BRANCH** | `` | `(ram, 0x80d59d, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x80d58e` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 29 | `0x80d58e` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 30 | `0x80d58e` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 31 | `0x80d58e` | **PTRADD** | `(unique, 0x10000084, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x80d58e` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x80d591` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x80d591` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| 35 | `0x80d591` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 36 | `0x80d591` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x80d591` | **PTRADD** | `(unique, 0x100000a0, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80d591` | **PTRADD** | `(unique, 0x100000a8, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x80d595` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x80d595` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 41 | `0x80d595` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4)` | Load value from memory address |
| 42 | `0x80d595` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x80d595` | **PTRADD** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x80d595` | **PTRADD** | `(unique, 0x100000c4, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x80d599` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x80d599` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 47 | `0x80d599` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 48 | `0x80d599` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x80d599` | **PTRADD** | `(unique, 0x100000d8, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x80d599` | **PTRADD** | `(unique, 0x100000e0, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(unique, 0x1000000c, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1300, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1304, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1308, 4)` | `(unique, 0x10000034, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1340, 4)` | `(unique, 0x10000044, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1344, 4)` | `(unique, 0x10000048, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1348, 4)` | `(unique, 0x10000050, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1380, 4)` | `(unique, 0x10000060, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1384, 4)` | `(unique, 0x10000064, 4), (unique, 0x100000d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x80d59d` | **MULTIEQUAL** | `(register, 0x1388, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x80d5b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x80d5b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x80d5b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x80d5b9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x80d5b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x80d5ca` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 69 | `0x80d5ca` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 70 | `0x80d5ca` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x80d5cd` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 72 | `0x80d5cd` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 73 | `0x80d5cd` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x80d5d0` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 75 | `0x80d5d0` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 76 | `0x80d5d0` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x80d5d3` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1380, 4)` | Floating-point addition |
| 78 | `0x80d5d3` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1384, 4)` | Floating-point addition |
| 79 | `0x80d5d3` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1388, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x80d5d6` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 81 | `0x80d5d6` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 82 | `0x80d5d6` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x80d5dc` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point addition |
| 84 | `0x80d5dc` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1204, 4)` | Floating-point addition |
| 85 | `0x80d5dc` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x80d5df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1280, 4)` | Store value to memory address |
| | | | | | |
| 87 | `0x80d5ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1284...` | Store value to memory address |
| 88 | `0x80d5ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x80d5ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1288...` | Store value to memory address |
| 90 | `0x80d5ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x80d5f4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x80d5f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |