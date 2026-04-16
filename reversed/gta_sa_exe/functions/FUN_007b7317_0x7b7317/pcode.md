# P-code Listing: `FUN_007b7317`

> **Function:** `FUN_007b7317` | **Entry:** `0x7b7317` | **Total ops:** 153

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
| 0 | `0x7b7323` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7b732f` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(stack, 0x18, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7b7337` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b0, 4)` | Floating-point multiplication |
| 3 | `0x7b7337` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b4, 4)` | Floating-point multiplication |
| 4 | `0x7b7337` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b8, 4)` | Floating-point multiplication |
| 5 | `0x7b7337` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0x18, 4), (ram, 0x8de1bc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b7342` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a0, 4)` | Floating-point multiplication |
| 7 | `0x7b7342` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a4, 4)` | Floating-point multiplication |
| 8 | `0x7b7342` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a8, 4)` | Floating-point multiplication |
| 9 | `0x7b7342` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1240, 4), (ram, 0x8de1ac, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7b7349` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de1c0, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x7b7351` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (ram, 0x8de190, 4)` | Floating-point multiplication |
| 12 | `0x7b7351` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1280, 4), (ram, 0x8de194, 4)` | Floating-point multiplication |
| 13 | `0x7b7351` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (ram, 0x8de198, 4)` | Floating-point multiplication |
| 14 | `0x7b7351` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1280, 4), (ram, 0x8de19c, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x7b7358` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 16 | `0x7b7358` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 17 | `0x7b7358` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 18 | `0x7b7358` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7b735b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 20 | `0x7b735b` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 21 | `0x7b735b` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 22 | `0x7b735b` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x7b7380` | **LOAD** | `(unique, 0x10000028, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 24 | `0x7b7380` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 25 | `0x7b7380` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 26 | `0x7b7380` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 27 | `0x7b7380` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7b7380` | **PTRADD** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7b7380` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7b7386` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0x10000028, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 31 | `0x7b7386` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0x1000002c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 32 | `0x7b7386` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(unique, 0x10000034, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 33 | `0x7b7386` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(unique, 0x1000003c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x7b7389` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 35 | `0x7b7389` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 36 | `0x7b7389` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 37 | `0x7b7389` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 38 | `0x7b7389` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7b7389` | **PTRADD** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7b7389` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7b738c` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0x10000044, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 42 | `0x7b738c` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(unique, 0x10000048, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 43 | `0x7b738c` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0x10000050, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 44 | `0x7b738c` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(unique, 0x10000058, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x7b738f` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 46 | `0x7b738f` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 47 | `0x7b738f` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 48 | `0x7b738f` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 49 | `0x7b738f` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7b738f` | **PTRADD** | `(unique, 0x10000070, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7b738f` | **PTRADD** | `(unique, 0x10000078, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7b7392` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point addition |
| 53 | `0x7b7392` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1344, 4)` | Floating-point addition |
| 54 | `0x7b7392` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1348, 4)` | Floating-point addition |
| 55 | `0x7b7392` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x7b7395` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x10000060, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 57 | `0x7b7395` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0x10000064, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 58 | `0x7b7395` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x1000006c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 59 | `0x7b7395` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0x10000074, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x7b7398` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| 61 | `0x7b7398` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1384, 4)` | Floating-point addition |
| 62 | `0x7b7398` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point addition |
| 63 | `0x7b7398` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x7b739b` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 65 | `0x7b739b` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 66 | `0x7b739b` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 67 | `0x7b739b` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (unique, 0x10000094, 4)` | Load value from memory address |
| 68 | `0x7b739b` | **PTRADD** | `(unique, 0x10000084, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7b739b` | **PTRADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7b739b` | **PTRADD** | `(unique, 0x10000094, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7b73a1` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0x1000007c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 72 | `0x7b73a1` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(unique, 0x10000080, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 73 | `0x7b73a1` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x10000088, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 74 | `0x7b73a1` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(unique, 0x10000090, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7b73a4` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x13c0, 4)` | Floating-point addition |
| 76 | `0x7b73a4` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x13c4, 4)` | Floating-point addition |
| 77 | `0x7b73a4` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x13c8, 4)` | Floating-point addition |
| 78 | `0x7b73a4` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x13cc, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x7b73a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1300, 4)` | Store value to memory address |
| 80 | `0x7b73a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4), (register, 0x...` | Store value to memory address |
| 81 | `0x7b73a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x7b73a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4), (register, 0x...` | Store value to memory address |
| 83 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7b73a7` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7b73a7` | **PTRADD** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7b73a7` | **PTRADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7b73a7` | **PTRADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7b73aa` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7b73ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x7b73ae` | **COPY** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4)` | Direct copy/assignment of a value |
| 141 | `0x7b73ae` | **COPY** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4)` | Direct copy/assignment of a value |
| 142 | `0x7b73ae` | **COPY** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4)` | Direct copy/assignment of a value |
| 143 | `0x7b73ae` | **COPY** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4)` | Direct copy/assignment of a value |
| 144 | `0x7b73ae` | **COPY** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4)` | Direct copy/assignment of a value |
| 145 | `0x7b73ae` | **COPY** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4)` | Direct copy/assignment of a value |
| 146 | `0x7b73ae` | **COPY** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4)` | Direct copy/assignment of a value |
| 147 | `0x7b73ae` | **COPY** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4)` | Direct copy/assignment of a value |
| 148 | `0x7b73ae` | **COPY** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4)` | Direct copy/assignment of a value |
| 149 | `0x7b73ae` | **COPY** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4)` | Direct copy/assignment of a value |
| 150 | `0x7b73ae` | **COPY** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4)` | Direct copy/assignment of a value |
| 151 | `0x7b73ae` | **COPY** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4)` | Direct copy/assignment of a value |
| 152 | `0x7b73ae` | **COPY** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4)` | Direct copy/assignment of a value |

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