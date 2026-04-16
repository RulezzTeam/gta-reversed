# P-code Listing: `FUN_007b7264`

> **Function:** `FUN_007b7264` | **Entry:** `0x7b7264` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7270` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7b727c` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(stack, 0x18, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7b7284` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b0, 4)` | Floating-point multiplication |
| 3 | `0x7b7284` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b4, 4)` | Floating-point multiplication |
| 4 | `0x7b7284` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b8, 4)` | Floating-point multiplication |
| 5 | `0x7b7284` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0x18, 4), (ram, 0x8de1bc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b728f` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a0, 4)` | Floating-point multiplication |
| 7 | `0x7b728f` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a4, 4)` | Floating-point multiplication |
| 8 | `0x7b728f` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a8, 4)` | Floating-point multiplication |
| 9 | `0x7b728f` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1240, 4), (ram, 0x8de1ac, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7b7296` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de1c0, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x7b729e` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (ram, 0x8de190, 4)` | Floating-point multiplication |
| 12 | `0x7b729e` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1280, 4), (ram, 0x8de194, 4)` | Floating-point multiplication |
| 13 | `0x7b729e` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (ram, 0x8de198, 4)` | Floating-point multiplication |
| 14 | `0x7b729e` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1280, 4), (ram, 0x8de19c, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x7b72a5` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 16 | `0x7b72a5` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 17 | `0x7b72a5` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 18 | `0x7b72a5` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7b72a8` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 20 | `0x7b72a8` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 21 | `0x7b72a8` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 22 | `0x7b72a8` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x7b72cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 24 | `0x7b72cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7b72cd` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b72d2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7b72d8` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0xa300, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 28 | `0x7b72d8` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 29 | `0x7b72d8` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 30 | `0x7b72d8` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x7b72d8` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x10000048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x7b72d8` | **INT_RIGHT** | `(unique, 0x10000048, 8)` | `(unique, 0x1000006c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x7b72d8` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7b72db` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000074, 4)` | Load value from memory address |
| 35 | `0x7b72db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7b72db` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b72e0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7b72e3` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0xa300, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 39 | `0x7b72e3` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 40 | `0x7b72e3` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 41 | `0x7b72e3` | **SUBPIECE** | `(register, 0x1348, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7b72e3` | **SUBPIECE** | `(register, 0x134c, 4)` | `(unique, 0x10000050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7b72e3` | **INT_RIGHT** | `(unique, 0x10000050, 8)` | `(unique, 0x10000078, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7b72e3` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7b72e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 46 | `0x7b72e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7b72e6` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7b72eb` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x7b72ee` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point addition |
| 50 | `0x7b72ee` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1348, 4)` | Floating-point addition |
| 51 | `0x7b72ee` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x7b72f1` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0xa300, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 53 | `0x7b72f1` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 54 | `0x7b72f1` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 55 | `0x7b72f1` | **SUBPIECE** | `(register, 0x1388, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7b72f1` | **SUBPIECE** | `(register, 0x138c, 4)` | `(unique, 0x10000058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7b72f1` | **INT_RIGHT** | `(unique, 0x10000058, 8)` | `(unique, 0x10000084, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7b72f1` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7b72f4` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| 60 | `0x7b72f4` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point addition |
| 61 | `0x7b72f4` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x7b72f7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 63 | `0x7b72f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7b72f7` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7b72fc` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x7b7302` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0xa300, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 67 | `0x7b7302` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 68 | `0x7b7302` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 69 | `0x7b7302` | **SUBPIECE** | `(register, 0x13c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x7b7302` | **SUBPIECE** | `(register, 0x13cc, 4)` | `(unique, 0x10000060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7b7302` | **INT_RIGHT** | `(unique, 0x10000060, 8)` | `(unique, 0x10000090, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x7b7302` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7b7305` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x13c0, 4)` | Floating-point addition |
| 74 | `0x7b7305` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x13c8, 4)` | Floating-point addition |
| 75 | `0x7b7305` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x13cc, 4)` | Floating-point addition |
| 76 | `0x7b7305` | **PIECE** | `(register, 0x1308, 8)` | `(register, 0x130c, 4), (register, 0x1308, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 77 | `0x7b7308` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1308, 8)` | Store value to memory address |
| 78 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b7308` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x7b730b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (register, 0x...` | Store value to memory address |
| 92 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b730b` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b730b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7b730b` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7b7310` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7b7314` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x7b7314` | **COPY** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4)` | Direct copy/assignment of a value |
| 110 | `0x7b7314` | **COPY** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4)` | Direct copy/assignment of a value |
| 111 | `0x7b7314` | **COPY** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4)` | Direct copy/assignment of a value |
| 112 | `0x7b7314` | **COPY** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4)` | Direct copy/assignment of a value |
| 113 | `0x7b7314` | **COPY** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4)` | Direct copy/assignment of a value |
| 114 | `0x7b7314` | **COPY** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4)` | Direct copy/assignment of a value |
| 115 | `0x7b7314` | **COPY** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4)` | Direct copy/assignment of a value |
| 116 | `0x7b7314` | **COPY** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4)` | Direct copy/assignment of a value |
| 117 | `0x7b7314` | **COPY** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7b7314` | **COPY** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4)` | Direct copy/assignment of a value |
| 119 | `0x7b7314` | **COPY** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4)` | Direct copy/assignment of a value |
| 120 | `0x7b7314` | **COPY** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4)` | Direct copy/assignment of a value |
| 121 | `0x7b7314` | **COPY** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |