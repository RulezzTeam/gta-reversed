# P-code Listing: `FUN_007b73b1`

> **Function:** `FUN_007b73b1` | **Entry:** `0x7b73b1` | **Total ops:** 87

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
| 0 | `0x7b73bd` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7b73c9` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(stack, 0x18, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7b73d1` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b0, 4)` | Floating-point multiplication |
| 3 | `0x7b73d1` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b4, 4)` | Floating-point multiplication |
| 4 | `0x7b73d1` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0x18, 4), (ram, 0x8de1b8, 4)` | Floating-point multiplication |
| 5 | `0x7b73d1` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0x18, 4), (ram, 0x8de1bc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b73dc` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a0, 4)` | Floating-point multiplication |
| 7 | `0x7b73dc` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a4, 4)` | Floating-point multiplication |
| 8 | `0x7b73dc` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1240, 4), (ram, 0x8de1a8, 4)` | Floating-point multiplication |
| 9 | `0x7b73dc` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1240, 4), (ram, 0x8de1ac, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7b73e3` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de1c0, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x7b73eb` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (ram, 0x8de190, 4)` | Floating-point multiplication |
| 12 | `0x7b73eb` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1280, 4), (ram, 0x8de194, 4)` | Floating-point multiplication |
| 13 | `0x7b73eb` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (ram, 0x8de198, 4)` | Floating-point multiplication |
| 14 | `0x7b73eb` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1280, 4), (ram, 0x8de19c, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x7b73f2` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 16 | `0x7b73f2` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 17 | `0x7b73f2` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 18 | `0x7b73f2` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7b73f5` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 20 | `0x7b73f5` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 21 | `0x7b73f5` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 22 | `0x7b73f5` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x7b740c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7b740f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7b7415` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 26 | `0x7b7415` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 27 | `0x7b7415` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 28 | `0x7b7415` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 29 | `0x7b7415` | **SUBPIECE** | `(register, 0x1300, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x7b7415` | **SUBPIECE** | `(register, 0x1304, 4)` | `(unique, 0x10000034, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x7b7415` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x7b7415` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x1000003c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7b7415` | **INT_RIGHT** | `(unique, 0x10000034, 8)` | `(unique, 0x10000054, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7b7415` | **INT_RIGHT** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x7b7415` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 36 | `0x7b7415` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b7418` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7b741b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7b741e` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 40 | `0x7b741e` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 41 | `0x7b741e` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 42 | `0x7b741e` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 43 | `0x7b741e` | **SUBPIECE** | `(register, 0x1380, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b741e` | **SUBPIECE** | `(register, 0x1384, 4)` | `(unique, 0x10000044, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b741e` | **SUBPIECE** | `(register, 0x1388, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7b741e` | **SUBPIECE** | `(register, 0x138c, 4)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7b741e` | **INT_RIGHT** | `(unique, 0x10000044, 8)` | `(unique, 0x10000064, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7b741e` | **INT_RIGHT** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000006c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7b741e` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 50 | `0x7b741e` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7b7424` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| 52 | `0x7b7424` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1384, 4)` | Floating-point addition |
| 53 | `0x7b7424` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point addition |
| 54 | `0x7b7424` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x7b742a` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1308, 4)` | Floating-point addition |
| 56 | `0x7b742a` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x130c, 4)` | Floating-point addition |
| 57 | `0x7b742a` | **PIECE** | `(register, 0x1300, 8)` | `(register, 0x1304, 4), (register, 0x1300, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7b742d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1300, 8)` | Store value to memory address |
| 59 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7b742d` | **INDIRECT** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7b7430` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7b7434` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x7b7434` | **COPY** | `(ram, 0x8de190, 4)` | `(ram, 0x8de190, 4)` | Direct copy/assignment of a value |
| 75 | `0x7b7434` | **COPY** | `(ram, 0x8de194, 4)` | `(ram, 0x8de194, 4)` | Direct copy/assignment of a value |
| 76 | `0x7b7434` | **COPY** | `(ram, 0x8de198, 4)` | `(ram, 0x8de198, 4)` | Direct copy/assignment of a value |
| 77 | `0x7b7434` | **COPY** | `(ram, 0x8de19c, 4)` | `(ram, 0x8de19c, 4)` | Direct copy/assignment of a value |
| 78 | `0x7b7434` | **COPY** | `(ram, 0x8de1a0, 4)` | `(ram, 0x8de1a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7b7434` | **COPY** | `(ram, 0x8de1a4, 4)` | `(ram, 0x8de1a4, 4)` | Direct copy/assignment of a value |
| 80 | `0x7b7434` | **COPY** | `(ram, 0x8de1a8, 4)` | `(ram, 0x8de1a8, 4)` | Direct copy/assignment of a value |
| 81 | `0x7b7434` | **COPY** | `(ram, 0x8de1ac, 4)` | `(ram, 0x8de1ac, 4)` | Direct copy/assignment of a value |
| 82 | `0x7b7434` | **COPY** | `(ram, 0x8de1b0, 4)` | `(ram, 0x8de1b0, 4)` | Direct copy/assignment of a value |
| 83 | `0x7b7434` | **COPY** | `(ram, 0x8de1b4, 4)` | `(ram, 0x8de1b4, 4)` | Direct copy/assignment of a value |
| 84 | `0x7b7434` | **COPY** | `(ram, 0x8de1b8, 4)` | `(ram, 0x8de1b8, 4)` | Direct copy/assignment of a value |
| 85 | `0x7b7434` | **COPY** | `(ram, 0x8de1bc, 4)` | `(ram, 0x8de1bc, 4)` | Direct copy/assignment of a value |
| 86 | `0x7b7434` | **COPY** | `(ram, 0x8de1c0, 4)` | `(ram, 0x8de1c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |