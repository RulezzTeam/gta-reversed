# P-code Listing: `FUN_007b7861`

> **Function:** `FUN_007b7861` | **Entry:** `0x7b7861` | **Total ops:** 567

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7879` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x7b787c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7b787f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7b7882` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x7b7882` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x100002bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7b7882` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7b7882` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100002c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b7882` | **INT_RIGHT** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7b7882` | **INT_RIGHT** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002d4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7b7882` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 10 | `0x7b7882` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b7885` | **INT_AND** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4), (ram, 0x8de2e0, 4)` | Bitwise AND |
| 12 | `0x7b7885` | **INT_AND** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (ram, 0x8de2e4, 4)` | Bitwise AND |
| 13 | `0x7b7885` | **INT_AND** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (ram, 0x8de2e8, 4)` | Bitwise AND |
| 14 | `0x7b7885` | **INT_AND** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (ram, 0x8de2ec, 4)` | Bitwise AND |
| 15 | `0x7b7885` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| 16 | `0x7b7885` | **CAST** | `(register, 0x1200, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| 17 | `0x7b7885` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x1244, 4)` | Type cast without changing bit representation |
| 18 | `0x7b7885` | **CAST** | `(register, 0x1204, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| 19 | `0x7b7885` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x1248, 4)` | Type cast without changing bit representation |
| 20 | `0x7b7885` | **CAST** | `(register, 0x1208, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| 21 | `0x7b7885` | **CAST** | `(unique, 0x100002f4, 4)` | `(register, 0x124c, 4)` | Type cast without changing bit representation |
| 22 | `0x7b7885` | **CAST** | `(register, 0x120c, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7b7888` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 24 | `0x7b7888` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 25 | `0x7b7888` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 26 | `0x7b7888` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7b7891` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point addition |
| 28 | `0x7b7891` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point addition |
| 29 | `0x7b7891` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 30 | `0x7b7891` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x7b7897` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 32 | `0x7b7897` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 33 | `0x7b7897` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 34 | `0x7b7897` | **COPY** | `(register, 0x128c, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| 35 | `0x7b7897` | **COPY** | `(register, 0x1288, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| 36 | `0x7b7897` | **COPY** | `(register, 0x1284, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| 37 | `0x7b7897` | **COPY** | `(register, 0x1280, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7b789b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1204, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x7b78a4` | **CALLOTHER** | `(register, 0x1280, 16)` | `(const, 0xa6, 4), (register, 0x1280, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 40 | `0x7b78a4` | **PIECE** | `(unique, 0x10000024, 8)` | `(unique, 0x10000028, 4), (unique, 0x10000024, 4)` | Concatenate two values into a larger one |
| 41 | `0x7b78a4` | **PIECE** | `(unique, 0x10000024, 12)` | `(unique, 0x1000002c, 4), (unique, 0x10000024, 8)` | Concatenate two values into a larger one |
| 42 | `0x7b78a4` | **PIECE** | `(unique, 0x10000024, 16)` | `(unique, 0x10000030, 4), (unique, 0x10000024, 12)` | Concatenate two values into a larger one |
| 43 | `0x7b78a4` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x120c, 4)` | Direct copy/assignment of a value |
| 44 | `0x7b78a4` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x1208, 4)` | Direct copy/assignment of a value |
| 45 | `0x7b78a4` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 46 | `0x7b78a4` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7b78a8` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x7b78b3` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x7b78b7` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x7b78c4` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(ram, 0x8de2d0, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x7b78d4` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(ram, 0x8de2c0, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x7b78d8` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x7b78f1` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 54 | `0x7b78f1` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 55 | `0x7b78f1` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 56 | `0x7b78f1` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x7b78f4` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(ram, 0x8de2a0, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 58 | `0x7b78f4` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(ram, 0x8de2a4, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 59 | `0x7b78f4` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(ram, 0x8de2a8, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 60 | `0x7b78f4` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(ram, 0x8de2ac, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x7b7901` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1200, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 62 | `0x7b7901` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 63 | `0x7b7901` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1208, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 64 | `0x7b7901` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x120c, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x7b790e` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1300, 4), (ram, 0x8de2b0, 4)` | Floating-point addition |
| 66 | `0x7b790e` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1304, 4), (ram, 0x8de2b4, 4)` | Floating-point addition |
| 67 | `0x7b790e` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1308, 4), (ram, 0x8de2b8, 4)` | Floating-point addition |
| 68 | `0x7b790e` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x130c, 4), (ram, 0x8de2bc, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x7b791b` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1200, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 70 | `0x7b791b` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1204, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 71 | `0x7b791b` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 72 | `0x7b791b` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x120c, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x7b7928` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1340, 4), (ram, 0x8de290, 4)` | Floating-point addition |
| 74 | `0x7b7928` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1344, 4), (ram, 0x8de294, 4)` | Floating-point addition |
| 75 | `0x7b7928` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1348, 4), (ram, 0x8de298, 4)` | Floating-point addition |
| 76 | `0x7b7928` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x134c, 4), (ram, 0x8de29c, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x7b7935` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1200, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 78 | `0x7b7935` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1204, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 79 | `0x7b7935` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1208, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 80 | `0x7b7935` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x7b793b` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1380, 4), (ram, 0x8de280, 4)` | Floating-point addition |
| 82 | `0x7b793b` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1384, 4), (ram, 0x8de284, 4)` | Floating-point addition |
| 83 | `0x7b793b` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1388, 4), (ram, 0x8de288, 4)` | Floating-point addition |
| 84 | `0x7b793b` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x138c, 4), (ram, 0x8de28c, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x7b794c` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 86 | `0x7b794c` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 87 | `0x7b794c` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 88 | `0x7b794c` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x7b794f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7b7952` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (ram, 0x8de270, 4)` | Floating-point addition |
| 91 | `0x7b7952` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (ram, 0x8de274, 4)` | Floating-point addition |
| 92 | `0x7b7952` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (ram, 0x8de278, 4)` | Floating-point addition |
| 93 | `0x7b7952` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (ram, 0x8de27c, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x7b7955` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 95 | `0x7b7955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (register, 0x...` | Store value to memory address |
| 96 | `0x7b7955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4), (register, 0x...` | Store value to memory address |
| 97 | `0x7b7955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f8, 4), (register, 0x...` | Store value to memory address |
| 98 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7b7955` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7b7955` | **PTRADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7b7955` | **PTRADD** | `(unique, 0x100001f4, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7b7955` | **PTRADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7b7958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1280...` | Store value to memory address |
| 206 | `0x7b7958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000270, 4), (register, 0x...` | Store value to memory address |
| 207 | `0x7b7958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000274, 4), (register, 0x...` | Store value to memory address |
| 208 | `0x7b7958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000278, 4), (register, 0x...` | Store value to memory address |
| 209 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7b7958` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7b7958` | **PTRADD** | `(unique, 0x10000270, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7b7958` | **PTRADD** | `(unique, 0x10000274, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7b7958` | **PTRADD** | `(unique, 0x10000278, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7b795b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x7b795e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c0...` | Store value to memory address |
| 318 | `0x7b795e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000220, 4), (register, 0x...` | Store value to memory address |
| 319 | `0x7b795e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000224, 4), (register, 0x...` | Store value to memory address |
| 320 | `0x7b795e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000228, 4), (register, 0x...` | Store value to memory address |
| 321 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7b795e` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7b795e` | **PTRADD** | `(unique, 0x10000220, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7b795e` | **PTRADD** | `(unique, 0x10000224, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7b795e` | **PTRADD** | `(unique, 0x10000228, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7b7961` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x7b7964` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1300...` | Store value to memory address |
| 430 | `0x7b7964` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000250, 4), (register, 0x...` | Store value to memory address |
| 431 | `0x7b7964` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000254, 4), (register, 0x...` | Store value to memory address |
| 432 | `0x7b7964` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000258, 4), (register, 0x...` | Store value to memory address |
| 433 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7b7964` | **INDIRECT** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7b7964` | **PTRADD** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 538 | `0x7b7964` | **PTRADD** | `(unique, 0x10000254, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x7b7964` | **PTRADD** | `(unique, 0x10000258, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x7b796a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 541 | `0x7b796a` | **COPY** | `(ram, 0x8de270, 4)` | `(ram, 0x8de270, 4)` | Direct copy/assignment of a value |
| 542 | `0x7b796a` | **COPY** | `(ram, 0x8de274, 4)` | `(ram, 0x8de274, 4)` | Direct copy/assignment of a value |
| 543 | `0x7b796a` | **COPY** | `(ram, 0x8de278, 4)` | `(ram, 0x8de278, 4)` | Direct copy/assignment of a value |
| 544 | `0x7b796a` | **COPY** | `(ram, 0x8de27c, 4)` | `(ram, 0x8de27c, 4)` | Direct copy/assignment of a value |
| 545 | `0x7b796a` | **COPY** | `(ram, 0x8de280, 4)` | `(ram, 0x8de280, 4)` | Direct copy/assignment of a value |
| 546 | `0x7b796a` | **COPY** | `(ram, 0x8de284, 4)` | `(ram, 0x8de284, 4)` | Direct copy/assignment of a value |
| 547 | `0x7b796a` | **COPY** | `(ram, 0x8de288, 4)` | `(ram, 0x8de288, 4)` | Direct copy/assignment of a value |
| 548 | `0x7b796a` | **COPY** | `(ram, 0x8de28c, 4)` | `(ram, 0x8de28c, 4)` | Direct copy/assignment of a value |
| 549 | `0x7b796a` | **COPY** | `(ram, 0x8de290, 4)` | `(ram, 0x8de290, 4)` | Direct copy/assignment of a value |
| 550 | `0x7b796a` | **COPY** | `(ram, 0x8de294, 4)` | `(ram, 0x8de294, 4)` | Direct copy/assignment of a value |
| 551 | `0x7b796a` | **COPY** | `(ram, 0x8de298, 4)` | `(ram, 0x8de298, 4)` | Direct copy/assignment of a value |
| 552 | `0x7b796a` | **COPY** | `(ram, 0x8de29c, 4)` | `(ram, 0x8de29c, 4)` | Direct copy/assignment of a value |
| 553 | `0x7b796a` | **COPY** | `(ram, 0x8de2a0, 4)` | `(ram, 0x8de2a0, 4)` | Direct copy/assignment of a value |
| 554 | `0x7b796a` | **COPY** | `(ram, 0x8de2a4, 4)` | `(ram, 0x8de2a4, 4)` | Direct copy/assignment of a value |
| 555 | `0x7b796a` | **COPY** | `(ram, 0x8de2a8, 4)` | `(ram, 0x8de2a8, 4)` | Direct copy/assignment of a value |
| 556 | `0x7b796a` | **COPY** | `(ram, 0x8de2ac, 4)` | `(ram, 0x8de2ac, 4)` | Direct copy/assignment of a value |
| 557 | `0x7b796a` | **COPY** | `(ram, 0x8de2b0, 4)` | `(ram, 0x8de2b0, 4)` | Direct copy/assignment of a value |
| 558 | `0x7b796a` | **COPY** | `(ram, 0x8de2b4, 4)` | `(ram, 0x8de2b4, 4)` | Direct copy/assignment of a value |
| 559 | `0x7b796a` | **COPY** | `(ram, 0x8de2b8, 4)` | `(ram, 0x8de2b8, 4)` | Direct copy/assignment of a value |
| 560 | `0x7b796a` | **COPY** | `(ram, 0x8de2bc, 4)` | `(ram, 0x8de2bc, 4)` | Direct copy/assignment of a value |
| 561 | `0x7b796a` | **COPY** | `(ram, 0x8de2c0, 4)` | `(ram, 0x8de2c0, 4)` | Direct copy/assignment of a value |
| 562 | `0x7b796a` | **COPY** | `(ram, 0x8de2d0, 4)` | `(ram, 0x8de2d0, 4)` | Direct copy/assignment of a value |
| 563 | `0x7b796a` | **COPY** | `(ram, 0x8de2e0, 4)` | `(ram, 0x8de2e0, 4)` | Direct copy/assignment of a value |
| 564 | `0x7b796a` | **COPY** | `(ram, 0x8de2e4, 4)` | `(ram, 0x8de2e4, 4)` | Direct copy/assignment of a value |
| 565 | `0x7b796a` | **COPY** | `(ram, 0x8de2e8, 4)` | `(ram, 0x8de2e8, 4)` | Direct copy/assignment of a value |
| 566 | `0x7b796a` | **COPY** | `(ram, 0x8de2ec, 4)` | `(ram, 0x8de2ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |