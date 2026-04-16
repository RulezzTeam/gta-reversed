# P-code Listing: `FUN_007b713a`

> **Function:** `FUN_007b713a` | **Entry:** `0x7b713a` | **Total ops:** 96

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
| 0 | `0x7b7146` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7b7152` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(stack, 0x18, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7b715a` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f0, 4)` | Floating-point multiplication |
| 3 | `0x7b715a` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f4, 4)` | Floating-point multiplication |
| 4 | `0x7b715a` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0x18, 4), (ram, 0x8de1f8, 4)` | Floating-point multiplication |
| 5 | `0x7b715a` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0x18, 4), (ram, 0x8de1fc, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b7165` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e0, 4)` | Floating-point multiplication |
| 7 | `0x7b7165` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e4, 4)` | Floating-point multiplication |
| 8 | `0x7b7165` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1240, 4), (ram, 0x8de1e8, 4)` | Floating-point multiplication |
| 9 | `0x7b7165` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1240, 4), (ram, 0x8de1ec, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7b716c` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de200, 4)` | Floating-point addition |
| 11 | `0x7b716c` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (ram, 0x8de204, 4)` | Floating-point addition |
| 12 | `0x7b716c` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (ram, 0x8de208, 4)` | Floating-point addition |
| 13 | `0x7b716c` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (ram, 0x8de20c, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x7b7173` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d0, 4)` | Floating-point multiplication |
| 15 | `0x7b7173` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d4, 4)` | Floating-point multiplication |
| 16 | `0x7b7173` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (ram, 0x8de1d8, 4)` | Floating-point multiplication |
| 17 | `0x7b7173` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1280, 4), (ram, 0x8de1dc, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7b717a` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 19 | `0x7b717a` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 20 | `0x7b717a` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 21 | `0x7b717a` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x7b717d` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 23 | `0x7b717d` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 24 | `0x7b717d` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 25 | `0x7b717d` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x7b7194` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7b7197` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x7b719d` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 29 | `0x7b719d` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 30 | `0x7b719d` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 31 | `0x7b719d` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 32 | `0x7b719d` | **SUBPIECE** | `(register, 0x1300, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7b719d` | **SUBPIECE** | `(register, 0x1304, 4)` | `(unique, 0x10000044, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x7b719d` | **SUBPIECE** | `(register, 0x1308, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7b719d` | **SUBPIECE** | `(register, 0x130c, 4)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x7b719d` | **INT_RIGHT** | `(unique, 0x10000044, 8)` | `(unique, 0x10000064, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7b719d` | **INT_RIGHT** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000006c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7b719d` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 39 | `0x7b719d` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7b71a0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7b71a3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x7b71a6` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 43 | `0x7b71a6` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 44 | `0x7b71a6` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 45 | `0x7b71a6` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 46 | `0x7b71a6` | **SUBPIECE** | `(register, 0x1380, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7b71a6` | **SUBPIECE** | `(register, 0x1384, 4)` | `(unique, 0x10000054, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7b71a6` | **SUBPIECE** | `(register, 0x1388, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7b71a6` | **SUBPIECE** | `(register, 0x138c, 4)` | `(unique, 0x1000005c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x7b71a6` | **INT_RIGHT** | `(unique, 0x10000054, 8)` | `(unique, 0x10000074, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7b71a6` | **INT_RIGHT** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000007c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7b71a6` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 53 | `0x7b71a6` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7b71a9` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| 55 | `0x7b71a9` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1384, 4)` | Floating-point addition |
| 56 | `0x7b71a9` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1388, 4)` | Floating-point addition |
| 57 | `0x7b71a9` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x7b71af` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1308, 4)` | Floating-point addition |
| 59 | `0x7b71af` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x130c, 4)` | Floating-point addition |
| 60 | `0x7b71af` | **PIECE** | `(register, 0x1300, 8)` | `(register, 0x1304, 4), (register, 0x1300, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x7b71b5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1300, 8)` | Store value to memory address |
| 62 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b71b5` | **INDIRECT** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x7b71b8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7b71bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x7b71bc` | **COPY** | `(ram, 0x8de1d0, 4)` | `(ram, 0x8de1d0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7b71bc` | **COPY** | `(ram, 0x8de1d4, 4)` | `(ram, 0x8de1d4, 4)` | Direct copy/assignment of a value |
| 82 | `0x7b71bc` | **COPY** | `(ram, 0x8de1d8, 4)` | `(ram, 0x8de1d8, 4)` | Direct copy/assignment of a value |
| 83 | `0x7b71bc` | **COPY** | `(ram, 0x8de1dc, 4)` | `(ram, 0x8de1dc, 4)` | Direct copy/assignment of a value |
| 84 | `0x7b71bc` | **COPY** | `(ram, 0x8de1e0, 4)` | `(ram, 0x8de1e0, 4)` | Direct copy/assignment of a value |
| 85 | `0x7b71bc` | **COPY** | `(ram, 0x8de1e4, 4)` | `(ram, 0x8de1e4, 4)` | Direct copy/assignment of a value |
| 86 | `0x7b71bc` | **COPY** | `(ram, 0x8de1e8, 4)` | `(ram, 0x8de1e8, 4)` | Direct copy/assignment of a value |
| 87 | `0x7b71bc` | **COPY** | `(ram, 0x8de1ec, 4)` | `(ram, 0x8de1ec, 4)` | Direct copy/assignment of a value |
| 88 | `0x7b71bc` | **COPY** | `(ram, 0x8de1f0, 4)` | `(ram, 0x8de1f0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7b71bc` | **COPY** | `(ram, 0x8de1f4, 4)` | `(ram, 0x8de1f4, 4)` | Direct copy/assignment of a value |
| 90 | `0x7b71bc` | **COPY** | `(ram, 0x8de1f8, 4)` | `(ram, 0x8de1f8, 4)` | Direct copy/assignment of a value |
| 91 | `0x7b71bc` | **COPY** | `(ram, 0x8de1fc, 4)` | `(ram, 0x8de1fc, 4)` | Direct copy/assignment of a value |
| 92 | `0x7b71bc` | **COPY** | `(ram, 0x8de200, 4)` | `(ram, 0x8de200, 4)` | Direct copy/assignment of a value |
| 93 | `0x7b71bc` | **COPY** | `(ram, 0x8de204, 4)` | `(ram, 0x8de204, 4)` | Direct copy/assignment of a value |
| 94 | `0x7b71bc` | **COPY** | `(ram, 0x8de208, 4)` | `(ram, 0x8de208, 4)` | Direct copy/assignment of a value |
| 95 | `0x7b71bc` | **COPY** | `(ram, 0x8de20c, 4)` | `(ram, 0x8de20c, 4)` | Direct copy/assignment of a value |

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