# P-code Listing: `FUN_00538b30`

> **Function:** `FUN_00538b30` | **Entry:** `0x538b30` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000004, 4), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x538b42` | **PTRADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x538b42` | **PTRADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x538b42` | **PTRADD** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x538b42` | **PTRADD** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x538b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x538b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x538b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000010, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 8 | `0x538b50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x538b50` | **PTRADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x538b50` | **PTRADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x538b50` | **PTRADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x538b50` | **PTRADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x538b50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x538b50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x538b50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000020, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 16 | `0x538b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x538b5f` | **PTRADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x538b5f` | **PTRADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x538b5f` | **PTRADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x538b5f` | **PTRADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x538b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x538b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x538b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000030, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x538b62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x538b66` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 26 | `0x538b69` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 27 | `0x538b6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x538b6c` | **PTRADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x538b6c` | **PTRADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x538b6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 31 | `0x538b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x538b72` | **PTRADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x538b72` | **PTRADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x538b72` | **PTRADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x538b72` | **PTRADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x538b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x538b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x538b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000048, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 39 | `0x538b75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x538b75` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x538b75` | **PTRADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x538b75` | **PTRADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x538b75` | **PTRADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x538b75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x538b75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x538b75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 47 | `0x538b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x538b78` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x538b78` | **PTRADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x538b78` | **PTRADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x538b78` | **PTRADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x538b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x538b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000064, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x538b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000068, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 55 | `0x538b7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x538b7b` | **PTRADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x538b7b` | **PTRADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x538b7b` | **PTRADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x538b7b` | **PTRADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x538b7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x538b7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (const, 0x80, 1)` | Store value to memory address |
| 62 | `0x538b7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 63 | `0x538b82` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 64 | `0x538b84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x538b84` | **PTRADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x538b84` | **PTRADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x538b84` | **PTRADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x538b84` | **PTRADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x538b84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x538b84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x538b84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 72 | `0x538b87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x538b87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x64, 1)` | Store value to memory address |
| | | | | | |
| 74 | `0x538b8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x538b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| | | | | | |
| 76 | `0x538b92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |