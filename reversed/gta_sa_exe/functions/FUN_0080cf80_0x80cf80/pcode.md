# P-code Listing: `FUN_0080cf80`

> **Function:** `FUN_0080cf80` | **Entry:** `0x80cf80` | **Total ops:** 172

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
| 0 | `0x80cf91` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 1 | `0x80cf91` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 2 | `0x80cf91` | **LOAD** | `(unique, 0x100000a0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4)` | Load value from memory address |
| 3 | `0x80cf91` | **PTRADD** | `(unique, 0x1000009c, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x80cf91` | **PTRADD** | `(unique, 0x100000a4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x80cf94` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x80cf94` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 7 | `0x80cf94` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4)` | Load value from memory address |
| 8 | `0x80cf94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80cf94` | **PTRADD** | `(unique, 0x100000b8, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x80cf94` | **PTRADD** | `(unique, 0x100000c0, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x80cf98` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x80cf98` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d4, 4)` | Load value from memory address |
| 13 | `0x80cf98` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 14 | `0x80cf98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80cf98` | **PTRADD** | `(unique, 0x100000d4, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x80cf98` | **PTRADD** | `(unique, 0x100000dc, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x80cf9c` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x80cf9c` | **LOAD** | `(unique, 0x100000ec, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4)` | Load value from memory address |
| 19 | `0x80cf9c` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| 20 | `0x80cf9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x80cf9c` | **PTRADD** | `(unique, 0x100000f0, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x80cf9c` | **PTRADD** | `(unique, 0x100000f8, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x80cfa0` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 24 | `0x80cfa0` | **LOAD** | `(unique, 0x10000108, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4)` | Load value from memory address |
| 25 | `0x80cfa0` | **LOAD** | `(unique, 0x10000110, 4)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| 26 | `0x80cfa0` | **PTRADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x80cfa0` | **PTRADD** | `(unique, 0x10000114, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x80cfc5` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| 29 | `0x80cfc5` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| 30 | `0x80cfc5` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x10000104, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| 31 | `0x80cfc5` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x10000104, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x80cfc8` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| 33 | `0x80cfc8` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| 34 | `0x80cfc8` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| 35 | `0x80cfc8` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x80cfcb` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| 37 | `0x80cfcb` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| 38 | `0x80cfcb` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| 39 | `0x80cfcb` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x80cfce` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 41 | `0x80cfce` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 42 | `0x80cfce` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 43 | `0x80cfce` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x80cfd5` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x80cfd5` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1a1, 4), (unique, 0x10000128, 4)` | Load value from memory address |
| 46 | `0x80cfd5` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000130, 4)` | Load value from memory address |
| 47 | `0x80cfd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x80cfd5` | **PTRADD** | `(unique, 0x10000128, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x80cfd5` | **PTRADD** | `(unique, 0x10000130, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x80cfd9` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 51 | `0x80cfd9` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 52 | `0x80cfd9` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 53 | `0x80cfd9` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x80cfdc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 55 | `0x80cfdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000184, 4), (register, 0x...` | Store value to memory address |
| 56 | `0x80cfdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000188, 4), (register, 0x...` | Store value to memory address |
| 57 | `0x80cfdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4), (register, 0x...` | Store value to memory address |
| 58 | `0x80cfdc` | **PTRADD** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x80cfdc` | **PTRADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x80cfdc` | **PTRADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x80cff1` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| 62 | `0x80cff1` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| 63 | `0x80cff1` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x10000120, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| 64 | `0x80cff1` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x10000120, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x80cff4` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x10000124, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| 66 | `0x80cff4` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x10000124, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| 67 | `0x80cff4` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x10000124, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| 68 | `0x80cff4` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x10000124, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x80cff7` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x1000012c, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| 70 | `0x80cff7` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x1000012c, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| 71 | `0x80cff7` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x1000012c, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| 72 | `0x80cff7` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x1000012c, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x80cffa` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 74 | `0x80cffa` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 75 | `0x80cffa` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 76 | `0x80cffa` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x80cffd` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x80cffd` | **LOAD** | `(unique, 0x10000140, 4)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| 79 | `0x80cffd` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 80 | `0x80cffd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x80cffd` | **PTRADD** | `(unique, 0x10000144, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x80cffd` | **PTRADD** | `(unique, 0x1000014c, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x80d001` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 84 | `0x80d001` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 85 | `0x80d001` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 86 | `0x80d001` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x80d004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 88 | `0x80d004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4), (register, 0x...` | Store value to memory address |
| 89 | `0x80d004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x80d004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4), (register, 0x...` | Store value to memory address |
| 91 | `0x80d004` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x80d004` | **PTRADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x80d004` | **PTRADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x80d004` | **PTRADD** | `(unique, 0x100001bc, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x80d01a` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| 96 | `0x80d01a` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| 97 | `0x80d01a` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x1000013c, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| 98 | `0x80d01a` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x1000013c, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x80d01d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x10000140, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| 100 | `0x80d01d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x10000140, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| 101 | `0x80d01d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x10000140, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| 102 | `0x80d01d` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x10000140, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x80d020` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x10000148, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| 104 | `0x80d020` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x10000148, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| 105 | `0x80d020` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x10000148, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| 106 | `0x80d020` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x10000148, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x80d023` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 108 | `0x80d023` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 109 | `0x80d023` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 110 | `0x80d023` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x80d026` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x80d026` | **LOAD** | `(unique, 0x1000015c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000160, 4)` | Load value from memory address |
| 113 | `0x80d026` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 114 | `0x80d026` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x80d026` | **PTRADD** | `(unique, 0x10000160, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x80d026` | **PTRADD** | `(unique, 0x10000168, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x80d02a` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 118 | `0x80d02a` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 119 | `0x80d02a` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 120 | `0x80d02a` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x80d02d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 122 | `0x80d02d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4), (register, 0x...` | Store value to memory address |
| 123 | `0x80d02d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e8, 4), (register, 0x...` | Store value to memory address |
| 124 | `0x80d02d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4), (register, 0x...` | Store value to memory address |
| 125 | `0x80d02d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x80d02d` | **PTRADD** | `(unique, 0x100001e4, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x80d02d` | **PTRADD** | `(unique, 0x100001e8, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x80d02d` | **PTRADD** | `(unique, 0x100001ec, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x80d043` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| 130 | `0x80d043` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| 131 | `0x80d043` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x10000158, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| 132 | `0x80d043` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x10000158, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x80d046` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| 134 | `0x80d046` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| 135 | `0x80d046` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| 136 | `0x80d046` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x80d049` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x10000164, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| 138 | `0x80d049` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x10000164, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| 139 | `0x80d049` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x10000164, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| 140 | `0x80d049` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x10000164, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x80d04c` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 142 | `0x80d04c` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 143 | `0x80d04c` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 144 | `0x80d04c` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x80d04f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x80d04f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x80d052` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x100000e8, 4)` | Floating-point addition |
| 148 | `0x80d052` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x100000ec, 4)` | Floating-point addition |
| 149 | `0x80d052` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| 150 | `0x80d052` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x80d055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x80d055` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4)` | Bitwise AND |
| 153 | `0x80d055` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x80d055` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 155 | `0x80d055` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x80d058` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 157 | `0x80d058` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 158 | `0x80d058` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 159 | `0x80d058` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x80d05b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 161 | `0x80d05b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x80d05b` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x80d05e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 164 | `0x80d05e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000214, 4), (register, 0x...` | Store value to memory address |
| 165 | `0x80d05e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000218, 4), (register, 0x...` | Store value to memory address |
| 166 | `0x80d05e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021c, 4), (register, 0x...` | Store value to memory address |
| 167 | `0x80d05e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x80d05e` | **PTRADD** | `(unique, 0x10000214, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x80d05e` | **PTRADD** | `(unique, 0x10000218, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x80d05e` | **PTRADD** | `(unique, 0x1000021c, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x80d063` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |