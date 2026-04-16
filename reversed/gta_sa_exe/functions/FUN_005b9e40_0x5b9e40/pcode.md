# P-code Listing: `FUN_005b9e40`

> **Function:** `FUN_005b9e40` | **Entry:** `0x5b9e40` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9e44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5b9e46` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 2 | `0x5b9e48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5b9e48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x5b9e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5b9e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x5b9e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5b9e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000000, 4)` | Load value from memory address |
| 8 | `0x5b9e4e` | **CAST** | `(unique, 0x10000000, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5b9e51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5b9e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000004, 4), (unique, 0x17...` | Store value to memory address |
| 11 | `0x5b9e51` | **CAST** | `(unique, 0x10000004, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5b9e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5b9e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000008, 4)` | Load value from memory address |
| 14 | `0x5b9e54` | **CAST** | `(unique, 0x10000008, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5b9e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5b9e57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4), (unique, 0x17...` | Store value to memory address |
| 17 | `0x5b9e57` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5b9e5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5b9e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000010, 4)` | Load value from memory address |
| 20 | `0x5b9e5a` | **CAST** | `(unique, 0x10000010, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5b9e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5b9e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x5b9e5d` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5b9e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5b9e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000018, 4)` | Load value from memory address |
| 26 | `0x5b9e60` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5b9e63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5b9e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4), (unique, 0x17...` | Store value to memory address |
| 29 | `0x5b9e63` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5b9e66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b9e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000020, 4)` | Load value from memory address |
| 32 | `0x5b9e66` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5b9e69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5b9e69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (unique, 0x17...` | Store value to memory address |
| 35 | `0x5b9e69` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5b9e6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5b9e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 38 | `0x5b9e6c` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5b9e6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5b9e6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4), (unique, 0x17...` | Store value to memory address |
| 41 | `0x5b9e6f` | **CAST** | `(unique, 0x1000002c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5b9e72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5b9e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 44 | `0x5b9e72` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5b9e75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5b9e75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (unique, 0x17...` | Store value to memory address |
| 47 | `0x5b9e75` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5b9e78` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5b9e78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 50 | `0x5b9e78` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5b9e7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5b9e7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (unique, 0x17...` | Store value to memory address |
| 53 | `0x5b9e7b` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5b9e7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5b9e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 56 | `0x5b9e7e` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5b9e81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5b9e81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (unique, 0x17...` | Store value to memory address |
| 59 | `0x5b9e81` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5b9e84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5b9e84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 62 | `0x5b9e84` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5b9e87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5b9e87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (unique, 0x17...` | Store value to memory address |
| 65 | `0x5b9e87` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5b9e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5b9e8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000050, 4)` | Load value from memory address |
| 68 | `0x5b9e8a` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5b9e8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5b9e8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (unique, 0x17...` | Store value to memory address |
| 71 | `0x5b9e8d` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5b9e90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5b9e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 74 | `0x5b9e90` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5b9e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5b9e93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (unique, 0x17...` | Store value to memory address |
| 77 | `0x5b9e93` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5b9e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5b9e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 80 | `0x5b9e96` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5b9e99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5b9e99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000064, 4), (unique, 0x17...` | Store value to memory address |
| 83 | `0x5b9e99` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5b9e9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5b9e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 86 | `0x5b9e9c` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5b9e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5b9e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (unique, 0x17...` | Store value to memory address |
| 89 | `0x5b9e9f` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5b9ea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5b9ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 92 | `0x5b9ea2` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5b9ea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5b9ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (unique, 0x17...` | Store value to memory address |
| 95 | `0x5b9ea5` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5b9ea8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |