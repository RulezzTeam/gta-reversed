# P-code Listing: `FUN_007b71bf`

> **Function:** `FUN_007b71bf` | **Entry:** `0x7b71bf` | **Total ops:** 171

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
| 0 | `0x7b71cb` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7b71d7` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(stack, 0x18, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7b71df` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f0, 4)` | Floating-point multiplication |
| 3 | `0x7b71df` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f4, 4)` | Floating-point multiplication |
| 4 | `0x7b71df` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f8, 4)` | Floating-point multiplication |
| 5 | `0x7b71df` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0x18, 4), (ram, 0x8de1fc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b71ea` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e0, 4)` | Floating-point multiplication |
| 7 | `0x7b71ea` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e4, 4)` | Floating-point multiplication |
| 8 | `0x7b71ea` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e8, 4)` | Floating-point multiplication |
| 9 | `0x7b71ea` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1240, 4), (ram, 0x8de1ec, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7b71f1` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de200, 4)` | Floating-point addition |
| 11 | `0x7b71f1` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (ram, 0x8de204, 4)` | Floating-point addition |
| 12 | `0x7b71f1` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (ram, 0x8de208, 4)` | Floating-point addition |
| 13 | `0x7b71f1` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (ram, 0x8de20c, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x7b71f8` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d0, 4)` | Floating-point multiplication |
| 15 | `0x7b71f8` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d4, 4)` | Floating-point multiplication |
| 16 | `0x7b71f8` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d8, 4)` | Floating-point multiplication |
| 17 | `0x7b71f8` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1280, 4), (ram, 0x8de1dc, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7b71ff` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 19 | `0x7b71ff` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 20 | `0x7b71ff` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 21 | `0x7b71ff` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x7b7202` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 23 | `0x7b7202` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 24 | `0x7b7202` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 25 | `0x7b7202` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x7b722d` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 27 | `0x7b722d` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 28 | `0x7b722d` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 29 | `0x7b722d` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 30 | `0x7b722d` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b722d` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7b722d` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7b7233` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0x10000028, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 34 | `0x7b7233` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0x1000002c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 35 | `0x7b7233` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(unique, 0x10000034, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 36 | `0x7b7233` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(unique, 0x1000003c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7b7239` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 38 | `0x7b7239` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 39 | `0x7b7239` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 40 | `0x7b7239` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 41 | `0x7b7239` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b7239` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7b7239` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b723c` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0x10000044, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 45 | `0x7b723c` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(unique, 0x10000048, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 46 | `0x7b723c` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0x10000050, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 47 | `0x7b723c` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(unique, 0x10000058, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7b7242` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 49 | `0x7b7242` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 50 | `0x7b7242` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 51 | `0x7b7242` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 52 | `0x7b7242` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7b7242` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7b7242` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7b7245` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point addition |
| 56 | `0x7b7245` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1344, 4)` | Floating-point addition |
| 57 | `0x7b7245` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1348, 4)` | Floating-point addition |
| 58 | `0x7b7245` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x7b7248` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x10000060, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 60 | `0x7b7248` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0x10000064, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 61 | `0x7b7248` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x1000006c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 62 | `0x7b7248` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0x10000074, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7b724b` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| 64 | `0x7b724b` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1384, 4)` | Floating-point addition |
| 65 | `0x7b724b` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point addition |
| 66 | `0x7b724b` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x7b724e` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 68 | `0x7b724e` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 69 | `0x7b724e` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 70 | `0x7b724e` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (unique, 0x10000094, 4)` | Load value from memory address |
| 71 | `0x7b724e` | **PTRADD** | `(unique, 0x10000084, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7b724e` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7b724e` | **PTRADD** | `(unique, 0x10000094, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7b7254` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0x1000007c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 75 | `0x7b7254` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(unique, 0x10000080, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 76 | `0x7b7254` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x10000088, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 77 | `0x7b7254` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(unique, 0x10000090, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x7b7257` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x13c0, 4)` | Floating-point addition |
| 79 | `0x7b7257` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x13c4, 4)` | Floating-point addition |
| 80 | `0x7b7257` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x13c8, 4)` | Floating-point addition |
| 81 | `0x7b7257` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x13cc, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x7b725a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1300, 4)` | Store value to memory address |
| 83 | `0x7b725a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4), (register, 0x...` | Store value to memory address |
| 84 | `0x7b725a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4), (register, 0x...` | Store value to memory address |
| 85 | `0x7b725a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4), (register, 0x...` | Store value to memory address |
| 86 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7b725a` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7b725a` | **PTRADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7b725a` | **PTRADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7b725a` | **PTRADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7b725d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7b7261` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x7b7261` | **COPY** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4)` | Direct copy/assignment of a value |
| 156 | `0x7b7261` | **COPY** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4)` | Direct copy/assignment of a value |
| 157 | `0x7b7261` | **COPY** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4)` | Direct copy/assignment of a value |
| 158 | `0x7b7261` | **COPY** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4)` | Direct copy/assignment of a value |
| 159 | `0x7b7261` | **COPY** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4)` | Direct copy/assignment of a value |
| 160 | `0x7b7261` | **COPY** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4)` | Direct copy/assignment of a value |
| 161 | `0x7b7261` | **COPY** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4)` | Direct copy/assignment of a value |
| 162 | `0x7b7261` | **COPY** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4)` | Direct copy/assignment of a value |
| 163 | `0x7b7261` | **COPY** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4)` | Direct copy/assignment of a value |
| 164 | `0x7b7261` | **COPY** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4)` | Direct copy/assignment of a value |
| 165 | `0x7b7261` | **COPY** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4)` | Direct copy/assignment of a value |
| 166 | `0x7b7261` | **COPY** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4)` | Direct copy/assignment of a value |
| 167 | `0x7b7261` | **COPY** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4)` | Direct copy/assignment of a value |
| 168 | `0x7b7261` | **COPY** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4)` | Direct copy/assignment of a value |
| 169 | `0x7b7261` | **COPY** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4)` | Direct copy/assignment of a value |
| 170 | `0x7b7261` | **COPY** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |